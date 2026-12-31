/* Native template calls use the same five host operations as the interpreter.
 * They have no access to the CLI's ordinary system import resolver. */
#ifdef CM1_SELF
void gp_expand_compiled(char *path, char *data, size_t len) {
    gp_fail("@compile requires the host compiler");
}
#else
extern void gp_meta_append(char *, uint32_t);
extern void gp_meta_render(char *, uint32_t);
extern void gp_meta_define(char *, uint32_t, char *, uint32_t);
extern bool gp_meta_matches(char *, uint32_t, char *, uint32_t);

static void meta_output(char *text, uint32_t n) {
    gp_meta_append(text, n);
    if (gp_failed) longjmp(emission_failed, 1);
}
static void meta_line(void) { meta_output("\n", 1); }
static void meta_render(char *text, uint32_t n) {
    gp_meta_render(text, n);
    if (gp_failed) longjmp(emission_failed, 1);
}
static void meta_define(char *key, uint8_t n, char *value, uint8_t length) {
    gp_meta_define(key, n, value, length);
    if (gp_failed) longjmp(emission_failed, 1);
}
static bool meta_matches(char *key, uint8_t n, char *value, uint8_t length) {
    return gp_meta_matches(key, n, value, length);
}

static unsigned meta_depth;
static void enter_template_function(void) {
    if (++meta_depth > 256) native_error("CM1 call depth exceeds 256");
}
static void leave_template_function(void) { meta_depth--; }

// Match the interpreter on exceptional integer inputs. Native division by
// zero would trap on x64 and silently produce zero on ARM64.
static uint64_t meta_divide(uint64_t left, uint64_t right, unsigned mode) {
    if (!right) native_error("Division by zero in CM1 template");
    bool remainder = mode & 1;
    if (!(mode & 2)) return remainder ? left % right : left / right;
    int64_t a = left, b = right;
    if (b == -1 && (a == INT64_MIN || ((mode & 4) && a == INT32_MIN))) {
        if (remainder) return 0;
        native_error("Signed division overflow in CM1 template");
    }
    return remainder ? a % b : a / b;
}

static uintptr_t meta_address(const char *name) {
    if (!strcmp(name, "$meta.divide")) return (uintptr_t)meta_divide;
    if (!strcmp(name, "$meta.enter")) return (uintptr_t)enter_template_function;
    if (!strcmp(name, "$meta.leave")) return (uintptr_t)leave_template_function;
    if (platform == DARWIN && *name == '_') name++;
    if (!strcmp(name, "_FO_2")) return (uintptr_t)meta_output;
    if (!strcmp(name, "_FL_0")) return (uintptr_t)meta_line;
    if (!strcmp(name, "_FR_2")) return (uintptr_t)meta_render;
    if (!strcmp(name, "_FD_4")) return (uintptr_t)meta_define;
    if (!strcmp(name, "_FD_is_4")) return (uintptr_t)meta_matches;
    named_error("Unsupported meta function", name);
    return 0;
}

static MappedProgram link_template(char *path) {
    LinkSymbol *entry = collect_inputs(NULL, 0);
    gp_location(path, 1, 1);
    pad_to(writable, 8);
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (!s->referenced) continue;
        if (s->section) {
            prepare_local_slot(s);
        } else {
            s->slot = writable->len;
            qword(writable, meta_address(s->name));
            import_stub(s);
        }
    }
    return map_program(entry->value, false);
}

// The CP1 pipeline completes nested source expansion before entering CM1.
// Hold the mapping outside the setjmp frame so a failed binding can unwind
// directly to cleanup without leaving any generated code or globals alive.
static MappedProgram template_image;
void gp_expand_compiled(char *path, char *data, size_t len) {
    gp_virtual_c = data;
    gp_virtual_len = len;
    compiling_meta = true;
    if (!setjmp(emission_failed)) {
        select_target(NULL);
        compile_object(path, NULL, 0, NULL, 0);
        if (!gp_failed) {
            template_image = link_template(path);
            meta_depth = 1;
            ((void (*)(void))template_image.entry)();
        }
    }
    if (template_image.base) {
        munmap(template_image.base, template_image.size);
        memset(&template_image, 0, sizeof(template_image));
    }
    compiling_meta = false;
    gp_virtual_c = NULL;
    gp_virtual_len = 0;
    platform = NONE;
    arm = false;
}
#endif
