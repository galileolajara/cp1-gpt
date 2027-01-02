// The CLI opts in for one compilation. The library, bootstrap, and all
// template runtimes retain their normal local path.
#include "ipc.h"
#include "client.h"
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _WIN32
#include <spawn.h>
#include <sys/mman.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>
#ifdef __APPLE__
#include <mach-o/dyld.h>
#endif

extern char **environ;
#endif
extern bool gp_header_stamp(int, const char *, uint64_t *);
extern uint32_t gp_image_crc(uint32_t, void *, uint32_t);

static bool cli, submitted;
static Channel connection = NO_CHANNEL;
static const uint8_t *mapping;
static size_t capacity;
#ifndef _WIN32
static char cwd[PATH_BYTES];
#endif
static char **includes;
static unsigned dir_count, count;
static struct Pending {
#ifdef _WIN32
    char name[PATH_BYTES];
#else
    char name[256];
#endif
    struct Query query;
    char path[PATH_BYTES];
} pending[BATCH];
static struct Answer answers[BATCH];
static size_t received;

void gp_server_cli(void) { cli = true; }

void gp_server_end(void) {
    cli = false;
    if (connection == NO_CHANNEL) return;
#ifdef _WIN32
    UnmapViewOfFile(mapping);
#else
    munmap((void *)mapping, capacity);
#endif
    close_channel(connection);
    connection = NO_CHANNEL;
    count = 0;
}

#ifndef _WIN32
static bool launch(uint32_t build) {
    // Resolve the sibling of the running binary, never a tool on PATH.
    char exe[PATH_BYTES], path[PATH_BYTES], id[16];
#ifdef __APPLE__
    uint32_t size = sizeof exe;
    if (_NSGetExecutablePath(exe, &size)) return false;
#elif defined(__linux__)
    ssize_t n = readlink("/proc/self/exe", exe, sizeof exe);
    if (n <= 0 || n == sizeof exe) return false;
    exe[n] = 0;
#else
    return false;
#endif
    if (!realpath(exe, path)) return false;
    char *name = strrchr(path, '/');
    if (!name || strcmp(name, "/cp1-compile")) return false;
    strcpy(name, "/cp1-server");
    snprintf(id, sizeof id, "%08x", build);
    char *argv[] = {path, "--launch", id, NULL};
    pid_t child;
    if (posix_spawn(&child, path, NULL, NULL, argv, environ)) return false;
    int status;
    while (waitpid(child, &status, 0) < 0) if (errno != EINTR) return false;
    return WIFEXITED(status) && !WEXITSTATUS(status);
}

#endif

void gp_server_begin(uint32_t build, char **dirs, uint8_t n) {
    const char *mode = getenv("CP1_SERVER");
    if (!cli || (mode && !strcmp(mode, "0"))) return;
    Endpoint ep;
    if (!endpoint(&ep, build)) return;
#ifdef _WIN32
    Channel fd = dial(&ep);
    if (fd == NO_CHANNEL) {
        if (!win_running(&ep) && !win_launch(build, 0, 0, 0)) return;
        for (unsigned i = 0; i < 200 && fd == NO_CHANNEL; i++) {
            Sleep(10);
            fd = dial(&ep);
        }
    }
    if (fd == NO_CHANNEL) return;
#else
    if (!getcwd(cwd, sizeof cwd)) return;
    int fd = dial(&ep);
    if (fd < 0 && (errno == ENOENT || errno == ECONNREFUSED) && launch(build))
        fd = dial(&ep);
    if (fd < 0) return;
#endif
    struct Hello hello = {CONNECT, build, 0};
    struct Welcome reply;
    if (!send_bytes(fd, &hello, sizeof hello)) { close_channel(fd); return; }
    SharedMap file = receive_map(fd, &reply);
#ifdef _WIN32
    if (!file) { CloseHandle(fd); return; }
    mapping = NULL;
    if (reply.build == build && reply.capacity && reply.capacity <= MAX_MB * 1024u * 1024u)
        mapping = MapViewOfFile(file, FILE_MAP_READ, 0, 0, reply.capacity);
    CloseHandle(file);
    if (!mapping) { CloseHandle(fd); return; }
#else
    if (file < 0) { close(fd); return; }
    struct stat st;
    mapping = MAP_FAILED;
    if (reply.build == build && reply.capacity && reply.capacity <= MAX_MB * 1024u * 1024u &&
        !fstat(file, &st) && S_ISREG(st.st_mode) && st.st_size == reply.capacity)
        mapping = mmap(NULL, reply.capacity, PROT_READ, MAP_SHARED, file, 0);
    close(file);
    if (mapping == MAP_FAILED) { close(fd); return; }
#endif
    capacity = reply.capacity;
    includes = dirs;
    dir_count = n;
    count = 0;
    connection = fd;
}

