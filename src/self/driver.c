/* The self-host test builds a single-invocation CLI. Reuse the CP1 option,
 * workspace, diagnostic and publication code. Fatal errors end the process,
 * so no callback, setjmp or compiler-wide atomic lock is needed here. */
#include <stdlib.h>
#ifdef CP1_SELF
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <unistd.h>
#include "cp1.h"
void gp_location(char *path, uint32_t row, uint32_t col);
void gp_explain_expansion(char *dst, size_t cap, char *msg);
void gp_begin(void *base, size_t size);
void gp_reset_location(void);
void gp_compile_command(int n, char **args);
void gp_cache_finish(void);
// Bootstrap generations intentionally exercise the complete local path.
void gp_server_cli(void) {}
void gp_server_begin(uint32_t build, char **dirs, uint8_t count) {}
void gp_server_prefetch(char *path, bool body, bool first) {}
void init_cp1_parser(void);
void init_cp1_lexer(void);
#else
#include "host.inc"
const char *gp_virtual_c;
size_t gp_virtual_len;
#endif

bool gp_failed;
static char detail[6144];
static size_t used;

void init_frontend(void);
void init_parser(void);
void init_lexer(void);

char *gp_directory(bool cm1) {
#ifdef CP1_SELF
    if (!cm1) return CP1_INCLUDE_DIR;
#endif
    return CM1_INCLUDE_DIR;
}

void gp_record(void *text, size_t n) {
    if (n > sizeof(detail) - used - 1) n = sizeof(detail) - used - 1;
    memcpy(detail + used, text, n);
    used += n;
    detail[used] = 0;
}

static void report_error(char *message) {
    char report[8192];
#ifdef CP1_SELF
    gp_explain_expansion(report, sizeof(report), message);
#else
    gp_explain(report, sizeof(report), message);
#endif
    write(2, report, strlen(report));
    exit(1);
}

void gp_reject(void) {
    // Semantic diagnostics already include the location of the expression.
    if (!used) report_error("Compilation failed");
    while (used && detail[used-1] == '\n') detail[--used] = 0;
    char *p = strchr(detail, ':');
    if (p && p[1] >= '0' && p[1] <= '9') {
        char *row = p + 1;
        unsigned line = 0, column = 0;
        while (*row >= '0' && *row <= '9') line = line * 10 + *row++ - '0';
        if (*row == ':') {
            row++;
            while (*row >= '0' && *row <= '9') column = column * 10 + *row++ - '0';
            if (*row == ':') {
                *p = 0;
                gp_location(detail, line, column);
                row++;
                while (*row == ' ') row++;
                report_error(row);
            }
        }
    }
    report_error(detail);
}

void gp_fail(char *message) {
    // QuickJS records the exception and stack before the host reports a
    // generic template failure. Keep the original diagnostic and location.
    if (used) gp_reject();
    report_error(message);
}

static void begin(void) {
    gp_begin(NULL, 0);
    gp_reset_location();
    init_frontend();
    init_parser();
    init_lexer();
}

#ifdef CP1_SELF
bool gp_has_detail(void) { return used != 0; }

// src/cli.cp1 supplies main. This standalone process owns one default job.
int cp1_compile(Cp1Context *ctx, int count, const char *const *args) {
    begin();
    init_cp1_parser();
    init_cp1_lexer();
    gp_compile_command(count, (char **)args);
    gp_cache_finish();
    return 0;
}
#else
static bool matches(int fd, uint8_t *data, size_t count) {
    uint8_t buffer[16384];
    while (count) {
        size_t chunk = count < sizeof(buffer) ? count : sizeof(buffer);
        ssize_t got = read(fd, buffer, chunk);
        if (got <= 0 || memcmp(buffer, data, got)) return false;
        data = data + got;
        count -= got;
    }
    return true;
}

// Use a seek for the file length so the standalone compiler does not need
// any platform's struct stat layout. Compare both parts of a bytecode image.
bool gp_same_output(char *path, void *data, size_t size, void *extra, size_t tail) {
#ifdef _WIN32
    int fd = open(path, O_RDONLY | O_BINARY);
#else
    int fd = open(path, O_RDONLY | O_NONBLOCK | O_NOFOLLOW);
#endif
    if (fd < 0) return false;
    bool same = lseek(fd, 0, SEEK_END) == size + tail && lseek(fd, 0, SEEK_SET) == 0
        && matches(fd, data, size) && matches(fd, extra, tail);
    close(fd);
    return same;
}

int main(int argc, char **argv) {
    begin();
    gp_cm1_command(argc - 1, &argv[1]);
    return 0;
}
#endif

// Self-hosting fixtures use the bundled headers and only link runtime
// objects. Keep unsupported driver options explicit in these test binaries.
void gp_header_options(char **files, uint16_t count, char **dirs, uint16_t n,
                       char *path, char *target) {
    if (count || n || path) gp_fail("Header options require the installed compiler");
}

void gp_link_options(char **dirs, uint16_t nd, char **names, uint16_t nn) {
    if (nd || nn) gp_fail("Shared libraries require the installed compiler");
}
