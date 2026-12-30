/* Standalone CM1 uses the same compiler frontend as the library, with the
 * preprocessor and runtime source strings in separate translation units. */
extern char output_mem[16 * 1024 * 1024];
extern size_t preprocess(const char *path, size_t n, const char **includes,
                         size_t count, const char **names, const char **values);
extern const char *preprocess_error_message(void);
extern void gp_location(char *path, uint32_t row, uint32_t col);
extern void gp_fail(char *message);
extern void gp_record(void *data, size_t length);
#define LIBCP1_ON_STDOUT gp_record

// Constant evaluation needs the overflow flag as well as the signed result.
// All wrapping arithmetic here is unsigned, including the magnitude of INT64_MIN.
static bool add_overflow(int64_t a, int64_t b, int64_t *out) {
    *out = (uint64_t)a + (uint64_t)b;
    return ((a ^ *out) & (b ^ *out)) < 0;
}
static bool sub_overflow(int64_t a, int64_t b, int64_t *out) {
    *out = (uint64_t)a - (uint64_t)b;
    return ((a ^ b) & (a ^ *out)) < 0;
}
static bool mul_overflow(int64_t a, int64_t b, int64_t *out) {
    uint64_t left = a < 0 ? 0ULL - (uint64_t)a : (uint64_t)a;
    uint64_t right = b < 0 ? 0ULL - (uint64_t)b : (uint64_t)b;
    uint64_t limit = (uint64_t)INT64_MAX + ((a ^ b) < 0);
    *out = (uint64_t)a * (uint64_t)b;
    return right != 0 && left > limit / right;
}
#define __builtin_add_overflow add_overflow
#define __builtin_sub_overflow sub_overflow
#define __builtin_mul_overflow mul_overflow
