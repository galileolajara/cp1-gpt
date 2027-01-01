// File comparisons and best-effort parser and template caching. A failed cache
// read falls back to the normal parser and never sets a job diagnostic.
#if defined(__ARM_FEATURE_CRC32)
#include <arm_acle.h>
#endif
#include <errno.h>
#include <fcntl.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/uio.h>
#if defined(__APPLE__) || defined(__linux__)
#include <sys/xattr.h>
#endif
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

// One public call owns the cache, including nested compiler frames. Pin
// directories by descriptor so a later path substitution cannot redirect
// an open or a rename. Eviction only costs another checked walk.
enum { PATH_CAP = 608, DIR_SLOTS = 16, STAMP_WORDS = 7 };
struct directory { int fd; char path[PATH_CAP]; };
static struct directory directories[DIR_SLOTS];
static unsigned dir_count, next_dir;

static int cache_dir(char *path, bool create) {
    for (unsigned i = 0; i < dir_count; ++i)
        if (!strcmp(directories[i].path, path)) return directories[i].fd;

    char *slash = strrchr(path, '/');
    int parent = AT_FDCWD;
    if (slash) {
        *slash = 0;
        parent = cache_dir(path, create);
        *slash = '/';
        if (parent < 0) return -1;
    }
    char *part = slash ? slash + 1 : path;
    if (!*part || !strcmp(part, ".")) return parent;
    if (!strcmp(part, "..")) return -1;
    int flags = O_RDONLY | O_DIRECTORY | O_NOFOLLOW | O_CLOEXEC;
    int fd = openat(parent, part, flags);
    if (fd < 0 && create && errno == ENOENT) {
        mkdirat(parent, part, 0700);
        fd = openat(parent, part, flags);
    }
    if (fd < 0) return -1;
    struct stat st;
    if (fstat(fd, &st) || st.st_uid != geteuid() || (st.st_mode & 0022)) {
        close(fd);
        return -1;
    }
    unsigned slot = next_dir++ % DIR_SLOTS;
    if (dir_count == DIR_SLOTS) close(directories[slot].fd);
    else ++dir_count;
    directories[slot].fd = fd;
    strcpy(directories[slot].path, path);
    return fd;
}

// The logical name stays relative to the build directory even for -I.
// Return the parent descriptor and only the final component for *at calls.
static int cache_parent(char *name, const char *path, uint32_t build, bool create) {
    if (*path == '/' || strstr(path, "../") || !strncmp(path, "cp1-tmp/", 8)) return -1;
    char dir[PATH_CAP];
    int n = snprintf(dir, sizeof dir, "cp1-tmp/%08x/%s", build, path);
    if (n < 0 || n + 3 >= PATH_CAP) return -1;
    char *leaf = strrchr(dir, '/');
    *leaf++ = 0;
    if (!*leaf || !strcmp(leaf, ".") || !strcmp(leaf, "..")) return -1;
    strcpy(name, leaf);
    return cache_dir(dir, create);
}

static int open_entry(int dir, const char *name, size_t capacity, size_t *size) {
    int fd = openat(dir, name, O_RDONLY | O_NONBLOCK | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) return -1;
    struct stat st;
    if (fstat(fd, &st) || !S_ISREG(st.st_mode) || st.st_uid != geteuid() ||
        (st.st_mode & 0022) || (uintmax_t)st.st_size > capacity) {
        close(fd);
        return -1;
    }
    *size = st.st_size;
    return fd;
}

static size_t read_entry(int dir, const char *name, void *data, size_t capacity) {
    size_t size;
    int fd = open_entry(dir, name, capacity, &size);
    if (fd < 0) return 0;
    bool ok = read(fd, data, size) == (ssize_t)size;
    close(fd);
    return ok ? size : 0;
}

// Do not publish a short write. O_EXCL also protects against abandoned
// temporary files after a crash and PID reuse.
static int temporary(int dir, char *temp) {
    static unsigned sequence;
    for (unsigned i = 0; i < 8; ++i) {
        snprintf(temp, 64, ".tmp.%ld.%u", (long)getpid(), ++sequence);
        int fd = openat(dir, temp, O_WRONLY | O_CREAT | O_EXCL | O_CLOEXEC, 0600);
        if (fd >= 0 || errno != EEXIST) return fd;
    }
    return -1;
}

static bool publish(int dir, const char *name, char *temp, int fd, bool ok) {
    if (!close(fd) && ok && !renameat(dir, temp, dir, name)) return true;
    unlinkat(dir, temp, 0);
    return false;
}

#ifndef CP1_LOCAL_ONLY
extern void gp_server_end(void);
extern bool gp_server_image(const char *, bool, const uint64_t *, void *, size_t, size_t *, uint32_t *);
#endif

void gp_cache_finish(void) {
#ifndef CP1_LOCAL_ONLY
    gp_server_end();
#endif
    while (dir_count) close(directories[--dir_count].fd);
    next_dir = 0;
}

