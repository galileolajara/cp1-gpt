##include <sys/socket.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32) && !defined(CM1_SYS_SOCKET_H)
#define CM1_SYS_SOCKET_H
#define AF_INET 2
#define SOCK_STREAM 1
#ifdef __APPLE__
#define SOL_SOCKET 0xffff
#define SO_REUSEADDR 0x0004
#define SO_RCVTIMEO 0x1006
#define MSG_NOSIGNAL 0x80000
#else
#define SOL_SOCKET 1
#define SO_REUSEADDR 2
#define SO_RCVTIMEO 20
#define MSG_NOSIGNAL 0x4000
#endif
typedef uint32_t socklen_t;
struct sockaddr {
#ifdef __APPLE__
    uint8_t sa_len;
    uint8_t sa_family;
#else
    uint16_t sa_family;
#endif
    char sa_data[14];
};
extern int socket(int domain, int type, int protocol);
extern int bind(int fd, const struct sockaddr *address, socklen_t size);
extern int listen(int fd, int backlog);
extern int accept(int fd, struct sockaddr *address, socklen_t *size);
extern ssize_t send(int fd, const void *buffer, size_t length, int flags);
extern int connect(int fd, const struct sockaddr *address, socklen_t size);
extern int setsockopt(int fd, int level, int option, const void *value, socklen_t size);
#endif
