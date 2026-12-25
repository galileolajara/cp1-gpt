#include "bridge.h"
#include "compiler.inc"

bool gp_backend(char **paths, uint16_t count, char **defs, uint16_t dc,
                bool watermark, bool all, char *debug, char *comment,
                char *keyword, bool native) {
    struct gp_frame *parent = native ? frame : NULL;
    struct gp_frame *next = gp_alloc(sizeof *next);
    if (!next) return false;
    frame = next;
    int status = gp_compile_unit(paths, count, defs, dc, watermark, all,
                                 debug, comment, keyword, native);
    frame = parent;
    if (status) gp_reject();
    return !gp_failed;
}
