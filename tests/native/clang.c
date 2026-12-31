/* Compile this half independently with Clang. No target SDK is required. */
struct Tail { char data[11]; };
struct Triple { float x; float y; float z; };
struct Pair { float x, y; };
struct Mixed { double x; int y; };
struct Big { long long x, y, z; };
int foreign = 40;
extern struct Tail get_tail(struct Tail);
extern struct Triple get_triple(struct Triple);
struct Tail edit_tail(struct Tail t) { t.data[0]++; return t; }
struct Triple edit_triple(struct Triple t) { t.x += 3.0f; return t; }
extern int counter, check(void), recursive(int);
// These initializers force the loader to rebase both a data pointer and a
// function pointer into a different object when the image moves in memory.
int *counter_ptr = &counter;
int (*factorial)(int) = recursive;
extern struct Pair transform_pair(struct Pair);
extern struct Mixed transform_mixed(struct Mixed);
extern struct Big transformed(struct Big);
extern double scale(float, double);
extern int sum10(int,int,int,int,int,int,int,int,int,int);
static int hidden(int n) { return n + 1; }
int many(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j) {
    return a+b+c+d+e+f+g+h+i+j;
}
double variadic(int tag, ...) {
    __builtin_va_list ap;
    __builtin_va_start(ap,tag);
    int a = __builtin_va_arg(ap,int);
    double b = __builtin_va_arg(ap,double);
    int c = __builtin_va_arg(ap,int);
    __builtin_va_end(ap);
    return tag + a + b + c;
}
struct Pair shift(struct Pair p,float dx) { p.x += dx; return p; }
struct Mixed mix(struct Mixed p) { p.y += 2; return p; }
struct Big rotate(struct Big b) { return (struct Big){b.z,b.x,b.y}; }
int main(void) {
    // Exercise the Windows stack probe across several guard pages.
    volatile char scratch[16384];
    scratch[0] = 7;
    scratch[16383] = 9;
    if (scratch[0] + scratch[16383] != 16) return 18;
    int rc = check();
    if (rc) return rc;
    if (*counter_ptr != 42 || factorial(5) != 120) return 19;
    if (hidden(counter) != 43 || recursive(4) != 24) return 10;
    if (scale(2.5f,4.0) != 10.0) return 11;
    if (sum10(1,2,3,4,5,6,7,8,9,10) != 55) return 12;
    struct Pair p = transform_pair((struct Pair){1,2});
    if (p.x != 5 || p.y != 4) return 13;
    struct Mixed m = transform_mixed((struct Mixed){-3.0,7});
    if (m.x != -1.5 || m.y != 9) return 14;
    struct Big big = transformed((struct Big){10,20,30});
    if (big.x != 30 || big.y != 10 || big.z != 27) return 15;
    struct Tail t = get_tail((struct Tail){{1,2,3,4,5,6,7,8,9,10,11}});
    if (t.data[0] != 2 || t.data[5] != 6 || t.data[10] != 12) return 16;
    struct Triple v = get_triple((struct Triple){1,2,3});
    if (v.x != 4 || v.y != 2 || v.z != 3.5f) return 17;
    return 0;
}
