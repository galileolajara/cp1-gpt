/* Runtime functions used by the fixtures in a freestanding test image. */
typedef __SIZE_TYPE__ Size;
int _fltused;
void *memcpy(void *dst, const void *src, Size n) {
    for (Size i = 0; i < n; i++) ((char *)dst)[i] = ((const char *)src)[i];
    return dst;
}
void *memset(void *dst, int c, Size n) {
    for (Size i = 0; i < n; i++) ((char *)dst)[i] = c;
    return dst;
}
Size strlen(const char *str) {
    Size n = 0;
    while (str[n]) n++;
    return n;
}
int strcmp(const char *a, const char *b) {
    while (*a && *a == *b) { a++; b++; }
    return (unsigned char)*a - (unsigned char)*b;
}
