#include "../cp1.h"
#include "returns.h"
#include <stdatomic.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

typedef void Command(int, char **);
typedef void Diagnostic(char *, size_t, char *);
extern Command gp_compile_command, gp_parse_command, gp_cm1_command, gp_run_meta;
extern Diagnostic gp_explain, gp_explain_expansion;
extern void gp_begin(void *, size_t);
extern size_t gp_peak(void);
extern void gp_cache_finish(void);

/* The generated parsers and the CM1 interpreter have process-wide state.
 * Never allow a second public call to replace the current job. */
static atomic_flag active = ATOMIC_FLAG_INIT;
bool gp_failed;
static Cp1Context *job;
static Diagnostic *explain;
static char detail[6144];
static size_t used;

bool gp_has_detail(void) { return used != 0; }
extern void gp_reset_location(void);
extern void gp_location(char *, uint32_t, uint32_t);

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

void gp_reject(void) {
    if (gp_failed) return;
    gp_failed = true;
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
        strcpy(detail, "Internal error. A compiler pass failed without reporting a cause.");
        message = detail;
    }
    size_t length = strlen(message);
    while (length && message[length-1] == '\n') message[--length] = 0;
    explain(job->diagnostic, sizeof job->diagnostic, message);
}

void gp_fail(char *message) {
    if (gp_failed) return;
    /* A language pass may already have recorded a more specific cause. */
    if (!used) gp_record(message, strlen(message));
    gp_reject();
}

// Each public entry point references only its own command. The linker can
// discard the others even when the archive is built without LTO.
static int run(Cp1Context *ctx, int n, const char *const *args,
               Command *command, Diagnostic *report, void (*finish)(void)) {
    static Cp1Context standalone;
    if (atomic_flag_test_and_set(&active)) return CP1_BUSY;
    job = ctx ? ctx : &standalone;
    explain = report;
    job->diagnostic[0] = detail[0] = 0;
    used = 0;
    gp_failed = false;
    gp_reset_location();
    gp_begin(job->workspace, job->workspace_size);
    if (n < 0 || n > 65535 || (n && !args)) gp_fail("Invalid argument vector");
    for (int i = 0; !gp_failed && i < n; ++i) {
        if (!args[i] || !*args[i] || strlen(args[i]) >= 4096) {
            char message[96];
            snprintf(message, sizeof message, "Argument %d %s", i + 1,
                     !args[i] || !*args[i] ? "is missing or empty" : "exceeds the 4095-byte limit");
            gp_fail(message);
        }
    }
    if (!gp_failed) command(n, (char **)args);
    if (finish) finish();
    int status = gp_failed ? CP1_ERROR : CP1_OK;
    job->peak_bytes = gp_peak();
    if (!ctx && status) fputs(job->diagnostic, stderr);
    job = NULL;
    atomic_flag_clear(&active);
    return status;
}

int cp1_compile(Cp1Context *ctx, int n, const char *const *args) {
    return run(ctx, n, args, gp_compile_command, gp_explain_expansion, gp_cache_finish);
}
int cp1_parse(Cp1Context *ctx, const char *path, const char *dest) {
    const char *args[] = {path, dest};
    return run(ctx, 2, args, gp_parse_command, gp_explain, NULL);
}
int cm1_compile(Cp1Context *ctx, int n, const char *const *args) {
    return run(ctx, n, args, gp_cm1_command, gp_explain, gp_cache_finish);
}
int gp_meta_command(int n, char **args) {
    return run(NULL, n, (const char *const *)args, gp_run_meta, gp_explain_expansion, gp_cache_finish);
}
