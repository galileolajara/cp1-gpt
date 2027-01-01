// The mutex protects queue membership, cache entries and page ownership.
// Source reads, parsing, client I/O and copying new images run outside it.
#include "pool.h"
#include "worker.h"
#include "ipc.h"
#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/resource.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#ifdef __APPLE__
#include <sys/event.h>
#elif defined(__linux__)
#include <sys/inotify.h>
#include <poll.h>
#endif
#include "server-build.h"

extern bool gp_header_stamp(int, const char *, uint64_t *);

enum { ENTRIES = 8192, BUCKETS = 4096, PAGE = 1024 };
typedef struct Entry Entry;
struct Entry {
    char path[PATH_BYTES];
    uint64_t stamp[7], last;
    Entry *chain, *next;
    enum { EMPTY, QUEUED, PARSING, READY, FAILED } state;
    unsigned bucket, refs, page, pages;
    bool retired;
    int watch;
    struct Answer result[2];
};

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t available = PTHREAD_COND_INITIALIZER, complete = PTHREAD_COND_INITIALIZER;
static Entry entries[ENTRIES], *buckets[BUCKETS], *unused, *head, *tail;
static unsigned char busy[MAX_MB * 1024 * 1024 / PAGE];
static unsigned capacity, next_page, used_pages, items, threads, active, peak;
static int reader, events = -1;
#ifdef __APPLE__
static int watch_limit;
#endif
static uint8_t *memory;
static uint64_t tick, requests, hits, joined, parses, refreshes, evictions, errors;

// Kernel events are hints. Comparing the complete file stamp on every
// request also handles dropped notifications, symlink changes and replace.
static int watch_path(const char *path) {
    if (events < 0) return -1;
#ifdef __APPLE__
    int fd = open(path, O_EVTONLY | O_CLOEXEC);
    if (fd < 0) return -1;
    if (fd >= watch_limit) { close(fd); return -1; }
    struct kevent change;
    EV_SET(&change, fd, EVFILT_VNODE, EV_ADD | EV_CLEAR,
           NOTE_DELETE | NOTE_WRITE | NOTE_ATTRIB | NOTE_RENAME | NOTE_EXTEND, 0, NULL);
    if (kevent(events, &change, 1, NULL, 0, NULL) == 0) return fd;
    close(fd);
#elif defined(__linux__)
    return inotify_add_watch(events, path, IN_CLOSE_WRITE | IN_MOVE_SELF | IN_DELETE_SELF | IN_ATTRIB);
#endif
    return -1;
}

static void unwatch(int id) {
    if (id < 0) return;
#ifdef __APPLE__
    close(id);
#elif defined(__linux__)
    inotify_rm_watch(events, id);
#endif
}

static void reclaim(Entry *e) {
    if (e->refs || e->state == PARSING || e->state == QUEUED) return;
    if (e->pages) {
        memset(busy + e->page, 0, e->pages);
        used_pages -= e->pages;
    }
    e->state = EMPTY;
    e->next = unused;
    unused = e;
}

static void retire(Entry *e) {
    if (e->retired) return;
    Entry **link = buckets + e->bucket;
    while (*link != e) link = &(*link)->chain;
    *link = e->chain;
    unwatch(e->watch);
    e->retired = true;
    items--;
    reclaim(e);
}

static void release(Entry *e) {
    if (e && !--e->refs && e->retired) reclaim(e);
}

static bool evict(void) {
    Entry *oldest = NULL;
    for (unsigned i = 0; i < ENTRIES; ++i) {
        Entry *e = entries + i;
        if (e->state == READY && !e->refs && !e->retired && (!oldest || e->last < oldest->last))
            oldest = e;
    }
    if (!oldest) return false;
    evictions++;
    retire(oldest);
    return true;
}

static bool reserve_pages(Entry *e, size_t bytes) {
    unsigned n = (bytes + PAGE - 1) / PAGE, limit = capacity / PAGE;
    if (!n || n > limit) return false;
    do {
        if (limit - used_pages < n) continue;
        unsigned run = 0;
        for (unsigned i = 0; i < limit + n; i++) {
            if (next_page == limit) { next_page = 0; run = 0; }
            run = busy[next_page++] ? 0 : run + 1;
            if (run == n) {
                e->page = next_page - n;
                e->pages = n;
                used_pages += n;
                memset(busy + e->page, 1, n);
                return true;
            }
        }
    } while (evict());
    return false;
}

static unsigned bucket_for(const char *path) {
    uint32_t hash = 2166136261u;
    while (*path) hash = (hash ^ (uint8_t)*path++) * 16777619u;
    return hash % BUCKETS;
}

