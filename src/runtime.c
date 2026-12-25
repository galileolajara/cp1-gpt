#include "../cp1.h"
#include <setjmp.h>
#include <stdatomic.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

extern void gp_begin(void *, size_t);
extern void gp_dispatch(int, int, char **);
extern size_t gp_peak(void);
extern const char *gp_virtual_c;

/* The generated parsers and the CM1 interpreter have process-wide state.
 * Never allow a second public call to replace the active recovery point. */
static atomic_flag active = ATOMIC_FLAG_INIT;
static jmp_buf recovery;
static Cp1Context *job;
static char detail[6144];
static size_t used;

bool gp_has_detail(void) { return used != 0; }
extern void gp_reset_location(void);
extern void gp_location(char *, uint32_t, uint32_t);
extern void gp_explain(char *, size_t, char *);

char *gp_directory(bool cm1) {
    const char *base = cm1 ? job->cm1_include_dir : job->include_dir;
    return (char *)(base ? base : cm1 ? GP_ROOT "/include/cm1" : GP_ROOT "/include");
}

void gp_record(const void *data, size_t n) {
    if (n > sizeof detail - used - 1) n = sizeof detail - used - 1;
    if (n) memcpy(detail + used, data, n);
    used += n;
    detail[used] = 0;
}

static int record_args(const char *format, va_list args) {
    size_t room = sizeof detail - used;
    int n = vsnprintf(detail + used, room, format, args);
    if (n > 0) used += (size_t)n < room ? (size_t)n : room - 1;
    return n;
}

int gp_printf(const char *format, ...) {
    va_list args;
    va_start(args, format);
    int n = record_args(format, args);
    va_end(args);
    return n;
}
int gp_fprintf(FILE *f, const char *format, ...) {
    va_list args;
    va_start(args, format);
    int n = (f == stderr || f == stdout) ? record_args(format, args) : vfprintf(f, format, args);
    va_end(args);
    return n;
}

_Noreturn void gp_stop(const char *file, unsigned line) {
    /* Prefer a precise location from the grammar or semantic checker. */
    char *message = detail;
    char *p = strchr(detail, ':');
    unsigned row, col;
    int width = 0;
    /* A location mentioned later in a message (for example the first
     * declaration of a duplicate) must not replace the actual error site. */
    bool prefix = p && p > detail && (size_t)(p - detail) < 4096 &&
                  p == strpbrk(detail, ":\n") && p[1] >= '0' && p[1] <= '9';
    if (prefix && sscanf(p + 1, "%u:%u%n", &row, &col, &width) == 2 && width &&
        (p[1 + width] == ':' || !strncmp(p + 1 + width, " - ", 3))) {
        *p = 0;
        gp_location(detail, row, col);
        message = p + 1 + width;
        int end = 0;
        if (sscanf(message, " - %*u:%*u:%n", &end) == 0 && end) message += end;
        message += strspn(message, ": ");
    } else if (prefix && sscanf(p + 1, "%u:%n", &row, &width) == 1 &&
               width && p[1 + width] == ' ') {
        *p = 0;
        gp_location(detail, row, 1);
        message = p + 1 + width;
        message += strspn(message, " ");
    }
    if (!strncmp(message, "error: ", 7) || !strncmp(message, "Error, ", 7)) message += 7;
    if (!*message) {
        snprintf(detail, sizeof detail, "Internal error in %s at line %u. The compiler stopped without reporting a cause.", file, line);
        message = detail;
    }
    size_t length = strlen(message);
    while (length && message[length-1] == '\n') message[--length] = 0;
    gp_explain(job->diagnostic, sizeof job->diagnostic, message);
    longjmp(recovery, 1);
}

_Noreturn void gp_fail(char *message) {
    /* A language pass may already have recorded a more specific cause. */
    if (!used) gp_record(message, strlen(message));
    gp_stop(__FILE__, __LINE__);
}

static int run(Cp1Context *ctx, int tool, int n, const char *const *args) {
    static Cp1Context standalone;
    if (atomic_flag_test_and_set(&active)) return CP1_BUSY;
    job = ctx ? ctx : &standalone;
    job->diagnostic[0] = detail[0] = 0;
    used = 0;
    gp_reset_location();
    int status;
    if (setjmp(recovery)) {
        status = CP1_ERROR;
    } else {
        status = CP1_OK;
        gp_begin(job->workspace, job->workspace_size);
        if (n < 0 || n > 65535 || (n && !args)) gp_fail("Invalid argument vector");
        for (int i = 0; i < n; ++i) {
            if (!args[i] || !*args[i] || strlen(args[i]) >= 4096) {
                gp_printf("Argument %d %s", i + 1, !args[i] || !*args[i] ?
                          "is missing or empty" : "exceeds the 4095-byte limit");
                gp_stop(__FILE__, __LINE__);
            }
        }
        gp_dispatch(tool, n, (char **)args);
    }
    gp_virtual_c = NULL;
    job->peak_bytes = gp_peak();
    if (!ctx && status) fputs(job->diagnostic, stderr);
    job = NULL;
    atomic_flag_clear(&active);
    return status;
}

int cp1_compile(Cp1Context *ctx, int n, const char *const *args) {
    return run(ctx, 0, n, args);
}
int cp1_parse(Cp1Context *ctx, const char *path, const char *dest) {
    const char *args[] = {path, dest};
    return run(ctx, 1, 2, args);
}
int cm1_compile(Cp1Context *ctx, int n, const char *const *args) {
    return run(ctx, 2, n, args);
}
