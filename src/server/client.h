#ifndef CP1_SERVER_CLIENT_H
#define CP1_SERVER_CLIENT_H
#include "protocol.h"

// A failed request is a cache miss. The embedding compiler owns the
// destination buffer and may immediately fall back to its local parser.
void gp_server_cli(void);
void gp_server_begin(uint32_t build, char **dirs, uint8_t n);
void gp_server_prefetch(char *path, bool body, bool first);
bool gp_server_image(const char *path, bool body, const uint64_t *stamp,
                     void *buffer, size_t space, size_t *size, uint32_t *crc);
void gp_server_end(void);
#endif
