/* Calls cross the native ABI in both directions. Compile this half with CM1. */
#include <stdint.h>
struct Tail { char data[11]; };
struct Triple { float x; float y; float z; };
struct Pair { float x; float y; };
struct Mixed { double x; int y; };
struct Big { int64_t x; int64_t y; int64_t z; };
extern int foreign;
extern struct Tail edit_tail(struct Tail);
extern struct Triple edit_triple(struct Triple);
struct Tail get_tail(struct Tail t) { t.data[10] += 1; return edit_tail(t); }
struct Triple get_triple(struct Triple t) { t.z += 0.5f; return edit_triple(t); }
int counter;
extern int many(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);
extern double variadic(int tag, ...);
extern struct Big rotate(struct Big b);
extern struct Mixed mix(struct Mixed p);
extern struct Pair shift(struct Pair p, float dx);
static int hidden(int n) { return n + foreign; }
int sum10(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j) {
    return a+b+c+d+e+f+g+h+i+j;
}
struct Big transformed(struct Big b) {
    struct Big temp = rotate(b);
    temp.z += 7;
    return temp;
}
struct Mixed transform_mixed(struct Mixed p) {
    p.x += 1.5;
    return mix(p);
}
struct Pair transform_pair(struct Pair p) {
    p.y += 2.0f;
    return shift(p, 4.0f);
}
double scale(float f, double d) { return d * f; }
int recursive(int n) {
    if (n < 2) return 1;
    return n * recursive(n-1);
}
int check(void) {
    int x = 5;
    int *p = &x;
    int a[4] = {0};
    a[2] = (*p)++;
    if (x != 6 || a[2] != 5) return 1;
    counter = hidden(2);
    if (counter != 42) return 2;
    if (many(1,2,3,4,5,6,7,8,9,10) != 55) return 3;
    if (variadic(1, 7, 2.5f, 3) != 13.5) return 4;
    if (recursive(5) != 120) return 5;
    if (sizeof(long) != EXPECT_LONG) return 6;
    if ((char)255 < 0 != EXPECT_SIGNED) return 7;
    if ((double)UINT64_C(9223372036854775808) != 9223372036854775808.0) return 8;
    if ((uint64_t)9223372036854775808.0 != UINT64_C(9223372036854775808)) return 9;
    return 0;
}
