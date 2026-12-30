#include <stdint.h>
#include <fcntl.h>
#ifdef _WIN32
#include <process.h>
#endif
#include <unistd.h>
#include <stdio.h>
#include <errno.h>
#include <sys/stat.h>

struct Aligned { int32_t n; } __attribute__((aligned(16)));
static int storage[4];

static int64_t remainder(int64_t a, int64_t b) { return a % b; }
static int branch(int x) {
    if (x == 1) goto one;
    return x ? 9 : 0;
one:
    return 7;
}
int main(void) {
    struct Aligned a[2] = {0};
    int *p = storage;
    int16_t n = -32768;
    uint8_t u = 255;
    uint64_t wide = UINT64_C(18446744073709551615);
    float f = 0.25f;
    double d = -4.5;
    int side_effect = 0;
    if (sizeof(struct Aligned) != 16 || a[1].n != 0) return 1;
    if (wide / 3 != UINT64_C(6148914691236517205)) return 2;
    if (remainder(-43, 5) != -3 || remainder(43, -5) != 3) return 3;
    if (n++ != -32768 || n != -32767 || ++u != 0) return 4;
    *p++ = 7;
    *p = 42;
    if (p[-1] != 7 || storage[1] != 42) return 5;
    if ((f++ != 0.25f) || (f != 1.25f)) return 6;
    if (d >= 0.0 || (int)(d * 2.0) != -9) return 7;
    if (branch(1) != 7 || branch(2) != 9 || branch(0) != 0) return 8;
    if ((n > 0 && side_effect++) || (u == 0 && !++side_effect)) return 9;
    if (side_effect != 1) return 10;
    if ((int32_t)(wide >> 56) != 255) return 11;
    if ((-7 >> 1) != -4 || ((int64_t)-5 / 2) != -2) return 12;
    return 0;
}
