// Native C header discovery. Do not infer a foreign libc from the build
// machine, or put SDK directories ahead of an application's -I overrides.
#include <sys/stat.h>
#include <stdlib.h>

// The driver lends argv storage for exactly one native translation unit.
static char **forced_headers, **system_dirs;
static unsigned forced_count, system_count;
static char *dep_path, *dep_target;
static char dep_text[1024 * 1024];
static size_t dep_used;

void gp_header_options(char **files, uint16_t count, char **dirs, uint16_t n,
                       char *path, char *target) {
    forced_headers = files;
    forced_count = count;
    system_dirs = dirs;
    system_count = n;
    dep_path = path;
    dep_target = target;
}

static void track_header(const char *path) {
    if (!dep_path || pp_failed) return;
    if (2 * strlen(path) + 4 > sizeof dep_text - dep_used) {
        pp_fail("Dependency file too large");
        return;
    }
    if (dep_used) dep_text[dep_used++] = ' ';
    for (; *path; path++) {
        if (*path == '$') dep_text[dep_used++] = '$';
        if (*path == ' ' || *path == '#' || *path == '\\') dep_text[dep_used++] = '\\';
        dep_text[dep_used++] = *path;
    }
}

#define SDK_DIR_LIMIT 160
static const char *sdk_dirs[SDK_DIR_LIMIT];
static char sdk_paths[SDK_DIR_LIMIT][PP_PATH_LIMIT];
static size_t sdk_first, sdk_end;
static bool sdk_strict;
static bool sdk_active, sdk_trace, sdk_inside, sdk_apple, sdk_arm;

static void sdk_dir(const char *root, const char *suffix) {
    size_t i = pp_include_path_count;
    if (i == SDK_DIR_LIMIT || snprintf(sdk_paths[i], PP_PATH_LIMIT, "%s%s", root, suffix) >= PP_PATH_LIMIT) {
        pp_fail("System include path or directory list too long");
        return;
    }
    struct stat st;
    if (stat(sdk_paths[i], &st) || !S_ISDIR(st.st_mode)) return;
    for (size_t j = sdk_first; j < i; ++j)
        if (!strcmp(sdk_dirs[j], sdk_paths[i])) return;
    sdk_dirs[pp_include_path_count++] = sdk_paths[i];
}

static void sdk_define(const char *name, const char *value) {
    if (pp_find_macro(name, strlen(name)) < 0)
        pp_set_macro(name, strlen(name), value, strlen(value), *value == '(');
}

