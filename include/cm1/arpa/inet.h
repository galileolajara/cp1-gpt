##include <arpa/inet.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32)
#include <netinet/in.h>
extern uint16_t htons(uint16_t value);
extern uint16_t ntohs(uint16_t value);
extern uint32_t htonl(uint32_t value);
extern uint32_t ntohl(uint32_t value);
extern int inet_pton(int family, const char *src, void *dst);
extern const char *inet_ntop(int family, const void *src, char *dst, socklen_t size);
#endif
