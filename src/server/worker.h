#ifndef CP1_WORKER_H
#define CP1_WORKER_H
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

// Both slices are borrowed until the worker starts its next parse.
typedef struct {
    void *data[2];
    size_t size[2];
    uint32_t crc[2];
} Images;

enum { WORKSPACE = 64 * 1024 * 1024 };
void parser_init(void);
bool parse_source(void *workspace, char *path, const uint64_t stamp[7], Images *images);
#endif
