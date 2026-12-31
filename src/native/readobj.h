/* Readers for the relocatable subset supported by the native backend. All
 * on-disk offsets, counts, string offsets and patch sites are untrusted. */
typedef struct {
    unsigned sec, base, size;
    uint64_t address;
    LinkSymbol *anchor;
} InputPart;
typedef struct {
    uint8_t *data;
    unsigned size, parts, count;
    InputPart *part;
    LinkSymbol **map;
} ObjectFile;

static uint8_t *span_at(ObjectFile *o, uint64_t pos, uint64_t len) {
    if (pos > o->size || len > o->size - pos) native_error("Truncated object file");
    return o->data + pos;
}
static unsigned bounded_size(uint64_t n) {
    if (n > INT32_MAX) native_error("Object section too large");
    return n;
}
static const char *obj_name(uint8_t *str, unsigned length, unsigned off) {
    if (off >= length || !memchr(str + off, 0, length - off)) native_error("Invalid object symbol name");
    return (char *)str + off;
}
static void input_tables(ObjectFile *o, unsigned parts, unsigned count) {
    if (parts > 65536 || count > o->size) native_error("Invalid object table size");
    o->parts = parts; o->count = count;
    o->part = grow(NULL, sizeof(InputPart) * (parts + 1));
    o->map = grow(NULL, sizeof(LinkSymbol *) * (count + 1));
}
static void merge_part(ObjectFile *o, unsigned idx, unsigned sec, uint64_t pos, uint64_t size,
                       unsigned align, uint64_t address) {
    if (!align) align = 1;
    if (align > 4096 || (align & (align - 1))) native_error("Unsupported object section alignment");
    InputPart *p = o->part + idx;
    p->sec = sec; p->size = bounded_size(size); p->address = address;
    if (sec == BSS) {
        p->base = align_up(sections[BSS].size, align);
        sections[BSS].size = add_size(p->base, p->size);
    } else {
        Buffer *b = &sections[sec].bytes;
        p->base = pad_to(b, align);
        append(b, span_at(o, pos, size), p->size);
    }
    p->anchor = intern_link("", true);
    define_link(p->anchor, sec, p->base, false);
}
static void input_symbol(ObjectFile *o, unsigned i, const char *name, unsigned idx,
                         uint64_t value, bool local, bool weak) {
    if (idx > o->parts) native_error("Invalid object symbol section");
    if (idx && !o->part[idx].sec) return;
    LinkSymbol *s = intern_link(name, local);
    o->map[i] = s;
    if (!idx) return;
    InputPart *p = o->part + idx;
    if (value < p->address || value - p->address > p->size)
        named_error("Symbol outside section", name);
    define_link(s, p->sec, p->base + (value - p->address), weak);
}
static void common_symbol(ObjectFile *o, unsigned i, const char *name, uint64_t size, uint64_t align) {
    if (!align) align = 1;
    if (align > 4096 || (align & (align-1))) native_error("Unsupported common alignment");
    LinkSymbol *s = intern_link(name,false);
    o->map[i] = s;
    if (s->common_size < size) s->common_size = bounded_size(size);
    if (s->common_align < align) s->common_align = align;
}
static LinkSymbol *mapped(ObjectFile *o, unsigned i) {
    if (i >= o->count || !o->map[i]) native_error("Invalid object relocation symbol");
    return o->map[i];
}
static uint8_t *fix_site(InputPart *p, uint64_t off, unsigned width) {
    if (!p->sec || p->sec == BSS || off > p->size || width > p->size - off)
        native_error("Relocation outside section");
    if (width == 8 && p->sec != DATA) native_error("Absolute pointer outside data");
    return sections[p->sec].bytes.data + p->base + off;
}
static unsigned load_kind(unsigned ins) {
    if ((ins & 0x3b000000) != 0x39000000) return LOW12;
    if ((ins & 0x04800000) == 0x04800000) return LOAD4;
    return LOAD0 + (ins >> 30);
}

static void macho_reloc(ObjectFile *o, InputPart *p, uint8_t *table, unsigned count) {
    int addend = 0;
    for (unsigned i = 0; i < count; i++) {
        uint8_t *r = table + 8 * i;
        unsigned off = get32(r), bits = get32(r + 4), type = bits >> 28;
        unsigned idx = bits & 0xffffff, length = (bits >> 25) & 3;
        bool external = (bits >> 27) & 1;
        if (arm && type == 10) {
            if (i + 1 == count || get32(r + 8) != off) native_error("Unpaired Mach-O addend");
            addend = (int32_t)(idx << 8) >> 8;
            continue;
        }
        if (length != (type ? 2 : 3)) native_error("Unsupported Mach-O relocation width");
        uint8_t *site = fix_site(p, off, type ? 4 : 8);
        if (!external && (!idx || idx > o->parts)) native_error("Invalid Mach-O section ordinal");
        LinkSymbol *s = external ? mapped(o, idx) : o->part[idx].anchor;
        int64_t extra = addend;
        addend = 0;
        unsigned kind = PTR64;
        if (!type) {
            extra = get64(site);
            if (!external) extra -= o->part[idx].address;
        } else if (arm) {
            if (!external) native_error("Unsupported ARM64 local relocation");
            if (type == 2) kind = CALL;
            else if (type == 3) kind = PAGE;
            else if (type == 4) kind = load_kind(get32(site));
            else if (type == 5) kind = GOT_PAGE;
            else if (type == 6) kind = GOT_LOAD;
            else native_error("Unsupported Mach-O ARM64 relocation");
        } else {
            if (type == 2) kind = CALL;
            else if (type == 3 || type == 4) kind = GOT;
            else if (type == 1 || (type >= 6 && type <= 8)) kind = ADDRESS;
            else native_error("Unsupported Mach-O x64 relocation");
            extra = (int32_t)get32(site) - 4ll;
            if (!external) extra += p->address + off + 4 - o->part[idx].address;
        }
        add_fix(p->sec, p->base + off, kind, s, extra);
    }
}

