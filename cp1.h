#ifndef CP1_GPT_H
#define CP1_GPT_H
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

/* Initialize to zero. A NULL workspace selects the built-in arena.
 * Calls are synchronous and sequential. Arguments exclude argv[0].
 * With a NULL context diagnostics go to stderr. */
typedef struct {
    void *workspace;
    size_t workspace_size;
    const char *include_dir;
    const char *cm1_include_dir;
    size_t peak_bytes;
    char diagnostic[8192];
} Cp1Context;

enum { CP1_OK = 0, CP1_ERROR = 1, CP1_BUSY = 2 };
int cp1_compile(Cp1Context *, int, const char *const *);
int cp1_parse(Cp1Context *, const char *source, const char *output);
int cm1_compile(Cp1Context *, int, const char *const *);

#ifdef __cplusplus
}
#endif
#endif
