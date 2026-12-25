#include "bridge.h"
#include "../runtime/cm1.h"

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

#define CP1_TEMPLATE_VM
#include "../runtime/cm1.c"

void cp1_meta_run(void *bytecode, uint16_t entry) {
    cm1_bytecode = bytecode;
    cm1_lvar_pos = cm1_stack_pos = 0;
    cm1_interpret(entry, 1);
    cm1_lvar_pos = cm1_stack_pos = 0;
    cm1_bytecode = NULL;
}

void gp_expand_native(char *path, char *data, size_t len) {
    gp_virtual_c = data;
    gp_virtual_len = len;
    cp1_cm1_compile(path);
    gp_virtual_c = NULL;
    gp_virtual_len = 0;
}
