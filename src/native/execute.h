/* CLI execution is independent of any @compile generators that run while
 * compiling the program. Each mapping owns its own entry and lifetime. */
static int run_argc;
static char **run_argv;

void gp_set_run_args(int count, char **args) {
    run_argc = count;
    run_argv = args;
}
char **gp_run_args(void) { return run_argv; }

#ifdef CM1_SELF
// The object reproducibility tests build a compiler in a C subset without
// indirect calls. Those test generations are never installed as CLI tools.
static void prepare_execution(unsigned entry, bool saved) {
    native_error("Execute mode is unavailable in the self-test compiler");
}
int gp_finish_run(int status) { return status; }
#else
#include <dlfcn.h>
#include <sys/mman.h>
#include <unistd.h>

static int (*run_main)(int, char **, char **);
extern char **environ;

static void *host_import(const char *name, unsigned ordinal) {
    // dyld's C interface takes names without the Mach-O leading underscore.
    if (platform == DARWIN && *name == '_') name++;
    void *handle = RTLD_DEFAULT;
    if (ordinal >= 2) {
        SharedLibrary *lib = &libraries[ordinal-2];
        if (!lib->handle) lib->handle = dlopen(lib->path, RTLD_NOW | RTLD_LOCAL);
        if (!lib->handle) native_error(dlerror());
        handle = lib->handle;
    }
    void *address = dlsym(handle, name);
#ifdef __linux__
    // A host linker using --as-needed may have omitted libm from CM1.
    if (!address) {
        static void *math;
        if (!math) math = dlopen("libm.so.6", RTLD_LAZY | RTLD_LOCAL);
        if (math) address = dlsym(math, name);
    }
#endif
    if (!address) named_error("Cannot resolve host symbol", name);
    return address;
}

typedef struct {
    uint8_t *base, *entry;
    size_t size;
} MappedProgram;

static MappedProgram map_program(unsigned entry, bool saved) {
    // For -- alone, lay out the live sections without a file header,
    // process startup shim, loader metadata or signature. For -x plus --,
    // reuse the file writer's relative displacements and section addresses.
    if (!saved) {
        long page = sysconf(_SC_PAGESIZE);
        if (page <= 0 || page > INT32_MAX || (page & (page - 1)))
            native_error("Invalid host page size");
        sections[TEXT].address = 0;
        sections[DATA].address = align_up(code->len, page);
        sections[BSS].address = add_size(sections[DATA].address, align_up(writable->len, 4096));
        apply_fixes(0);
    }
    unsigned text = sections[TEXT].address;
    unsigned data = sections[DATA].address;
    unsigned size = add_size(sections[BSS].address, sections[BSS].size);

    // Bind into the working data buffer. Any requested output file already
    // owns a separate copy and must contain no host process addresses.
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (s->library) put64(writable, s->slot, (uintptr_t)host_import(s->name,s->library));
    }
    uint8_t *base = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (base == MAP_FAILED) native_error("Cannot allocate memory for execution");
    memcpy(base + text, code->data, code->len);
    if (writable->len) memcpy(base + data, writable->data, writable->len);

    // The anonymous mapping supplies zero-filled BSS. Rebase absolute data
    // pointers, including GOT slots for definitions in other input objects.
    for (unsigned i = 0; i < fix_count(); i++) {
        LinkFix *f = link_fix(i);
        if (f->kind != PTR64) continue;
        LinkSymbol *s = f->target;
        uintptr_t value = s->library ? get64(base + data + s->slot) : (uintptr_t)base + symbol_rva(s);
        value += f->addend;
        memcpy(base + data + f->offset, &value, sizeof(value));
    }
    // Code is writable only during setup. Data and BSS remain non-executable.
    if (mprotect(base, data, PROT_READ | PROT_EXEC)) {
        munmap(base, size);
        native_error("Cannot make generated code executable");
    }
    __builtin___clear_cache((char *)base + text, (char *)base + text + code->len);
    MappedProgram program = {base, base + text + entry, size};
    return program;
}

static void prepare_execution(unsigned entry, bool saved) {
    MappedProgram program = map_program(entry, saved);
    run_main = (int (*)(int, char **, char **))program.entry;
}

// Enter main only after output publication and compiler/cache cleanup. Keep
// the mapping until process exit so an atexit callback can still use it.
int gp_finish_run(int status) {
    if (status || !run_argv) return status;
    if (!run_main) return 1;
    return run_main(run_argc, run_argv, environ);
}
#endif
