/* The generated frontend owns the type, symbol and instruction tables.
 * Compile this adapter beside it so no second copy of its layouts is needed. */
#include "cm1/frontend.inc"
#undef malloc
#undef realloc
#undef free
#include <setjmp.h>
#include <limits.h>

enum Platform { NONE, DARWIN, LINUX, WINDOWS };
static enum Platform platform;
static bool arm;
bool gp_native_mode(void) { return platform != NONE; }
bool gp_native_windows(void) { return platform == WINDOWS; }
bool gp_native_unsigned_char(void) { return arm && platform == LINUX; }

typedef struct _Tcm1_Tfunc Function;
typedef struct _Tcm1_Ttype Type;
typedef struct _Tcm1_Tfield Field;
typedef struct _Tcm1_Tfunc_decl_arg Parameter;
typedef struct _Tcm1_Tgvar Global;
#define OP(name) _Tcm1_Top_C##name
#define KIND(name) _Tcm1_Ttype_kind_C##name
#define functions _Tcm1_Gfunction_list
#define parameters _Tcm1_Gparameters
#define globals _Tcm1_Gglobals
#define function_count _Tcm1_Gfunction_count
#define global_count _Tcm1_Gglobal_count
#define pool _Tcm1_Gcm1_bytecode._Mstr
#define pool_size _Tcm1_Gstring_bytes

/* Only compiler-owned arena memory is live across this boundary. Do not
 * publish a partial file on an unsupported layout or exhausted workspace. */
static jmp_buf emission_failed;
static _Noreturn void native_error(char *message) {
    if (!gp_failed) gp_fail(message);
    longjmp(emission_failed, 1);
}

static void *grow(void *old, size_t bytes) {
    void *result = gp_resize(old, bytes);
    if (!result || gp_failed) native_error("Native object exceeds workspace");
    return result;
}

static char *identifier(unsigned id) {
    unsigned size = _Gid_soa._Mlen[id];
    char *name = grow(NULL, size + 2);
    if (platform == DARWIN) *name++ = '_';
    memcpy(name, _Gid_soa._Mptr[id], size);
    return name - (platform == DARWIN);
}

#include "object.h"
#include "machine.h"
#include "abi.h"
#include "lower.h"

extern char *gp_directory(bool);
extern void gp_location(char *, uint32_t, uint32_t);

static char *compile_object(int argc, char **argv) {
    char *source = NULL, *output = NULL, *target = NULL;
    char *inc[64], *defs[120];
    unsigned ni = 0, nd = 0;
    gp_location("<arguments>", 1, 1);
    for (int i = 0; i < argc; i++) {
        char *arg = argv[i];
        if (!strcmp(arg, "-c")) continue;
        if (!strcmp(arg, "-target") || !strcmp(arg, "-o")) {
            char **dest = arg[1] == 'o' ? &output : &target;
            if (*dest || ++i == argc) native_error("Missing or repeated native option");
            *dest = argv[i];
        } else if (arg[0] == '-' && (arg[1] == 'I' || arg[1] == 'D')) {
            char *value = arg + 2;
            if (!*value) {
                if (++i == argc) native_error("Expected a value for -I or -D");
                value = argv[i];
            }
            if (arg[1] == 'I') {
                if (ni >= 63) native_error("Too many native include directories");
                inc[ni++] = value;
            } else {
                if (nd >= 112) native_error("Too many native definitions");
                defs[nd++] = value;
            }
        } else if (arg[0] == '-' || source) {
            native_error("Expected a single C source and native CM1 options");
        } else source = arg;
    }
    if (!source || !output || !target)
        native_error("Usage: cm1 -target <macos|linux|windows>-<x64|arm64> -c input.c -o output.o [-I dir] [-Dname=value]");
    if (!strcmp(source, output)) native_error("Input and output paths must differ");
    const char *arch = strchr(target, '-');
    if (!arch || (strcmp(arch, "-arm64") && strcmp(arch, "-x64")))
        native_error("Unknown target architecture. Expected x64 or arm64");
    arm = !strcmp(arch, "-arm64");
    if (!strncmp(target, "macos-", 6)) platform = DARWIN;
    else if (!strncmp(target, "linux-", 6)) platform = LINUX;
    else if (!strncmp(target, "windows-", 8)) platform = WINDOWS;
    else native_error("Unknown target OS. Expected macos, linux or windows");

    inc[ni++] = gp_directory(true);
    defs[nd++] = "__CM1_NATIVE__=1";
    defs[nd++] = arm ? "__aarch64__=1" : "__x86_64__=1";
    if (platform == WINDOWS) {
        defs[nd++] = "_WIN32=1";
        defs[nd++] = "_WIN64=1";
        defs[nd++] = arm ? "_M_ARM64=1" : "_M_X64=100";
    } else {
        defs[nd++] = "__LP64__=1";
        defs[nd++] = platform == LINUX ? "__linux__=1" : "__APPLE__=1";
    }
    gp_location(source, 1, 1);
    gp_cm1_build(source, false, NULL, 0, inc, ni, defs, nd);
    if (gp_failed) return NULL;
    Buffer result = lower_program();
    gp_cm1_c(result.data, result.len);
    return output;
}

char *gp_native_command(int argc, char **argv) {
    char *path = NULL;
    if (!setjmp(emission_failed)) path = compile_object(argc, argv);
    platform = NONE;
    arm = false;
    return path;
}