// One producer per path and stamp. Body and interface consumers wait on
// the same job. A client holds its lease until it asks for the next batch.
static Entry *request(const char *path, const uint64_t *stamp, bool background) {
    unsigned b = bucket_for(path);
    if (!background) requests++;
    for (Entry *e = buckets[b]; e; e = e->chain) {
        if (strcmp(e->path, path)) continue;
        if (memcmp(e->stamp, stamp, sizeof e->stamp)) { retire(e); break; }
        if (!background) {
            if (e->state == READY) hits++;
            else joined++;
            e->refs++;
            e->last = ++tick;
        }
        return e;
    }
    if (!unused && !evict()) return NULL;
    Entry *e = unused;
    unused = e->next;
    strcpy(e->path, path);
    memcpy(e->stamp, stamp, sizeof e->stamp);
    e->bucket = b;
    e->chain = buckets[b];
    buckets[b] = e;
    e->refs = background ? 0 : 1;
    e->last = ++tick;
    e->state = QUEUED;
    e->pages = 0;
    e->watch = -1;
    e->retired = false;
    e->next = NULL;
    items++;
    if (background) refreshes++;
    if (tail) tail->next = e;
    else head = e;
    tail = e;
    pthread_cond_signal(&available);
    return e;
}

static void *worker(void *workspace) {
    for (;;) {
        pthread_mutex_lock(&lock);
        while (!head) pthread_cond_wait(&available, &lock);
        Entry *e = head;
        head = e->next;
        if (!head) tail = NULL;
        e->state = PARSING;
        if (++active > peak) peak = active;
        parses++;
        pthread_mutex_unlock(&lock);

        Images images = {0};
        bool ok = parse_source(workspace, e->path, e->stamp, &images);
        int watch = ok ? watch_path(e->path) : -1;
        pthread_mutex_lock(&lock);
        ok = ok && !e->retired && reserve_pages(e, images.size[0] + images.size[1]);
        if (ok) {
            pthread_mutex_unlock(&lock);
            unsigned offset = e->page * PAGE;
            for (int i = 0; i < 2; ++i) {
                memcpy(memory + offset, images.data[i], images.size[i]);
                e->result[i] = (struct Answer){offset, images.size[i], images.crc[i]};
                offset += images.size[i];
            }
            pthread_mutex_lock(&lock);
        }
        active--;
        if (ok && !e->retired) {
            e->state = READY;
            e->watch = watch;
        } else {
            unwatch(watch);
            e->state = FAILED;
            if (e->retired) reclaim(e);
            else { errors++; retire(e); }
        }
        pthread_cond_broadcast(&complete);
        pthread_mutex_unlock(&lock);
    }
}

static void *monitor(void *arg) {
    // Coalesce editor bursts. Periodic checks cover missing watches and
    // changes between the read and installation of a watch.
    for (;;) {
        if (events < 0) usleep(250000);
#ifdef __APPLE__
        else {
            struct kevent changes[128];
            struct timespec timeout = {2,0};
            kevent(events, NULL, 0, changes, 128, &timeout);
        }
#elif defined(__linux__)
        else {
            struct pollfd p = {events, POLLIN, 0};
            if (poll(&p, 1, 2000) > 0) {
                char buf[8192];
                while (read(events, buf, sizeof buf) > 0) {}
            }
        }
#endif
        usleep(20000);
        pthread_mutex_lock(&lock);
        for (unsigned i = 0; i < ENTRIES; ++i) {
            Entry *e = entries + i;
            char path[PATH_BYTES];
            uint64_t stamp[7];
            if (e->state != READY || e->retired) continue;
            e->refs++;
            strcpy(path, e->path);
            pthread_mutex_unlock(&lock);
            bool ok = gp_header_stamp(-1, path, stamp);
            pthread_mutex_lock(&lock);
            if (!e->retired) {
                if (ok && memcmp(stamp, e->stamp, sizeof stamp)) request(path, stamp, true);
                else if (!ok) retire(e);
            }
            release(e);
        }
        pthread_mutex_unlock(&lock);
    }
}

