// File comparisons and best-effort parser and template caching. A failed cache
// read falls back to the normal parser and never sets a job diagnostic.
#if defined(__ARM_FEATURE_CRC32)
#include <arm_acle.h>
#endif
#include <fcntl.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

extern uint32_t crc32c(uint32_t, uint8_t *, uint32_t);

// Large images are checked on every cache hit. Process eight bytes per
// instruction where available, using the same CRC32C as the portable path.
uint32_t gp_image_crc(uint32_t seed, void *bytes, uint32_t size) {
    uint8_t *data = bytes;
#if defined(__ARM_FEATURE_CRC32) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
    uint32_t value = ~seed;
    while (size >= 8) {
        uint64_t word;
        memcpy(&word, data, sizeof word);
        value = __crc32cd(value, word);
        data += 8;
        size -= 8;
    }
    seed = ~value;
#endif
    return crc32c(seed, data, size);
}

static uint32_t image_checksum(void *data, uint32_t size) {
    return gp_image_crc(0, data, size);
}

static bool matches_bytes(int fd, const uint8_t *data, size_t size) {
    uint8_t buffer[16384];
    while (size) {
        size_t chunk = size < sizeof buffer ? size : sizeof buffer;
        ssize_t n = read(fd, buffer, chunk);
        if (n <= 0 || memcmp(buffer, data, (size_t)n)) return false;
        data += n;
        size -= n;
    }
    return true;
}

// A failed comparison takes the usual atomic publication path. In
// particular, never follow a symlink in place of replacing the link.
bool gp_same_output(char *path, void *data, size_t size, void *extra, size_t tail) {
    int fd = open(path, O_RDONLY | O_NONBLOCK | O_NOFOLLOW);
    if (fd < 0) return false;
    struct stat st;
    bool same = !fstat(fd, &st) && S_ISREG(st.st_mode) &&
                (uintmax_t)st.st_size == size + tail &&
                matches_bytes(fd, data, size) && matches_bytes(fd, extra, tail);
    close(fd);
    return same;
}

// Keep the .cp1-b and .cp1-h files byte-identical to cp1-parse output.
// A small sidecar ties both images to the file opened by the include search.
enum { PATH_CAP = 4096, STAMP_WORDS = 7 };
struct image_info { uint32_t size, checksum; };
struct cache_info {
    uint64_t stamp[STAMP_WORDS];
    uint32_t magic, build;
    struct image_info body, header;
};

static bool source_stamp(int fd, uint64_t *stamp) {
    struct stat st;
    if (fstat(fd, &st) || !S_ISREG(st.st_mode) || st.st_size > 16 * 1024 * 1024) return false;
#if defined(__APPLE__)
    struct timespec modified = st.st_mtimespec, changed = st.st_ctimespec;
#else
    struct timespec modified = st.st_mtim, changed = st.st_ctim;
#endif
    stamp[0] = st.st_dev;
    stamp[1] = st.st_ino;
    stamp[2] = st.st_size;
    stamp[3] = modified.tv_sec;
    stamp[4] = modified.tv_nsec;
    stamp[5] = changed.tv_sec;
    stamp[6] = changed.tv_nsec;
    return true;
}

// Use the requested relative name, even for a file found via -I. Refuse
// symlinks and shared writable directories along the cache path.
static bool cache_path(char *name, const char *path, uint32_t build, bool create) {
    if (*path == '/' || strstr(path, "../") || !strncmp(path, "cp1-tmp/", 8)) return false;
    int n = snprintf(name, PATH_CAP, "cp1-tmp/%08x/%s", build, path);
    if (n < 0 || n + 20 >= PATH_CAP) return false;
    for (char *p = name; (p = strchr(p, '/')); ++p) {
        *p = 0;
        struct stat st;
        if (lstat(name, &st)) {
            if (!create) return false;
            mkdir(name, 0700);
            if (lstat(name, &st)) return false;
        }
        *p = '/';
        if (!S_ISDIR(st.st_mode) || st.st_uid != geteuid() || (st.st_mode & 0022)) return false;
    }
    return true;
}

static size_t read_entry(const char *path, void *data, size_t capacity) {
    int fd = open(path, O_RDONLY | O_NONBLOCK | O_NOFOLLOW);
    if (fd < 0) return 0;
    struct stat st;
    bool ok = !fstat(fd, &st) && S_ISREG(st.st_mode) && st.st_uid == geteuid() &&
              !(st.st_mode & 0022) && (uintmax_t)st.st_size <= capacity &&
              read(fd, data, st.st_size) == st.st_size;
    close(fd);
    return ok ? (size_t)st.st_size : 0;
}

