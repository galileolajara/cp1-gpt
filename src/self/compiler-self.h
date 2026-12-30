#include "pass.h"
#include "fields.h"
#define SAVE(i, field, ptr) \
    saved[i] = memcpy(gp_alloc(sizeof(field)), ptr, sizeof(field)); \
    memset(ptr, 0, sizeof(field));
#define RESTORE(i, field, ptr) memcpy(ptr, saved[i], sizeof(field));
