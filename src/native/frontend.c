/* The generated frontend owns the type, symbol and instruction tables.
 * Compile this adapter beside it so no second copy of its layouts is needed. */
#ifdef CM1_SELF
#include "native-types.h"
#else
#include "cm1/frontend.inc"
#undef malloc
#undef realloc
#undef free
#include <setjmp.h>
#endif
#include <limits.h>

enum Platform { NONE, DARWIN, LINUX, WINDOWS };
static enum Platform platform;
static bool arm;
static bool compiling_meta;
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
#ifdef CM1_SELF
static void native_error(char *message) { gp_fail(message); }
#else
static jmp_buf emission_failed;
static _Noreturn void native_error(char *message) {
    if (!gp_failed) gp_fail(message);
    longjmp(emission_failed, 1);
}
#endif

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

extern void gp_location(char *, uint32_t, uint32_t);

static void select_target(const char *target) {
    if (!target) {
#if defined(__APPLE__)
        platform = DARWIN;
#elif defined(__linux__)
        platform = LINUX;
#elif defined(_WIN32)
        platform = WINDOWS;
#else
        native_error("Unsupported host OS. Specify -target explicitly");
#endif
#if defined(__aarch64__) || defined(__arm64__) || defined(_M_ARM64)
        arm = true;
#elif defined(__x86_64__) || defined(_M_X64)
        arm = false;
#else
        native_error("Unsupported host architecture. Specify -target explicitly");
#endif
        return;
    }
    const char *arch = strchr(target, '-');
    if (!arch || (strcmp(arch, "-arm64") && strcmp(arch, "-x64")))
        native_error("Unknown target architecture. Expected x64 or arm64");
    arm = !strcmp(arch, "-arm64");
    if (!strncmp(target, "macos-", 6)) platform = DARWIN;
    else if (!strncmp(target, "linux-", 6)) platform = LINUX;
    else if (!strncmp(target, "windows-", 8)) platform = WINDOWS;
    else native_error("Unknown target OS. Expected macos, linux or windows");
}

#include "linker.h"

static void compile_object(char *source, char **includes, uint8_t include_count,
                           char **defines, uint16_t define_count) {
    // Reserve room for the target macros after the caller's definitions.
    char *defs[120];
    if (define_count > 112) native_error("Too many native definitions");
    unsigned nd = define_count;
    if (nd) memcpy(defs, defines, nd * sizeof *defs);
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
    gp_cm1_build(source, false, NULL, 0, includes, include_count, defs, nd);
    if (gp_failed) return;
    lower_program();
}

#include "meta.h"

/* Standalone CM1 supplies a file path and CP1 supplies its generated buffer.
 * Clear both the borrowed input and the target on every exit, including a
 * failed lowering, before another embedded call can use the preprocessor. */
static void build_native(char *source, char *target, void *data, size_t len,
                         char **includes, uint8_t include_count, char **defines, uint16_t define_count,
                         bool link, char **objects, uint16_t count, bool save) {
    gp_virtual_c = data;
    gp_virtual_len = len;
#ifndef CM1_SELF
    if (!setjmp(emission_failed))
#else
    if (1)
#endif
    {
        gp_location("<arguments>", 1, 1);
        select_target(target);
        if (run_argv && target) {
            enum Platform requested = platform;
            bool requested_arm = arm;
            select_target(NULL);
            if (requested != platform || requested_arm != arm)
                native_error("-- requires the host OS and CPU architecture");
        }
        if (source) compile_object(source, includes, include_count, defines, define_count);
        else {
            memset(sections, 0, sizeof(sections));
            symbol_count = 0;
        }
        if (!gp_failed) {
            Buffer result;
            if (link) result = link_image(objects, count, save);
            else if (platform == DARWIN) result = write_macho();
            else if (platform == WINDOWS) result = write_coff();
            else result = write_elf();
            if (save) gp_cm1_c(result.data, result.len);
        }
    }
#ifdef CM1_SYSTEM_HEADERS
    gp_header_options(NULL,0,NULL,0,NULL,NULL);
#endif
    gp_virtual_c = NULL;
    gp_virtual_len = 0;
#ifndef CM1_SELF
    requested_count = search_count = library_count = 0;
#endif
    platform = NONE;
    arm = false;
}

void gp_native_build(char *source, char *target, void *data, size_t len,
                     char **includes, uint8_t include_count, char **defines, uint16_t define_count) {
    build_native(source, target, data, len, includes, include_count, defines, define_count, false, NULL, 0, true);
}

void gp_native_link(char *source, char *target, void *data, size_t len,
                    char **includes, uint8_t include_count, char **defines, uint16_t define_count,
                    char **objects, uint16_t count, bool save) {
    build_native(source, target, data, len, includes, include_count, defines, define_count, true, objects, count, save);
}
