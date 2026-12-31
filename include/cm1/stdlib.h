##include <stdlib.h>
extern void *malloc(size_t size);
extern void *realloc(void* oldptr, size_t size);
extern void free(void *ptr);
extern void exit(int status);
extern char *getenv(const char *name);
extern char *realpath(const char *path, char *resolved_path);
#ifdef __CM1_NATIVE__
#define EXIT_SUCCESS 0
#define EXIT_FAILURE 1
extern char *mkdtemp(char *name);
extern float strtof(const char *s, char **end);
extern double strtod(const char *s, char **end);
extern void *calloc(size_t n, size_t size);
#endif