static bool source_stamp(const struct stat *st, uint64_t *stamp) {
    if (!S_ISREG(st->st_mode) || st->st_size > 16 * 1024 * 1024) return false;
#if defined(__APPLE__)
    struct timespec modified = st->st_mtimespec, changed = st->st_ctimespec;
#else
    struct timespec modified = st->st_mtim, changed = st->st_ctim;
#endif
    stamp[0] = st->st_dev;
    stamp[1] = st->st_ino;
    stamp[2] = st->st_size;
    stamp[3] = modified.tv_sec;
    stamp[4] = modified.tv_nsec;
    stamp[5] = changed.tv_sec;
    stamp[6] = changed.tv_nsec;
    return true;
}

// Reuse the compiler's owner-checked, descriptor-relative cache directory
// and atomic publication for CM1. Never require a writable working tree.
size_t gp_header_cache(uint64_t key, void *data, size_t size, bool save) {
    char path[] = "cp1-tmp/cm1-headers";
    int dir = cache_dir(path, save);
    if (dir < 0) return 0;
    char name[32];
    snprintf(name, sizeof name, "%016llx.bin", (unsigned long long)key);
    if (!save) return read_entry(dir,name,data,size);
    char temp[64];
    int fd = temporary(dir, temp);
    if (fd < 0) return 0;
    return publish(dir, name, temp, fd, write(fd, data, size) == (ssize_t)size) ? size : 0;
}

bool gp_header_stamp(int fd, const char *path, uint64_t *stamp) {
    struct stat st;
    return !(fd < 0 ? stat(path,&st) : fstat(fd,&st)) && source_stamp(&st,stamp);
}

// Each image is independently usable after its atomic rename. Keep the
// validation tag on the same inode so the bytes still match cp1-parse.
// Missing attributes (including caches from earlier builds) are misses.
#define IMAGE_ATTR "user.cp1.image"
struct image_tag { uint32_t source, checksum; };

static bool read_tag(int fd, struct image_tag *tag) {
#if defined(__APPLE__)
    return fgetxattr(fd, IMAGE_ATTR, tag, sizeof *tag, 0, 0) == sizeof *tag;
#elif defined(__linux__)
    return fgetxattr(fd, IMAGE_ATTR, tag, sizeof *tag) == sizeof *tag;
#else
    return false;
#endif
}

static bool write_tag(int fd, const struct image_tag *tag) {
#if defined(__APPLE__)
    return fsetxattr(fd, IMAGE_ATTR, tag, sizeof *tag, 0, 0) == 0;
#elif defined(__linux__)
    return fsetxattr(fd, IMAGE_ATTR, tag, sizeof *tag, 0) == 0;
#else
    return false;
#endif
}

// All source lookups in a job share the compiler's build checksum.
static uint32_t parser_build;

static uint32_t source_key(char *path, uint64_t *stamp, bool body) {
    uint32_t key = gp_image_crc(parser_build, path, strlen(path));
    key = gp_image_crc(key, stamp, STAMP_WORDS * sizeof *stamp);
    return gp_image_crc(key, &body, sizeof body);
}

// Resolve each candidate in include order. Only a verified image can
// bypass opening the source. On a miss, stamp the actual file we parse.
int gp_open_source(char *path, char *candidate, bool body, uint32_t build,
                   uint64_t *stamp, void *buffer, size_t capacity,
                   size_t *length, uint32_t *checksum) {
    parser_build = build;
    struct stat st;
    if (stat(candidate, &st) < 0) {
        if (errno == ENOENT || errno == ENOTDIR) return -1;
    } else if (source_stamp(&st, stamp)) {
#ifndef CP1_LOCAL_ONLY
        if (gp_server_image(path, body, stamp, buffer, capacity, length, checksum)) return -1;
#endif
        char name[PATH_CAP];
        int dir = cache_parent(name, path, build, false);
        if (dir >= 0) {
            strcat(name, body ? "-b" : "-h");
            size_t size;
            int fd = open_entry(dir, name, capacity, &size);
            if (fd >= 0) {
                struct image_tag tag;
                bool hit = size && size <= UINT32_MAX && read_tag(fd, &tag) &&
                           tag.source == source_key(path, stamp, body) &&
                           read(fd, buffer, size) == (ssize_t)size &&
                           image_checksum(buffer, size) == tag.checksum;
                close(fd);
                if (hit) {
                    *length = size;
                    *checksum = tag.checksum;
                    return -1;
                }
            }
        }
    }
    int fd = open(candidate, O_RDONLY);
    if (fd >= 0 && (fstat(fd, &st) || !source_stamp(&st, stamp))) stamp[0] = UINT64_MAX;
    return fd;
}

static uint32_t store_image(int dir, char *name, uint32_t key, void *data, size_t size) {
    struct image_tag tag = {key, image_checksum(data, size)};
    char temp[64];
    int fd = temporary(dir, temp);
    if (fd >= 0) {
        bool ok = write_tag(fd, &tag) && write(fd, data, size) == (ssize_t)size;
        publish(dir, name, temp, fd, ok);
    }
    return tag.checksum;
}