static void sdk_begin(void) {
    sdk_active = sdk_inside = sdk_trace = false;
    sdk_first = sdk_end = SDK_DIR_LIMIT;
    sdk_strict = false;
    if (!gp_native_mode() || gp_native_windows() || !pp_include_path_count || pp_include_path_count > 64) return;
    sdk_apple = pp_macro_is_defined("__APPLE__", 9);
    sdk_arm = pp_macro_is_defined("__aarch64__", 11);
    if (!sdk_apple && !pp_macro_is_defined("__linux__", 9)) return;
    const char *mode = getenv("CM1_HEADERS");
    const char *root = getenv("CM1_SYSROOT");
    const char *dirs = getenv("CM1_SYSTEM_INCLUDE");
    // An SDK path may outlive a toolchain upgrade. In automatic mode a
    // missing directory (or a missing individual header) falls through to
    // the portable headers, just as it does for a foreign target.
    if (mode && !strcmp(mode, "bundled")) return;
    sdk_strict = mode && !strcmp(mode,"system");
    if (mode && *mode && !sdk_strict && strcmp(mode,"auto")) {
        pp_fail("CM1_HEADERS must be auto, bundled or system");
        return;
    }
    sdk_trace = getenv("CM1_HEADER_TRACE") != NULL;

    const char *fallback = pp_include_path_list[pp_include_path_count - 1];
    sdk_first = --pp_include_path_count;
    for (size_t i = 0; i < sdk_first; ++i) sdk_dirs[i] = pp_include_path_list[i];
    for (unsigned i = 0; i < system_count; i++) sdk_dir(system_dirs[i], "");
    size_t before_sdk = pp_include_path_count;
    if (dirs && *dirs) {
        while (*dirs) {
            size_t n = strcspn(dirs, ":");
            if (n >= PP_PATH_LIMIT) { pp_fail("System include directory too long"); return; }
            char path[PP_PATH_LIMIT];
            memcpy(path, dirs, n);
            path[n] = 0;
            if (n) sdk_dir(path, "");
            dirs += n;
            if (*dirs) dirs++;
        }
    } else if (sdk_apple) {
#ifdef __APPLE__
        if (!root || !*root) root = getenv("SDKROOT");
        if (!root || *root != '/') {
            const char *dev = getenv("DEVELOPER_DIR");
            const char *suffix = "/Platforms/MacOSX.platform/Developer/SDKs/MacOSX.sdk/usr/include";
            if (dev) sdk_dir(dev, suffix);
            if (pp_include_path_count == before_sdk) sdk_dir("/Applications/Xcode.app/Contents/Developer", suffix);
            if (pp_include_path_count == before_sdk) sdk_dir("/Library/Developer/CommandLineTools/SDKs", "/MacOSX.sdk/usr/include");
            root = NULL;
        }
#endif
        if (root && *root) sdk_dir(root, "/usr/include");
    } else {
#ifdef __linux__
#if defined(__aarch64__)
        if (!root && sdk_arm) root = "";
#elif defined(__x86_64__)
        if (!root && !sdk_arm) root = "";
#endif
#endif
        if (root) {
            sdk_dir(root, sdk_arm ? "/usr/include/aarch64-linux-gnu" : "/usr/include/x86_64-linux-gnu");
            sdk_dir(root, "/usr/include");
        }
    }
    // An explicit -I for a discovered directory should not turn it into
    // an application header, or make #include_next find it twice.
    for (size_t i = 0; i < sdk_first; ++i)
        for (size_t j = sdk_first; j < pp_include_path_count; ++j)
            if (sdk_dirs[i] && !strcmp(sdk_dirs[i],sdk_dirs[j])) sdk_dirs[i] = NULL;
    sdk_end = pp_include_path_count;
    sdk_active = sdk_first < sdk_end;
    if (!sdk_active && sdk_strict) pp_fail("No matching system headers. Set CM1_SYSROOT or CM1_SYSTEM_INCLUDE");
    if (pp_include_path_count == SDK_DIR_LIMIT) { pp_fail("Too many include paths"); return; }
    sdk_dirs[pp_include_path_count++] = fallback;
    pp_include_path_list = sdk_dirs;
    if (!sdk_active) return;
    pp_macro_limit = PP_MACRO_LIMIT;

    if (sdk_apple) {
        sdk_define("__MACH__", "1");
        sdk_define("__GNUC__", "4");
        sdk_define("__GNUC_MINOR__", "2");
        sdk_define("__builtin_constant_p", "(x) 0");
        if (sdk_arm) {
            sdk_define("__arm64__", "1");
            sdk_define("__arm64", "1");
        }
    } else {
        sdk_define("__unix__", "1");
        sdk_define("__ELF__", "1");
        if (sdk_arm) sdk_define("__CHAR_UNSIGNED__", "1");
    }
    sdk_define("__builtin_expect", "(x,y) (x)");
    sdk_define("__CM1_SYSTEM_HEADERS__", "1");
    sdk_define("__STDC_HOSTED__", "1");
    sdk_define("__SIZEOF_POINTER__", "8");
    sdk_define("__SIZEOF_LONG__", "8");
    sdk_define("__SIZEOF_INT__", "4");
    sdk_define("__CHAR_BIT__", "8");
    sdk_define("__ORDER_LITTLE_ENDIAN__", "1234");
    sdk_define("__ORDER_BIG_ENDIAN__", "4321");
    sdk_define("__BYTE_ORDER__", "__ORDER_LITTLE_ENDIAN__");
    sdk_define("__SIZE_TYPE__", "unsigned long");
    sdk_define("__PTRDIFF_TYPE__", "long");
    sdk_define("__WCHAR_TYPE__", "int");
    sdk_define("__LONG_MAX__", "9223372036854775807L");
    sdk_define("__INT_MAX__", "2147483647");
    sdk_define("__SHRT_MAX__", "32767");
    sdk_define("__SCHAR_MAX__", "127");
    // The macOS SDK's <float.h> delegates FLT_MAX to the compiler.
    sdk_define("__FLT_MAX__", "3.402823466e+38F");
    sdk_define("__WCHAR_MAX__", "2147483647");
    sdk_define("__WCHAR_MIN__", "-2147483647-1");
    sdk_define("__INTMAX_TYPE__", "long long");
    sdk_define("__UINTMAX_TYPE__", "unsigned long long");
    sdk_define("__has_builtin", "(x) 0");
    sdk_define("__has_feature", "(x) 0");
    sdk_define("__has_extension", "(x) 0");
    sdk_define("__has_attribute", "(x) 0");
    sdk_define("__has_c_attribute", "(x) 0");
}

// These are normally supplied by a compiler, independently of the libc SDK.
static bool sdk_resource(const char *name) {
    return !strcmp(name,"stddef.h") || !strcmp(name,"stdbool.h") ||
           !strcmp(name,"stdarg.h") || !strcmp(name,"float.h") || !strcmp(name,"limits.h");
}

// The system's type-generic macros mention long double even in branches
// never taken by CM1. Replace only classification macros provided by math.h.
static void sdk_math_macros(void) {
    static const char *const names[] = {"isfinite", "isinf", "isnan"};
    for (unsigned i = 0; i < 3; ++i) {
        const char *name = names[i];
        size_t length = strlen(name);
        if (!pp_macro_is_defined(name, length)) continue;
        char body[64];
        int n = snprintf(body, sizeof body, "(x) (__cm1_classify((double)(x)) == %u)", i);
        pp_set_macro(name, length, body, n, true);
    }
}