// Read ahead on a cache hit, but let the compiler consume a ready prefix
// as soon as it arrives while workers finish slower siblings.
static bool receive_through(unsigned end) {
#ifdef _WIN32
    size_t target = end * sizeof *answers;
    if (target > received) {
        if (!receive_bytes(connection, (char *)answers + received, target - received)) return false;
        received = target;
    }
#else
    while (received < end * sizeof *answers) {
        ssize_t n = recv(connection, (char *)answers + received,
                         count * sizeof *answers - received, 0);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) return false;
        received += n;
    }
#endif
    return true;
}

// Resolve in the client's own working directory and include order. A
// speculative miss cannot produce a diagnostic or change a dependency.
void gp_server_prefetch(char *path, bool body, bool first) {
    if (connection == NO_CHANNEL) return;
    if (first) {
        // A changed source may have taken the local path mid-batch.
        if (submitted && !receive_through(count)) { gp_server_end(); return; }
        count = 0;
        received = 0;
        submitted = false;
    }
    if (count == BATCH || strlen(path) >= sizeof pending[0].name) return;
    struct Pending *p = pending + count;
    for (unsigned i = 0; i <= dir_count; i++) {
        const char *dir = i ? includes[i-1] : "";
#ifdef _WIN32
        int len = snprintf(p->path, sizeof p->path, "%s%s%s", dir, *dir ? "/" : "", path);
        if (len < 0 || (size_t)len >= sizeof p->path || !win_path(p->path, p->path)) return;
        len = strlen(p->path);
#else
        const char *base = (*dir == '/' || (!i && *path == '/')) ? "" : cwd;
        int len = snprintf(p->path, sizeof p->path, "%s%s%s%s%s", base, *base ? "/" : "",
                           dir, *dir && dir[strlen(dir)-1] != '/' ? "/" : "", path);
        if (len < 0 || (size_t)len >= sizeof p->path) return;
#endif
        if (gp_header_stamp(-1, p->path, p->query.stamp)) {
            p->query.header = !body;
            p->query.length = len;
            strcpy(p->name, path);
            count++;
            return;
        }
    }
}

static bool submit(void) {
    static unsigned char wire[sizeof(struct Frame) + BATCH * (sizeof(struct Query) + PATH_BYTES)];
    size_t size = sizeof(struct Frame);
    for (unsigned i = 0; i < count; i++) {
        struct Pending *p = pending + i;
        memcpy(wire + size, &p->query, sizeof p->query);
        size += sizeof p->query;
        memcpy(wire + size, p->path, p->query.length);
        size += p->query.length;
    }
    struct Frame frame = {count, size - sizeof frame};
    memcpy(wire, &frame, sizeof frame);
    submitted = true;
    return send_bytes(connection, wire, size);
}

bool gp_server_image(const char *path, bool body, const uint64_t *stamp,
                     void *buffer, size_t space, size_t *size, uint32_t *crc) {
    if (connection == NO_CHANNEL || !count) return false;
    if (!submitted && !submit()) { gp_server_end(); return false; }
    for (unsigned i = 0; i < count; i++) {
        struct Pending *p = pending + i;
        if (p->query.header != !body || strcmp(path, p->name) ||
            memcmp(stamp, p->query.stamp, sizeof p->query.stamp)) continue;
        if (!receive_through(i + 1)) { gp_server_end(); return false; }
        struct Answer a = answers[i];
        if (!a.size || a.size > space || a.offset > capacity || a.size > capacity - a.offset)
            return false;
        // The compiler keeps pointers into this copy until code generation.
        // The daemon may reuse its storage after the following batch begins.
        memcpy(buffer, mapping + a.offset, a.size);
        if (gp_image_crc(0, buffer, a.size) != a.crc) return false;
        *size = a.size;
        *crc = a.crc;
        return true;
    }
    return false;
}
