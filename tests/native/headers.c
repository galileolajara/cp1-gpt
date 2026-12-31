// Compile the two halves independently. The reference reads members at
// the offsets specified by the platform ABI and checks the caller's layout.
#include <stdint.h>
#include <float.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <sys/time.h>
#include <stdarg.h>
#include <math.h>

struct flags {
    unsigned low:3, high:5;
    signed int delta:10;
    char end;
};
union word { float number; uint32_t value; unsigned char bytes[4]; };
struct packet {
    char first;
    struct flags flags;
    struct sockaddr_in addr;
    struct timeval time;
    struct in6_addr addr6;
    union word word;
};

#ifdef REFERENCE
int verify(struct packet *p, unsigned size, unsigned alignment, unsigned va_size,
           int level, int option, int flag, int kind) {
    if (size != sizeof(*p) || alignment != _Alignof(struct packet)) return 1;
    if (va_size != sizeof(va_list) || p->first != 7) return 2;
    if (p->flags.low != 5 || p->flags.high != 27 || p->flags.delta != -99 || p->flags.end != 3) return 3;
    if (p->addr.sin_family != AF_INET || p->addr.sin_port != 9876) return 4;
    if (p->addr.sin_addr.s_addr != INADDR_LOOPBACK) return 5;
    if (p->time.tv_sec != 347 || p->time.tv_usec != 12345) return 6;
    if (p->word.bytes[1] != 0x56) return 7;
    if (level != SOL_SOCKET || option != SO_REUSEADDR || flag != MSG_NOSIGNAL || kind != SOCK_STREAM) return 8;
    return 0;
}
#else
extern int verify(struct packet *, unsigned, unsigned, unsigned, int, int, int, int);
int main(void) {
    struct packet p = {0};
    union word single;
    single.number = FLT_MAX;
    if (sizeof(FLT_MAX) != sizeof(float) || single.value != 0x7f7fffff) return 13;
    single.value = 0x7f800000;
    if (!isinf(single.number) || isfinite(single.number)) return 11;
    single.value = 0x7fc00000;
    if (!isnan(single.number) || !isfinite(0.5)) return 12;
    p.first = 7;
    p.flags.low = 5;
    p.flags.high = 31;
    p.flags.delta = -99;
    p.flags.high -= 4;
    if (p.flags.low++ != 5 || --p.flags.low != 5) return 10;
    p.flags.end = 3;
    if (p.flags.delta != -99 || p.flags.low != 5) return 9;
    p.addr.sin_family = AF_INET;
    p.addr.sin_port = 9876;
    p.addr.sin_addr.s_addr = INADDR_LOOPBACK;
    p.time.tv_sec = 347;
    p.time.tv_usec = 12345;
    p.word.value = 0x12345678;
    return verify(&p, sizeof(struct packet), _Alignof(struct packet), sizeof(va_list),
                  SOL_SOCKET, SO_REUSEADDR, MSG_NOSIGNAL, SOCK_STREAM);
}
#endif
