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
#include "returns.h"

void *gp_alloc(size_t);
void *gp_resize(void *, size_t);
void gp_record(const void *, size_t);
static inline void gp_discard(void *ptr) { (void)ptr; }

/* Only included by generated language passes and the embedded interpreter.
 * Never interpose on libc, the host application or QuickJS. */
#define LIBCP1_ON_STDOUT gp_record
#define malloc gp_alloc
#define realloc gp_resize
#define free gp_discard
#endif
