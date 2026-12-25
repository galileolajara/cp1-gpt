#ifndef GP_BRIDGE_H
#define GP_BRIDGE_H
#include <assert.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <inttypes.h>

void *gp_alloc(size_t);
void *gp_resize(void *, size_t);
_Noreturn void gp_stop(const char *, unsigned);
_Noreturn void gp_fail(char *);
void gp_record(const void *, size_t);
int gp_printf(const char *, ...);
int gp_fprintf(FILE *, const char *, ...);
static inline void gp_discard(void *ptr) { (void)ptr; }

/* Only included by generated language passes and the embedded interpreter.
 * Never interpose on libc, the host application or QuickJS. */
#define LIBCP1_ON_STDOUT gp_record
#define malloc gp_alloc
#define realloc gp_resize
#define free gp_discard
#define exit(status) gp_stop(__FILE__, __LINE__)
#define abort() gp_stop(__FILE__, __LINE__)
#undef assert
#define assert(expr) ((expr) ? (void)0 : \
    (gp_printf("Internal compiler assertion failed in %s at line %d: %s", \
               __FILE__, __LINE__, #expr), gp_stop(__FILE__, __LINE__)))
#define printf gp_printf
#define fprintf gp_fprintf
#endif
