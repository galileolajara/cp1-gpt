#include "bridge.h"
#include "../../cm1/cm1.h"

extern void *gp_cell(uint16_t);
extern void gp_invoke(uint16_t);
extern void cp1_cm1_compile(char *);

const char *gp_virtual_c;
size_t gp_virtual_len;

static void *cm1_gvar(uint16_t i) { return gp_cell(i); }
static void cm1_run_c(uint16_t i) { gp_invoke(i); }
uint32_t gp_pop_size(void) { return cm1_pop_u32(); }
char *gp_pop_text(void) { return cm1_pop_ptr(); }
void gp_push_result(bool result) { cm1_push_u(result); }

static void gp_stack_reserve(uint32_t count) {
    if (count > CM1_STACK_LIMIT - cm1_stack_pos)
        gp_fail("CM1 local variables exceed stack capacity");
    memset(cm1_stack_v + cm1_stack_pos, 0, count * sizeof *cm1_stack_v);
}

#include "interpreter.inc"

void cp1_meta_run(void *bytecode, uint16_t entry) {
    cm1_bytecode = bytecode;
    cm1_lvar_pos = cm1_stack_pos = 0;
    gp_interpret(entry, 1);
}

void gp_expand_native(char *path, char *data, size_t len) {
    gp_virtual_c = data;
    gp_virtual_len = len;
    cp1_cm1_compile(path);
    gp_virtual_c = NULL;
}
