##include <ifaddrs.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32) && !defined(CM1_IFADDRS_H)
#define CM1_IFADDRS_H
#include <sys/socket.h>
struct ifaddrs {
    struct ifaddrs *ifa_next;
    char *ifa_name;
    unsigned int ifa_flags;
    struct sockaddr *ifa_addr;
    struct sockaddr *ifa_netmask;
    struct sockaddr *ifa_dstaddr;
    void *ifa_data;
};
extern int getifaddrs(struct ifaddrs **addresses);
extern void freeifaddrs(struct ifaddrs *addresses);
#endif