uint32_t gp_store_images(char *path, bool required, uint64_t *stamp, void *body,
                         size_t body_size, void *header, size_t header_size) {
    if (stamp[0] == UINT64_MAX || body_size > UINT32_MAX || header_size > UINT32_MAX) return 0;
    char name[PATH_CAP];
    int dir = cache_parent(name, path, parser_build, true);
    if (dir < 0) return 0;
    char *suffix = name + strlen(name);
    strcpy(suffix, "-b");
    uint32_t body_crc = store_image(dir, name, source_key(path, stamp, true), body, body_size);
    strcpy(suffix, "-h");
    uint32_t header_crc = store_image(dir, name, source_key(path, stamp, false), header, header_size);
    return required ? body_crc : header_crc;
}

// A result remains valid CP1 text. Keep the selected parser image in a
// hex comment in the same atomic publication as the source. This avoids a
// second open for tiny expansions and a second parse for large generators.
#define IMAGE_PREFIX "\n// cp1-image "
#define FOOTER_PREFIX "\n// cp1-result "
enum {
    PREFIX_SIZE = sizeof(IMAGE_PREFIX) - 1,
    FOOTER_SIZE = sizeof(FOOTER_PREFIX "00000000 00000000 00000000\n") - 1,
};
static const char digits[] = "0123456789abcdef";

static int hex_digit(uint8_t c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    return -1;
}

static void result_footer(char *footer, char *path, uint32_t key, uint32_t context,
                          bool body, uint32_t source_size, uint32_t source_crc,
                          uint32_t image_crc) {
    uint32_t id = gp_image_crc(key, path, strlen(path));
    id = gp_image_crc(id, &context, sizeof context);
    id = gp_image_crc(id, &body, sizeof body);
    id = gp_image_crc(id, &source_crc, sizeof source_crc);
    snprintf(footer, FOOTER_SIZE + 1, FOOTER_PREFIX "%08x %08x %08x\n",
             source_size, id, image_crc);
}

size_t gp_read_result(char *path, uint32_t key, uint32_t context, bool body,
                      void *buffer, size_t capacity) {
    char name[PATH_CAP], expected[FOOTER_SIZE + 1];
    int dir = cache_parent(name, path, key, false);
    if (dir < 0) return 0;
    size_t total = read_entry(dir, name, buffer, capacity);
    if (total <= FOOTER_SIZE + PREFIX_SIZE || total > UINT32_MAX) return 0;
    uint8_t *data = buffer, *footer = data + total - FOOTER_SIZE;
    uint32_t size = 0;
    for (int i = 0; i < 8; ++i) {
        int digit = hex_digit(footer[sizeof(FOOTER_PREFIX) - 1 + i]);
        if (digit < 0) return 0;
        size = (size << 4) | digit;
    }
    if (size < 12 || size >= total - FOOTER_SIZE - PREFIX_SIZE ||
        memcmp(data + size, IMAGE_PREFIX, PREFIX_SIZE)) return 0;
    size_t encoded = total - FOOTER_SIZE - PREFIX_SIZE - size;
    if (encoded & 1) return 0;
    uint32_t source_crc = image_checksum(data, size);
    uint8_t *hex = data + size + PREFIX_SIZE;
    // Decode towards the beginning. The source and the encoded image are
    // now scratch space. No compiler pass sees unverified bytes.
    for (size_t i = 0; i < encoded / 2; ++i) {
        int high = hex_digit(hex[2*i]), low = hex_digit(hex[2*i+1]);
        if (high < 0 || low < 0) return 0;
        data[i] = (high << 4) | low;
    }
    result_footer(expected, path, key, context, body, size, source_crc,
                  image_checksum(data, encoded / 2));
    return memcmp(footer, expected, FOOTER_SIZE) ? 0 : encoded / 2;
}

void gp_write_result(char *path, uint32_t key, uint32_t context, bool body,
                     void *data, size_t size, void *image, size_t length) {
    if (!length || size > UINT32_MAX || length > UINT32_MAX ||
        size + 2 * length + PREFIX_SIZE + FOOTER_SIZE > UINT32_MAX) return;
    char name[PATH_CAP], temp[64], footer[FOOTER_SIZE + 1];
    int dir = cache_parent(name, path, key, true);
    if (dir < 0) return;
    int fd = temporary(dir, temp);
    if (fd < 0) return;
    result_footer(footer, path, key, context, body, size,
                  image_checksum(data, size), image_checksum(image, length));
    char chunk[8192];
    uint8_t *bytes = image;
    struct iovec parts[] = {{data, size}, {IMAGE_PREFIX, PREFIX_SIZE},
                            {chunk, 0}, {footer, FOOTER_SIZE}};
    bool ok = true;
    for (size_t pos = 0; pos < length && ok;) {
        size_t n = 0;
        while (pos < length && n < sizeof chunk) {
            uint8_t b = bytes[pos++];
            chunk[n++] = digits[b >> 4];
            chunk[n++] = digits[b & 15];
        }
        parts[2].iov_len = n;
        size_t expected = parts[0].iov_len + parts[1].iov_len + n;
        if (pos == length) expected += FOOTER_SIZE;
        ok = writev(fd, parts, pos == length ? 4 : 3) == (ssize_t)expected;
        parts[0].iov_len = parts[1].iov_len = 0;
    }
    publish(dir, name, temp, fd, ok);
}
