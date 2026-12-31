##include <sys/socket.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32) && !defined(CM1_SYS_SOCKET_H)
#define CM1_SYS_SOCKET_H
#define AF_INET 2
#define SOCK_STREAM 1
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
extern int connect(int fd, const struct sockaddr *address, socklen_t size);
extern int setsockopt(int fd, int level, int option, const void *value, socklen_t size);
#endif
