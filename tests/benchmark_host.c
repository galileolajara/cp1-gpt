// Time compiler calls inside one process. Stat calls and validation sit
// outside the interval. The first iteration populates outputs and caches.
#include "cp1.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>

static double now_ms(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return 1000.0 * t.tv_sec + t.tv_nsec / 1e6;
}

int main(int argc, char **argv) {
    if (argc != 3) return 2;
    int rounds = atoi(argv[2]);
    int cm1 = !strcmp(argv[1], "cm1"), parse = !strcmp(argv[1], "parse");
    const char *args[] = {"-c", "output.c", "input.cp1"};
    const char *cm_args[] = {"input.c", "input.cfg", "binding.c", "code.cm1"};
    const char *output = cm1 ? "code.cm1" : parse ? "out.cp1-b" : "output.c";
    Cp1Context ctx = {0};
    struct stat previous = {0};
    for (int i = 0; i <= rounds; ++i) {
        double start = now_ms();
        int status = cm1 ? cm1_compile(&ctx, 4, cm_args) :
                     parse ? cp1_parse(&ctx, args[2], output) : cp1_compile(&ctx, 3, args);
        double elapsed = now_ms() - start;
        if (status) {
            fputs(ctx.diagnostic, stderr);
            return 1;
        }
        struct stat current;
        if (stat(output, &current)) return 1;
        printf("%.6f %zu %d\n", elapsed, ctx.peak_bytes, current.st_ino != previous.st_ino);
        previous = current;
    }
    return 0;
}
