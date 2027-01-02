// One listener per user and compiler build. Only the lock holder may
// remove a stale socket. Keep the lock inode across restarts.
#include "ipc.h"
#include "pool.h"
#include "server-build.h"
#include <errno.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _WIN32
#include <poll.h>
#include <pthread.h>
#include <signal.h>
#include <sys/file.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#ifdef __linux__
#include <sys/syscall.h>
#endif
#endif

enum { MAX_CLIENTS = 64, REPORT = 1024 };
static Endpoint ep;
static unsigned workers, megabytes = 256, idle = 1800;
static atomic_uint clients;
static atomic_bool stopping;
#ifdef _WIN32
static unsigned __stdcall handle(void *arg) {
    Channel fd = arg;
    configure_socket(fd, 2);
#else
static volatile sig_atomic_t interrupted;

static void interrupt(int sig) { (void)sig; interrupted = 1; }

static void *handle(void *arg) {
    int fd = (int)(intptr_t)arg;
#endif
    struct Hello msg;
    char path[PATH_BYTES], text[REPORT];
    if (!receive_bytes(fd, &msg, sizeof msg) || msg.build != GP_BUILD_CRC32C ||
        msg.length >= sizeof path || (msg.command != CLEAR && msg.length)) goto done;
    if (msg.command == CONNECT) {
        configure_socket(fd, 60);
        pool_serve(fd);
        goto done;
    }
    if (msg.command == STATUS) pool_stats(text, sizeof text);
    else if (msg.command == CLEAR) {
        if (!receive_bytes(fd, path, msg.length)) goto done;
        path[msg.length] = 0;
        if (msg.length && memchr(path, 0, msg.length)) goto done;
#ifdef _WIN32
        if (msg.length && !win_path(path, path)) goto done;
#else
        if (msg.length && *path != '/') goto done;
#endif
        pool_clear(path);
        strcpy(text, "Cache cleared\n");
    } else if (msg.command == STOP) strcpy(text, "Server stopped\n");
    else goto done;
    struct Welcome reply = {GP_BUILD_CRC32C, strlen(text)};
    if (send_bytes(fd, &reply, sizeof reply)) send_bytes(fd, text, reply.capacity);
#ifdef _WIN32
    // Closing the last pipe handle can discard unread bytes. Wait for
    // the management client to acknowledge receipt with a bounded read.
    char ack;
    receive_bytes(fd, &ack, 1);
#endif
    if (msg.command == STOP) atomic_store(&stopping, true);
done:
    close_channel(fd);
    atomic_fetch_sub(&clients, 1);
    return 0;
}

static bool control(unsigned command, const char *path, bool quiet) {
    Channel fd = dial(&ep);
    if (fd == NO_CHANNEL) return false;
    struct Hello msg = {command, GP_BUILD_CRC32C, strlen(path)};
    struct Welcome reply;
    char text[REPORT];
    bool ok = send_bytes(fd, &msg, sizeof msg) && send_bytes(fd, path, msg.length) &&
        receive_bytes(fd, &reply, sizeof reply) && reply.build == msg.build &&
        reply.capacity < sizeof text && receive_bytes(fd, text, reply.capacity);
#ifdef _WIN32
    if (ok) send_bytes(fd, "1", 1);
#endif
    close_channel(fd);
    if (ok && !quiet) fwrite(text, 1, reply.capacity, stdout);
    return ok;
}

#ifdef _WIN32
static ULONGLONG last_client;

static bool expired(void) {
    if (atomic_load(&stopping)) return true;
    if (atomic_load(&clients)) last_client = GetTickCount64();
    return idle && GetTickCount64() - last_client >= 1000ULL * idle;
}

static int serve(void) {
    HANDLE owner = win_lock(&ep);
    if (!owner) return 1;
    Channel listener = win_listen(&ep, true);
    if (listener == NO_CHANNEL || !pool_start(NULL, megabytes, workers)) return 1;
    last_client = GetTickCount64();
    while (!expired() && win_accept(listener, expired)) {
        Channel client = listener;
        // Publish another instance before handing off this connection.
        listener = win_listen(&ep, false);
        if (listener == NO_CHANNEL) { CloseHandle(client); return 1; }
        if (atomic_load(&clients) >= MAX_CLIENTS) { CloseHandle(client); continue; }
        last_client = GetTickCount64();
        atomic_fetch_add(&clients, 1);
        if (!win_start_thread(handle, client, 1024 * 1024)) {
            atomic_fetch_sub(&clients, 1);
            CloseHandle(client);
        }
    }
    CloseHandle(listener);
    // Exiting the process retires every outstanding client and releases
    // the named mutex, including when the daemon is terminated abruptly.
    return 0;
}

static bool start(void) {
    if (!win_running(&ep) && !win_launch(GP_BUILD_CRC32C, workers, megabytes, idle)) return false;
    for (int i = 0; i < 400; i++) {
        if (control(STATUS, "", true)) return true;
        Sleep(10);
    }
    return false;
}
#else
static time_t now(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return t.tv_sec;
}

static int acquire(void) {
    int fd = open(ep.lock, O_RDWR | O_CREAT | O_NOFOLLOW | O_CLOEXEC, 0600);
    struct stat st;
    if (fd < 0) return -1;
    if (fstat(fd, &st) || !S_ISREG(st.st_mode) || st.st_uid != geteuid() ||
        flock(fd, LOCK_EX | LOCK_NB)) {
        int error = errno;
        close(fd);
        errno = error;
        return -1;
    }
    return fd;
}

static void serve(int ready) {
    signal(SIGPIPE, SIG_IGN);
    signal(SIGINT, interrupt);
    signal(SIGTERM, interrupt);
    umask(077);
    if (acquire() < 0) {
        if (errno == EWOULDBLOCK) {
            // Another compiler won the launch race. Wait for its listener.
            for (int i = 0; i < 200; i++) {
                if (control(STATUS, "", true)) { write(ready, "1", 1); break; }
                usleep(10000);
            }
        }
        return;
    }
    unlink(ep.address.sun_path);
    int fd = socket(AF_UNIX, SOCK_STREAM, 0);
    if (fd < 0 || bind(fd, (struct sockaddr *)&ep.address, sizeof ep.address) ||
        listen(fd, MAX_CLIENTS) || !pool_start(ep.memory, megabytes, workers)) return;
    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    pthread_attr_setstacksize(&attr, 1024 * 1024);
    write(ready, "1", 1);
    close(ready);

    time_t last = now();
    while (!interrupted && !atomic_load(&stopping)) {
        if (atomic_load(&clients)) last = now();
        if (idle && now() - last >= idle) break;
        struct pollfd p = {fd, POLLIN, 0};
        if (poll(&p, 1, 100) <= 0) continue;
        int client = accept(fd, NULL, NULL);
        if (client < 0) { usleep(10000); continue; }
        if (!same_user(client) || atomic_load(&clients) >= MAX_CLIENTS) {
            close(client);
            continue;
        }
        last = now();
        configure_socket(client, 2);
        pthread_t t;
        atomic_fetch_add(&clients, 1);
        if (pthread_create(&t, &attr, handle, (void *)(intptr_t)client)) {
            atomic_fetch_sub(&clients, 1);
            close(client);
        }
    }
    close(fd);
    unlink(ep.address.sun_path);
}

// A Linux build process can have a descriptor limit in the millions.
static void close_inherited(void) {
#ifdef SYS_close_range
    if (syscall(SYS_close_range, 4u, ~0u, 0) == 0) return;
#endif
    int limit = getdtablesize();
    for (int fd = 4; fd < limit; fd++) close(fd);
}

// Detach before starting any threads. The launcher waits for readiness,
// and neither the daemon nor its workers retain the build's pipes or cwd.
static bool start(void) {
    int channel[2];
    if (pipe(channel)) return false;
    pid_t pid = fork();
    if (!pid) {
        close(channel[0]);
        if (setsid() < 0 || chdir("/") || dup2(channel[1], 3) < 0) _exit(1);
        close_inherited();
        int null = open("/dev/null", O_RDWR);
        if (null < 0) _exit(1);
        for (int fd = 0; fd < 3; ++fd) dup2(null, fd);
        if (null > 3) close(null);
        serve(3);
        _exit(0);
    }
    close(channel[1]);
    char byte;
    struct pollfd p = {channel[0], POLLIN, 0};
    bool ok = pid > 0 && poll(&p, 1, 4000) > 0 && read(channel[0], &byte, 1) == 1;
    close(channel[0]);
    return ok;
}

#endif

static bool stop(bool quiet) {
    if (!control(STOP, "", true)) return false;
    for (int i = 0; i < 200; ++i) {
#ifdef _WIN32
        if (!win_running(&ep)) {
            if (!quiet) puts("Server stopped");
            return true;
        }
        Sleep(10);
#else
        int fd = acquire();
        if (fd >= 0) {
            close(fd);
            if (!quiet) puts("Server stopped");
            return true;
        }
        usleep(10000);
#endif
    }
    return false;
}

static int usage(FILE *f) {
    fputs("Usage: cp1-server COMMAND [OPTIONS]\n"
          "  start, restart    Run the background CP1 parser for this build\n"
          "    -j N            Parser threads (default logical CPU count, maximum 64)\n"
          "    --cache-mb N    Shared cache size (default 256, maximum 1024)\n"
          "    --idle SECONDS  Stop after inactivity (default 1800, 0 disables)\n"
#ifdef _WIN32
          "  parse SOURCE OUT.cp1-b [SOURCE OUT.cp1-b ...]\n"
          "                    Request both images for up to 32 files\n"
#endif
          "  status            Show worker and cache statistics\n"
          "  clear [DIR]       Forget all files or only those under DIR\n"
          "  stop              Stop the server for this build\n"
          "  -h, --help        Show this help\n"
          "Example: cp1-server start -j 4\n", f);
    return f == stdout ? 0 : 2;
}

static int command(int argc, char **argv) {
    if (argc < 2 || !strcmp(argv[1], "-h") || !strcmp(argv[1], "--help")) return usage(stdout);
    const char *cmd = argv[1];
    bool launch = !strcmp(cmd, "--launch");
#ifdef _WIN32
    if (!strcmp(cmd, "parse")) return win_parse(argc - 2, argv + 2);
    long cpus = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS);
    bool background = !strcmp(cmd, "--serve");
#else
    long cpus = sysconf(_SC_NPROCESSORS_ONLN);
    bool background = false;
#endif
    workers = cpus <= 0 ? 1 : cpus > MAX_WORKERS ? MAX_WORKERS : cpus;
    if (!endpoint(&ep, GP_BUILD_CRC32C)) {
        if (!launch) fprintf(stderr, "Cannot access private CP1 server directory\n");
        return 1;
    }
    if (launch) {
        char id[16];
        snprintf(id, sizeof id, "%08x", GP_BUILD_CRC32C);
        return argc != 3 || strcmp(id, argv[2]) || !start();
    }
    if (background || !strcmp(cmd, "start") || !strcmp(cmd, "restart")) {
        if (background) {
            char id[16];
            snprintf(id, sizeof id, "%08x", GP_BUILD_CRC32C);
            if (argc < 3 || strcmp(id, argv[2])) return 1;
        }
        for (int i = background ? 3 : 2; i < argc; i += 2) {
            if (i + 1 >= argc || !*argv[i+1]) return usage(stderr);
            char *end;
            unsigned long n = strtoul(argv[i+1], &end, 10);
            if (*end) return usage(stderr);
            if (!strcmp(argv[i], "-j") && n && n <= MAX_WORKERS) workers = n;
            else if (!strcmp(argv[i], "--cache-mb") && n && n <= MAX_MB) megabytes = n;
            else if (!strcmp(argv[i], "--idle") && n <= 86400 * 365) idle = n;
            else return usage(stderr);
        }
#ifdef _WIN32
        if (background) return serve();
#endif
        if (!strcmp(cmd, "restart")) stop(true);
        if (start() && control(STATUS, "", false)) return 0;
        fprintf(stderr, "Could not start cp1-server %08x\n", GP_BUILD_CRC32C);
        return 1;
    }
    if (argc == 2 && !strcmp(cmd, "stop")) {
        if (stop(false)) return 0;
    } else if (argc == 2 && !strcmp(cmd, "status")) {
        if (control(STATUS, "", false)) return 0;
    } else if (argc <= 3 && !strcmp(cmd, "clear")) {
        char path[PATH_BYTES] = "";
#ifdef _WIN32
        if (argc == 3 && !win_path(argv[2], path)) return 1;
#else
        if (argc == 3 && !realpath(argv[2], path)) { perror(argv[2]); return 1; }
#endif
        if (control(CLEAR, path, false)) return 0;
    } else return usage(stderr);
    fprintf(stderr, "cp1-server %08x is not running\n", GP_BUILD_CRC32C);
    return 1;
}

#ifdef _WIN32
// The CRT's narrow argv depends on the user's legacy ANSI code page.
int wmain(int argc, wchar_t **wide) {
    char **argv = calloc((size_t)argc + 1, sizeof *argv);
    if (!argv) return 1;
    for (int i = 0; i < argc; ++i) {
        int n = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, wide[i], -1, NULL, 0, NULL, NULL);
        if (!n || !(argv[i] = malloc(n))) return 1;
        WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, wide[i], -1, argv[i], n, NULL, NULL);
    }
    return command(argc, argv);
}
#else
int main(int argc, char **argv) { return command(argc, argv); }
#endif