bool pool_start(char *temporary, unsigned mb, unsigned workers) {
    capacity = mb * 1024u * 1024u;
    int file = mkstemp(temporary);
    if (file < 0) return false;
    reader = open(temporary, O_RDONLY | O_CLOEXEC | O_NOFOLLOW);
    unlink(temporary);
    if (reader < 0 || ftruncate(file, capacity)) return false;
    memory = mmap(NULL, capacity, PROT_READ | PROT_WRITE, MAP_SHARED, file, 0);
    close(file);
    if (memory == MAP_FAILED) return false;
    for (unsigned i = 0; i < ENTRIES; ++i) { entries[i].next = unused; unused = entries + i; }
#ifdef __APPLE__
    // Leave descriptors available for clients and workers on macOS.
    struct rlimit limit;
    if (!getrlimit(RLIMIT_NOFILE, &limit))
        watch_limit = (int)(limit.rlim_cur > 16384 ? 16384 : limit.rlim_cur) - workers - 72;
    events = kqueue();
#elif defined(__linux__)
    events = inotify_init1(IN_NONBLOCK | IN_CLOEXEC);
#endif
    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_attr_setstacksize(&attr, 8 * 1024 * 1024);
    pthread_t t;
    for (; threads < workers; ++threads) {
        void *space = mmap(NULL, WORKSPACE, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
        if (space == MAP_FAILED || pthread_create(&t, &attr, worker, space)) break;
        pthread_detach(t);
    }
    pthread_attr_destroy(&attr);
    if (!threads || pthread_create(&t, NULL, monitor, NULL)) return false;
    pthread_detach(t);
    return true;
}

void pool_serve(int fd) {
    struct Welcome welcome = {GP_BUILD_CRC32C, capacity};
    if (!send_map(fd, reader, &welcome)) return;
    Entry *pinned[BATCH];
    unsigned leases = 0;
    for (;;) {
        struct Frame frame;
        if (!receive_bytes(fd, &frame, sizeof frame) || !frame.count || frame.count > BATCH) break;
        unsigned char packet[BATCH * (sizeof(struct Query) + PATH_BYTES)];
        if (frame.bytes > sizeof packet || !receive_bytes(fd, packet, frame.bytes)) break;
        struct Answer results[BATCH] = {0};
        unsigned kind[BATCH];
        size_t pos = 0;
        pthread_mutex_lock(&lock);
        while (leases) release(pinned[--leases]);
        for (; leases < frame.count; ++leases) {
            struct Query query;
            if (frame.bytes - pos < sizeof query) break;
            memcpy(&query, packet + pos, sizeof query);
            pos += sizeof query;
            if (query.header > 1 || !query.length || query.length >= PATH_BYTES ||
                query.length > frame.bytes - pos || packet[pos] != '/' ||
                memchr(packet + pos, 0, query.length)) break;
            char path[PATH_BYTES];
            memcpy(path, packet + pos, query.length);
            path[query.length] = 0;
            pos += query.length;
            kind[leases] = query.header;
            pinned[leases] = request(path, query.stamp, false);
        }
        bool ok = leases == frame.count && pos == frame.bytes;
        // Coalesce ready replies into a single send. Preserve discovery
        // order even when workers complete in a different order.
        unsigned sent = 0;
        while (ok && sent < leases) {
            unsigned end = sent;
            while (end < leases) {
                Entry *e = pinned[end];
                if (e && (e->state == QUEUED || e->state == PARSING)) break;
                if (e && e->state == READY) results[end] = e->result[kind[end]];
                end++;
            }
            if (end == sent) {
                pthread_cond_wait(&complete, &lock);
                continue;
            }
            pthread_mutex_unlock(&lock);
            ok = send_bytes(fd, results + sent, (end - sent) * sizeof *results);
            pthread_mutex_lock(&lock);
            sent = end;
        }
        pthread_mutex_unlock(&lock);
        if (!ok) break;
    }
    pthread_mutex_lock(&lock);
    while (leases) release(pinned[--leases]);
    pthread_mutex_unlock(&lock);
}

void pool_clear(const char *prefix) {
    size_t len = strlen(prefix);
    pthread_mutex_lock(&lock);
    for (unsigned i = 0; i < ENTRIES; ++i) {
        Entry *e = entries + i;
        if (e->state != EMPTY && !e->retired && !strncmp(e->path, prefix, len) &&
            (!len || !e->path[len] || e->path[len] == '/' || prefix[len-1] == '/')) retire(e);
    }
    pthread_mutex_unlock(&lock);
}

void pool_stats(char *out, size_t size) {
    pthread_mutex_lock(&lock);
    snprintf(out, size, "PID %ld\nBuild %08x\nWorkers %u\nActive %u\nPeak %u\n"
             "Files %u\nCache bytes %u\nLimit bytes %u\nRequests %llu\nHits %llu\n"
             "Coalesced %llu\nParses %llu\nRefreshes %llu\nEvictions %llu\nFallbacks %llu\n",
             (long)getpid(), GP_BUILD_CRC32C, threads, active, peak, items, used_pages * PAGE, capacity,
             (unsigned long long)requests, (unsigned long long)hits, (unsigned long long)joined,
             (unsigned long long)parses, (unsigned long long)refreshes,
             (unsigned long long)evictions, (unsigned long long)errors);
    pthread_mutex_unlock(&lock);
}