static void read_macho(ObjectFile *o) {
    uint8_t *hdr = span_at(o, 0, 32);
    if (get32(hdr) != 0xfeedfacf || get32(hdr + 4) != (arm ? 0x100000c : 0x1000007) ||
        get32(hdr + 12) != 1) native_error("Expected a Mach-O object for this target");
    unsigned pos = 32, parts = 0;
    uint8_t *records = NULL, *sym = NULL;
    for (unsigned i = 0; i < get32(hdr + 16); i++) {
        uint8_t *cmd = span_at(o, pos, 8);
        unsigned n = get32(cmd + 4);
        if (n < 8) native_error("Invalid Mach-O command");
        span_at(o, pos, n);
        if (get32(cmd) == 0x19) {
            if (records || n < 72 || get32(cmd + 64) > (n - 72) / 80)
                native_error("Invalid Mach-O section table");
            records = cmd + 72; parts = get32(cmd + 64);
        } else if (get32(cmd) == 2 && n >= 24) sym = cmd;
        pos += n;
    }
    if (!records || !sym) native_error("Missing Mach-O object tables");
    unsigned count = get32(sym + 12), length = get32(sym + 20);
    uint8_t *table = span_at(o, get32(sym + 8), 16ull * count);
    uint8_t *names = span_at(o, get32(sym + 16), length);
    input_tables(o, parts, count);
    for (unsigned i = 1; i <= parts; i++) {
        uint8_t *r = records + 80 * (i - 1);
        unsigned flags = get32(r + 64), power = get32(r + 52);
        if ((flags & 0x2000000) || !strncmp((char *)r, "__eh_frame", 10) ||
            !strncmp((char *)r, "__compact_unwind", 16)) continue;
        if (power > 12 || ((flags & 255) >= 9 && (flags & 255) != 14)) native_error("Unsupported Mach-O section");
        unsigned sec = (flags & 255) == 1 ? BSS : (flags & 0x80000400u) ? TEXT : DATA;
        merge_part(o, i, sec, get32(r + 48), get64(r + 40), 1u << power, get64(r + 32));
    }
    for (unsigned i = 0; i < count; i++) {
        uint8_t *r = table + 16 * i;
        if (r[4] & 0xe0) continue;
        unsigned type = r[4] & 14;
        if (type != 14 && type != 0) continue;
        if (!type && get64(r + 8)) {
            common_symbol(o,i,obj_name(names,length,get32(r)),get64(r+8),1u << (r[7] & 15));
            continue;
        }
        input_symbol(o, i, obj_name(names, length, get32(r)), r[5], get64(r + 8),
                     !(r[4] & 1), (r[6] & 0x80) != 0);
    }
    for (unsigned i = 1; i <= parts; i++) {
        uint8_t *r = records + 80 * (i - 1);
        unsigned n = get32(r + 60);
        if (o->part[i].sec) macho_reloc(o, o->part + i, span_at(o, get32(r + 56), 8ull * n), n);
    }
}

#include "readelf.h"
#include "readcoff.h"

static void read_input(ObjectFile *obj, int fd) {
    int64_t end = lseek(fd, 0, SEEK_END);
    if (end < 1 || end > 64 * 1024 * 1024 || lseek(fd, 0, SEEK_SET) != 0) {
        close(fd);
        native_error("Invalid input object size");
    }
    obj->size = end;
    obj->data = gp_resize(NULL, obj->size);
    if (!obj->data || gp_failed) { close(fd); native_error("Object exceeds workspace"); }
    unsigned pos = 0;
    while (pos < obj->size) {
        int64_t n = read(fd, obj->data + pos, obj->size - pos);
        if (n <= 0) { close(fd); native_error("Cannot read input object"); }
        pos += n;
    }
    close(fd);
}

static void read_object(char *path) {
    char loc[512];
    snprintf(loc, sizeof(loc), "<object %s>", path);
    gp_location(loc, 1, 1);
    int fd = open(path, O_RDONLY);
    if (fd < 0) native_error("Cannot open input object");
    ObjectFile obj = {0};
    read_input(&obj,fd);
    if (platform == DARWIN) read_macho(&obj);
    else if (platform == LINUX) read_elf(&obj);
    else read_coff(&obj);
}
