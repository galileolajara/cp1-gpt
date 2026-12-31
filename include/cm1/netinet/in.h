##include <netinet/in.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32) && !defined(CM1_NETINET_IN_H)
#define CM1_NETINET_IN_H
#include <sys/socket.h>
#define IPPROTO_TCP 6
#define INADDR_LOOPBACK 0x7f000001u
struct in_addr { uint32_t s_addr; };
struct sockaddr_in {
#ifdef __APPLE__
    uint8_t sin_len;
    uint8_t sin_family;
#else
    uint16_t sin_family;
#endif
    uint16_t sin_port;
    struct in_addr sin_addr;
    uint8_t sin_zero[8];
};
#endif
