##include <stdio.h>

#ifndef __EMSCRIPTEN__
##if 0
typedef struct __sFILE FILE;
#ifdef __CM1_NATIVE__
#ifdef __APPLE__
extern FILE *__stdoutp;
#define stdout __stdoutp
#elif defined(_WIN32)
extern FILE *__acrt_iob_func(unsigned int number);
#define stdout __acrt_iob_func(1)
#else
extern FILE *stdout;
#endif
#else
FILE *stdout;
#endif
##endif

extern int fflush(FILE *stream);
#endif

extern void perror(const char *message);

#ifdef __CM1_NATIVE__
extern int printf(const char *fmt, ...);
extern int snprintf(char *dst, size_t len, const char *fmt, ...);
extern int puts(const char *s);
extern int putchar(int ch);
extern int rename(const char *oldpath, const char *newpath);
#else
int cm1_printf_begin() {
   return 0;
}
int cm1_printf_s(int n, const char *fmt, const char *s) {
   return n + printf(fmt, s);
}
int cm1_printf_c(int n, const char *fmt, int s) {
   return n + printf(fmt, s);
}
int cm1_printf_d(int n, const char *fmt, int s) {
   return n + printf(fmt, s);
}
int cm1_printf_x(int n, const char *fmt, int s) {
   return n + printf(fmt, s);
}
int cm1_printf_f(int n, const char *fmt, double s) {
   return n + printf(fmt, s);
}
int cm1_printf_end(int n, const char *s) {
   return n + printf("%s", s);
}
#endif
