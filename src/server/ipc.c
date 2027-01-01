#include "ipc.h"
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <unistd.h>

#ifndef MSG_NOSIGNAL
#define MSG_NOSIGNAL 0
#endif

bool endpoint(Endpoint *ep, uint32_t build) {
    char fallback[64];
    snprintf(fallback, sizeof fallback, "/tmp/cp1-%lu", (unsigned long)geteuid());
    const char *dir = getenv("CP1_SERVER_DIR");
    if (!dir || !*dir) dir = fallback;
    if (*dir != '/' || strlen(dir) + 17 >= sizeof ep->lock) return false;
    struct stat st;
    if (mkdir(dir, 0700) && errno != EEXIST) return false;
    if (lstat(dir, &st) || !S_ISDIR(st.st_mode) || st.st_uid != geteuid() ||
        (st.st_mode & 0077)) return false;
    memset(ep, 0, sizeof *ep);
    ep->address.sun_family = AF_UNIX;
    snprintf(ep->address.sun_path, sizeof ep->address.sun_path, "%s/%08x.sock", dir, build);
    snprintf(ep->lock, sizeof ep->lock, "%s/%08x.lock", dir, build);
    snprintf(ep->memory, sizeof ep->memory, "%s/cache.XXXXXX", dir);
    return true;
}

bool same_user(int fd) {
#ifdef __linux__
    struct { pid_t pid; uid_t uid; gid_t gid; } peer;
    socklen_t n = sizeof peer;
    return !getsockopt(fd, SOL_SOCKET, SO_PEERCRED, &peer, &n) && peer.uid == geteuid();
#else
    uid_t uid;
    gid_t gid;
    return !getpeereid(fd, &uid, &gid) && uid == geteuid();
#endif
}

void configure_socket(int fd, int seconds) {
    fcntl(fd, F_SETFD, FD_CLOEXEC);
    struct timeval t = {seconds, 0};
    setsockopt(fd, SOL_SOCKET, SO_SNDTIMEO, &t, sizeof t);
    setsockopt(fd, SOL_SOCKET, SO_RCVTIMEO, &t, sizeof t);
#ifdef SO_NOSIGPIPE
    int on = 1;
    setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &on, sizeof on);
#endif
}

int dial(const Endpoint *ep) {
    int fd = socket(AF_UNIX, SOCK_STREAM, 0);
    if (fd < 0) return -1;
    configure_socket(fd, 2);
    if (!connect(fd, (const struct sockaddr *)&ep->address, sizeof ep->address) &&
        same_user(fd)) return fd;
    int why = errno;
    close(fd);
    errno = why;
    return -1;
}

bool send_bytes(int fd, const void *data, size_t size) {
    const char *p = data;
    while (size) {
        ssize_t n = send(fd, p, size, MSG_NOSIGNAL);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) return false;
        p += n;
        size -= n;
    }
    return true;
}

bool receive_bytes(int fd, void *data, size_t size) {
    char *p = data;
    while (size) {
        ssize_t n = recv(fd, p, size, 0);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) return false;
        p += n;
        size -= n;
    }
    return true;
}

// Transfer a read-only handle to an already unlinked file. A new daemon
// cannot replace an old client's mapping, even on a restart during a build.
bool send_map(int fd, int file, const struct Welcome *message) {
    struct iovec data = {(void *)message, sizeof *message};
    union { struct cmsghdr align; char bytes[CMSG_SPACE(sizeof(int))]; } control = {0};
    struct msghdr msg = {.msg_iov = &data, .msg_iovlen = 1,
                          .msg_control = control.bytes, .msg_controllen = sizeof control.bytes};
    struct cmsghdr *c = CMSG_FIRSTHDR(&msg);
    c->cmsg_level = SOL_SOCKET;
    c->cmsg_type = SCM_RIGHTS;
    c->cmsg_len = CMSG_LEN(sizeof file);
    memcpy(CMSG_DATA(c), &file, sizeof file);
    return sendmsg(fd, &msg, MSG_NOSIGNAL) == sizeof *message;
}

int receive_map(int fd, struct Welcome *message) {
    struct iovec data = {message, sizeof *message};
    union { struct cmsghdr align; char bytes[CMSG_SPACE(sizeof(int))]; } control;
    struct msghdr msg = {.msg_iov = &data, .msg_iovlen = 1,
                          .msg_control = control.bytes, .msg_controllen = sizeof control.bytes};
    ssize_t n = recvmsg(fd, &msg, MSG_WAITALL);
    if (n <= 0) return -1;
    struct cmsghdr *c = CMSG_FIRSTHDR(&msg);
    if (!c || c->cmsg_type != SCM_RIGHTS || c->cmsg_level != SOL_SOCKET ||
        c->cmsg_len != CMSG_LEN(sizeof(int))) return -1;
    int file;
    memcpy(&file, CMSG_DATA(c), sizeof file);
    if (n == sizeof *message) return file;
    close(file);
    return -1;
}
