/* The self-host test builds a single-invocation CLI. Reuse the CP1 option,
 * workspace, diagnostic and publication code. Fatal errors end the process,
 * so no callback, setjmp or compiler-wide atomic lock is needed here. */
#include <stdlib.h>
#include "host.inc"

bool gp_failed;
const char *gp_virtual_c;
size_t gp_virtual_len;
static char detail[6144];
static size_t used;

void init_frontend(void);
void init_parser(void);
void init_lexer(void);

char *gp_directory(bool cm1) {
    return CM1_INCLUDE_DIR;
}

void gp_record(void *text, size_t n) {
    if (n > sizeof(detail) - used - 1) n = sizeof(detail) - used - 1;
    memcpy(detail + used, text, n);
    used += n;
    detail[used] = 0;
}

void gp_fail(char *message) {
    char report[8192];
    gp_explain(report, sizeof(report), message);
    write(2, report, strlen(report));
    exit(1);
}

void gp_reject(void) {
    // Semantic diagnostics already include the location of the expression.
    if (!used) gp_fail("CM1 compilation failed");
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
                gp_fail(row);
            }
        }
    }
    gp_fail(detail);
}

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
    gp_begin(NULL, 0);
    gp_reset_location();
    init_frontend();
    init_parser();
    init_lexer();
    gp_cm1_command(argc - 1, &argv[1]);
    return 0;
}
