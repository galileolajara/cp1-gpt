#ifndef GP_RETURNS_H
#define GP_RETURNS_H
#include <stdbool.h>

/* Owned by the active invocation, like the workspace and diagnostic. */
extern bool gp_failed;
void gp_reject(void);
void gp_fail(char *message);

/* Generated only for calls that can fail. Return from the *caller* before
 * evaluating any more of the enclosing expression, even for nested calls,
 * short-circuit operands and loop conditions. A failed value is never used. */
#define GP_RETURN(zero, fn, ...) do { fn(__VA_ARGS__); return zero; } while (0)
#define GP_TRY(zero, fn, ...) do { \
    fn(__VA_ARGS__); \
    if (__builtin_expect(gp_failed, 0)) return zero; \
} while (0)
#define GP_VALUE(zero, fn, ...) __extension__ ({ \
    __auto_type gp_value = fn(__VA_ARGS__); \
    if (__builtin_expect(gp_failed, 0)) return zero; \
    gp_value; \
})
#endif
