#ifndef CP1_POOL_H
#define CP1_POOL_H
#include "protocol.h"

bool pool_start(char *temporary, unsigned mb, unsigned workers);
void pool_serve(int fd);
void pool_clear(const char *prefix);
void pool_stats(char *out, size_t size);
#endif
