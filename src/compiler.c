#include "bridge.h"
#include "compiler.inc"

void gp_backend(char **paths, uint16_t count, char **defs, uint16_t dc,
                bool watermark, bool all, char *debug, char *comment,
                char *keyword, bool native) {
    struct gp_frame *parent = native ? frame : NULL;
    frame = gp_alloc(sizeof *frame);
    int status = gp_compile_unit(paths, count, defs, dc, watermark, all,
                                 debug, comment, keyword, native);
    frame = parent;
    if (status) gp_stop(__FILE__, __LINE__);
}
