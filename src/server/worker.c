// The server links just the generated parser, lexer and this small runtime.
// A rejected job is retried locally for the compiler's normal diagnostics.
#include "worker.h"
#include <sys/stat.h>
#include <errno.h>
#ifdef _WIN32
extern int win_open_source(const char *path);
extern bool win_commit(void *base, size_t bytes);
#endif
#include "bridge.h"

typedef struct {
    uint8_t *base;
    size_t used, image_start, image_limit;
#ifdef _WIN32
    size_t committed;
#endif
    Images images;
} WorkerArena;

#define CP1_SERVER_PARSER
#include "server.inc"
#include "cp1/cp1.c"
#include "cp1/lex.c"

struct _Tcp1_Tparser *_Tcp1_Tparser_Falloc_0(void) { return cp1ParseAlloc(gp_alloc); }
void _Tcp1_Tparser_Ffree_1(struct _Tcp1_Tparser *parser) { cp1ParseFree(parser, gp_discard); }

void gp_fail(char *message) { gp_failed = true; }
void gp_reject(void) { gp_failed = true; }
void gp_syntax(char *token, unsigned bad, char **expected, unsigned count) { gp_failed = true; }
void gp_position(uint32_t row, uint32_t col) {}
void gp_record(const void *bytes, size_t count) {}

// Each thread owns a separate fixed arena. Never retain a pointer into it
// after publication. The generated code propagates allocation failures.
static bool set_tail(size_t bytes) {
    size_t end = (bytes + 15) & ~(size_t)15;
#ifdef _WIN32
    // Windows charges committed pages against the machine-wide commit
    // limit. Keep each arena's high-water mark across parser resets.
    if (end > state.arena.committed) {
        size_t next = (end + 65535) & ~(size_t)65535;
        if (!win_commit(state.arena.base + state.arena.committed, next - state.arena.committed)) {
            gp_failed = true;
            return false;
        }
        state.arena.committed = next;
    }
#endif
    state.arena.used = end;
    return true;
}

static void *reserve_bytes(size_t n) {
    if (n > WORKSPACE - state.arena.used) {
        gp_failed = true;
        return NULL;
    }
    void *p = state.arena.base + state.arena.used;
    return set_tail(state.arena.used + n) ? p : NULL;
}
void *qalloc(int32_t n) {
    void *p = reserve_bytes(n);
    return p ? memset(p, 0, n) : NULL;
}
void *gp_alloc(size_t n) {
    if (n > WORKSPACE) { gp_failed = true; return NULL; }
    uint8_t *base = reserve_bytes(16 + n);
    if (!base) return NULL;
    memcpy(base, &n, sizeof n);
    return memset(base + 16, 0, n);
}
void *gp_resize(void *p, size_t n) {
    if (!p) return gp_alloc(n);
    size_t old;
    memcpy(&old, (uint8_t *)p - 16, sizeof old);
    if (old >= n) return p;
    void *fresh = gp_alloc(n);
    return fresh ? memcpy(fresh, p, old) : NULL;
}
void *gp_image_buffer(size_t n) {
    state.arena.image_start = state.arena.used;
    state.arena.image_limit = n;
    return reserve_bytes(n);
}
size_t gp_grow_image(size_t pos, size_t n) {
    size_t base = (size_t)(state.arena.base + state.arena.image_start);
    if (state.arena.used != state.arena.image_start + ((state.arena.image_limit + 15) & ~(size_t)15) ||
        pos < base || pos - base > state.arena.image_limit ||
        n > WORKSPACE - state.arena.image_start - (pos - base)) {
        gp_failed = true;
        return 0;
    }
    size_t need = pos - base + n, doubled = state.arena.image_limit * 2;
    if (doubled > need && doubled <= WORKSPACE - state.arena.image_start) need = doubled;
    state.arena.image_limit = need;
    if (!set_tail(state.arena.image_start + need)) return 0;
    return base + need;
}
void gp_save_image(bool header, void *data, size_t n) {
    if (n > state.arena.image_limit) { gp_failed = true; return; }
    state.arena.images.data[header] = data;
    state.arena.images.size[header] = n;
}

static uint32_t table[256];
// Initialized once before starting the worker threads.
void parser_init(void) {
    for (unsigned i = 0; i < 256; i++) {
        unsigned x = i;
        for (int j = 0; j < 8; j++) x = (x >> 1) ^ ((x & 1) ? 0x82f63b78 : 0);
        table[i] = x;
    }
}
uint32_t crc32c(uint32_t seed, void *data, uint32_t size) {
    uint32_t crc = ~seed;
    uint8_t *p = data;
    while (size--) crc = (crc >> 8) ^ table[(crc ^ *p++) & 255];
    return ~crc;
}

extern bool gp_header_stamp(int, const char *, uint64_t *);
extern uint32_t gp_image_crc(uint32_t, void *, uint32_t);
bool parse_source(void *workspace, char *path, const uint64_t stamp[7], Images *images) {
#ifdef _WIN32
    size_t committed = state.arena.base == workspace ? state.arena.committed : 0;
#endif
    memset(&state, 0, sizeof state);
#ifdef _WIN32
    state.arena.committed = committed;
#endif
    state.arena.base = workspace;
    size_t n = stamp[2];
    if (n > 16 * 1024 * 1024) return false;
    uint8_t *data = reserve_bytes(n + 64);
    if (!data) return false;
#ifdef _WIN32
    int fd = win_open_source(path);
#else
    int fd = open(path, O_RDONLY | O_NONBLOCK | O_CLOEXEC);
#endif
    if (fd < 0) return false;
    uint64_t current[7];
    bool ok = gp_header_stamp(fd, path, current) && !memcmp(current, stamp, sizeof current);
    size_t done = 0;
    while (ok && done < n) {
        ssize_t count = read(fd, data + 1 + done, n - done);
        if (count > 0) done += count;
        else if (!(count < 0 && errno == EINTR)) ok = false;
    }
    ok = ok && gp_header_stamp(fd, path, current) && !memcmp(current, stamp, sizeof current);
    close(fd);
    if (!ok || memchr(data + 1, 0, n)) return false;
    data[0] = '\n';
    memset(data + n + 1, 0, 63);
    if (cp1_parse_file(path, data + 1, n, 0) || gp_failed) return false;
    for (int i = 0; i < 2; ++i) {
        if (!state.arena.images.size[i]) return false;
        state.arena.images.crc[i] = gp_image_crc(0, state.arena.images.data[i], state.arena.images.size[i]);
    }
    *images = state.arena.images;
    return true;
}

#ifdef _WIN32
// The standalone Windows server has no dependency on the POSIX disk cache.
uint32_t gp_image_crc(uint32_t seed, void *bytes, uint32_t size) {
    return crc32c(seed, bytes, size);
}
#endif