size_t gp_cache_read(char *path, int fd, bool body, uint32_t build, uint64_t *stamp,
                     void *buffer, size_t capacity) {
    if (!source_stamp(fd, stamp)) {
        stamp[0] = UINT64_MAX;
        return 0;
    }
    char name[PATH_CAP];
    if (!cache_path(name, path, build, false)) return 0;
    char *suffix = name + strlen(name);
    strcpy(suffix, ".cache");
    struct cache_info info;
    if (read_entry(name, &info, sizeof info) != sizeof info || info.magic != 0x43503101 ||
        info.build != build || memcmp(info.stamp, stamp, sizeof info.stamp)) return 0;
    struct image_info image = body ? info.body : info.header;
    strcpy(suffix, body ? "-b" : "-h");
    if (!image.size || image.size > capacity || read_entry(name, buffer, image.size) != image.size ||
        image_checksum(buffer, image.size) != image.checksum) return 0;
    return image.size;
}

static bool write_parts(char *name, void *data, size_t size, char *tail, size_t extra) {
    if (gp_same_output(name, data, size, tail, extra)) return true;
    char temp[PATH_CAP];
    snprintf(temp, sizeof temp, "%s.tmp.XXXXXX", name);
    int fd = mkstemp(temp);
    if (fd < 0) return false;
    bool ok = write(fd, data, size) == (ssize_t)size &&
              (!extra || write(fd, tail, extra) == (ssize_t)extra);
    if (!close(fd) && ok && !rename(temp, name)) return true;
    unlink(temp);
    return false;
}

static bool write_entry(char *name, void *data, size_t size) {
    return write_parts(name, data, size, NULL, 0);
}

void gp_cache_write(char *path, uint32_t build, uint64_t *stamp, void *body,
                    size_t body_size, void *header, size_t header_size) {
    char name[PATH_CAP];
    if (stamp[0] == UINT64_MAX || body_size > UINT32_MAX || header_size > UINT32_MAX ||
        !cache_path(name, path, build, true)) return;
    char *suffix = name + strlen(name);
    strcpy(suffix, "-b");
    if (!write_entry(name, body, body_size)) return;
    strcpy(suffix, "-h");
    if (!write_entry(name, header, header_size)) return;
    // Publish metadata last. Concurrent builds may interleave renames.
    // A mismatched checksum causes a miss instead of using a partial pair.
    struct cache_info info = {
        .magic = 0x43503101, .build = build,
        .body = {body_size, image_checksum(body, body_size)},
        .header = {header_size, image_checksum(header, header_size)},
    };
    memcpy(info.stamp, stamp, sizeof info.stamp);
    strcpy(suffix, ".cache");
    write_entry(name, &info, sizeof info);
}

// Keep the generated CP1 readable and commit its validation data in the
// same rename. Strip the final comment on read so the parser always sees
// the exact bytes the generator emitted, including its original line count.
enum { FOOTER_SIZE = sizeof("\n// cp1-result 00000000 00000000\n") - 1 };

static void result_footer(char *footer, char *path, uint32_t key, uint32_t context,
                          void *data, uint32_t size) {
    uint32_t identity = crc32c(key, (uint8_t *)path, strlen(path));
    identity = crc32c(identity, (uint8_t *)&context, sizeof context);
    snprintf(footer, FOOTER_SIZE + 1, "\n// cp1-result %08x %08x\n",
             identity, image_checksum(data, size));
}

size_t gp_result_read(char *path, uint32_t key, uint32_t context, void *buffer, size_t capacity) {
    char name[PATH_CAP], footer[FOOTER_SIZE + 1];
    if (!cache_path(name, path, key, false)) return 0;
    size_t total = read_entry(name, buffer, capacity);
    if (total <= FOOTER_SIZE || total - FOOTER_SIZE > UINT32_MAX) return 0;
    size_t size = total - FOOTER_SIZE;
    result_footer(footer, path, key, context, buffer, size);
    return memcmp((char *)buffer + size, footer, FOOTER_SIZE) ? 0 : size;
}

void gp_result_write(char *path, uint32_t key, uint32_t context, void *data, size_t size) {
    char name[PATH_CAP], footer[FOOTER_SIZE + 1];
    if (size > UINT32_MAX || !cache_path(name, path, key, true)) return;
    result_footer(footer, path, key, context, data, size);
    write_parts(name, data, size, footer, FOOTER_SIZE);
}
