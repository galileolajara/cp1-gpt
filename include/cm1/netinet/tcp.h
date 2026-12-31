##include <netinet/tcp.h>
#if defined(__CM1_NATIVE__) && !defined(_WIN32)
#define TCP_NODELAY 1
#endif
