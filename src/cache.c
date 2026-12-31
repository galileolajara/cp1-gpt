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
#include <sys/file.h>
#include <sys/stat.h>
#include <sys/uio.h>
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

static bool write_entry(int dir, const char *name, void *data, size_t size, bool compare) {
    if (compare) {
        size_t old_size;
        int old = open_entry(dir, name, size, &old_size);
        if (old >= 0) {
            bool same = old_size == size && matches_bytes(old, data, size);
            close(old);
            if (same) return true;
        }
    }
    char temp[64];
    int fd = temporary(dir, temp);
    if (fd < 0) return false;
    return publish(dir, name, temp, fd, write(fd, data, size) == (ssize_t)size);
}

// Keep both images byte-identical to cp1-parse output. Only the dense
// records go to disk. Hash chains and file descriptors live for one job.
struct image_info { uint32_t size, checksum; };
struct record {
    uint64_t stamp[STAMP_WORDS];
    struct image_info body, header;
    uint32_t path_hash, check;
};
enum { BUCKETS = 4096, MAX_RECORDS = 65536 };
static struct record records[MAX_RECORDS];
static uint32_t heads[BUCKETS], links[MAX_RECORDS], record_count, index_build;
static bool updated[MAX_RECORDS];
static bool loaded, dirty;

static uint32_t record_check(struct record *r) {
    return gp_image_crc(index_build, r, offsetof(struct record, check));
}

static struct record *find_record(uint32_t hash) {
    for (uint32_t id = heads[hash % BUCKETS]; id; id = links[id - 1])
        if (records[id - 1].path_hash == hash) return &records[id - 1];
    return NULL;
}

static void insert_record(struct record r, bool local) {
    struct record *old = find_record(r.path_hash);
    if (old) {
        size_t i = old - records;
        if (local || !updated[i]) *old = r;
        updated[i] |= local;
        return;
    }
    if (record_count == MAX_RECORDS) return;
    unsigned bucket = r.path_hash % BUCKETS;
    records[record_count] = r;
    updated[record_count] = local;
    links[record_count] = heads[bucket];
    heads[bucket] = ++record_count;
}

static void read_index(int dir) {
    size_t size;
    int fd = open_entry(dir, "images.idx", sizeof records, &size);
    if (fd < 0) return;
    struct record batch[128];
    while (size && size % sizeof *records == 0) {
        size_t n = size < sizeof batch ? size : sizeof batch;
        if (read(fd, batch, n) != (ssize_t)n) break;
        for (size_t i = 0; i < n / sizeof *records; ++i) {
            if (batch[i].check == record_check(&batch[i])) insert_record(batch[i], false);
        }
        size -= n;
    }
    close(fd);
}

static int index_dir(bool create) {
    char path[32];
    snprintf(path, sizeof path, "cp1-tmp/%08x", index_build);
    return cache_dir(path, create);
}

void gp_cache_finish(void) {
    // Lock the stable directory only for the merge and rename. Readers
    // never block. Conflicting writes to the images themselves are safe
    // because each hit must also match the recorded size and checksum.
    if (dirty) {
        int dir = index_dir(true);
        if (dir >= 0) {
            bool locked = !flock(dir, LOCK_EX);
            read_index(dir);
            write_entry(dir, "images.idx", records, record_count * sizeof *records, false);
            if (locked) flock(dir, LOCK_UN);
        }
    }
    while (dir_count) close(directories[--dir_count].fd);
    while (record_count) heads[records[--record_count].path_hash % BUCKETS] = 0;
    next_dir = 0;
    dirty = loaded = false;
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
    if (save) return write_entry(dir,name,data,size,false) ? size : 0;
    return read_entry(dir,name,data,size);
}

bool gp_header_stamp(int fd, const char *path, uint64_t *stamp) {
    struct stat st;
    return !(fd < 0 ? stat(path,&st) : fstat(fd,&st)) && source_stamp(&st,stamp);
}

// Probe candidates in exactly the normal include order. Only a verified
// image can bypass open(). On misses stamp the actual descriptor to avoid
// attributing bytes to an earlier file replaced between stat and open.
int gp_open_source(char *path, char *candidate, bool body, uint32_t build,
                   uint64_t *stamp, void *buffer, size_t capacity,
                   size_t *length, uint32_t *checksum) {
    if (!loaded) {
        loaded = true;
        index_build = build;
        int dir = index_dir(false);
        if (dir >= 0) read_index(dir);
    }
    struct record *r = find_record(image_checksum(path, strlen(path)));
    struct stat st;
    if (r && !stat(candidate, &st) && source_stamp(&st, stamp) &&
        !memcmp(stamp, r->stamp, sizeof r->stamp)) {
        struct image_info image = body ? r->body : r->header;
        char name[PATH_CAP];
        int dir = cache_parent(name, path, build, false);
        if (dir >= 0 && image.size && image.size <= capacity) {
            strcat(name, body ? "-b" : "-h");
            if (read_entry(dir, name, buffer, image.size) == image.size &&
                image_checksum(buffer, image.size) == image.checksum) {
                *length = image.size;
                *checksum = image.checksum;
                return -1;
            }
        }
    }
    int fd = open(candidate, O_RDONLY);
    if (fd >= 0 && (fstat(fd, &st) || !source_stamp(&st, stamp))) stamp[0] = UINT64_MAX;
    return fd;
}

uint32_t gp_store_images(char *path, bool required, uint64_t *stamp, void *body,
                         size_t body_size, void *header, size_t header_size) {
    if (stamp[0] == UINT64_MAX || body_size > UINT32_MAX || header_size > UINT32_MAX) return 0;
    uint32_t hash = image_checksum(path, strlen(path));
    struct record *old = find_record(hash);
    if (!old && record_count == MAX_RECORDS) return 0;
    char name[PATH_CAP];
    int dir = cache_parent(name, path, index_build, true);
    if (dir < 0) return 0;
    struct record r = {
        .body = {body_size, image_checksum(body, body_size)},
        .header = {header_size, image_checksum(header, header_size)},
        .path_hash = hash,
    };
    char *suffix = name + strlen(name);
    strcpy(suffix, "-b");
    if (!write_entry(dir, name, body, body_size, old && old->body.checksum == r.body.checksum)) return 0;
    strcpy(suffix, "-h");
    if (!write_entry(dir, name, header, header_size, old && old->header.checksum == r.header.checksum)) return 0;
    memcpy(r.stamp, stamp, sizeof r.stamp);
    r.check = record_check(&r);
    insert_record(r, true);
    dirty = true;
    return required ? r.body.checksum : r.header.checksum;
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
