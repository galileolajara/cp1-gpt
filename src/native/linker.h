/* One link per native invocation. Both the backend's live sections and the
 * three object readers feed the same section-relative symbol and fixup model.
 * All storage belongs to the job arena, including names borrowed from objects. */
#include <stdio.h>
#ifdef _WIN32
#include <unistd.h>
#endif

#define writable (&sections[DATA].bytes)
#define LINK_BUCKETS 4096
typedef struct {
    const char *name;
    unsigned section, value, next, slot, stub, library, ordinal;
    unsigned common_size, common_align;
    bool referenced, indirect, weak, iat;
} LinkSymbol;
typedef struct {
    LinkSymbol *target;
    int64_t addend;
    unsigned section, offset, kind;
} LinkFix;
static Buffer names_in_link, fixups;
static unsigned heads[LINK_BUCKETS];
static unsigned start_pc;

static uint16_t get16(const uint8_t *ptr) {
    uint16_t v; memcpy(&v, ptr, 2); return v;
}
static uint32_t get32(const uint8_t *ptr) {
    uint32_t v; memcpy(&v, ptr, 4); return v;
}
static uint64_t get64(const uint8_t *ptr) {
    uint64_t v; memcpy(&v, ptr, 8); return v;
}
static void put64(Buffer *b, unsigned at, uint64_t v) {
    if (at > b->len || b->len - at < 8) native_error("Invalid 64-bit relocation");
    memcpy(b->data + at, &v, 8);
}
static void named_error(const char *msg, const char *name) {
    char text[512];
    snprintf(text, sizeof(text), "%s '%s'", msg, name);
    native_error(text);
}
static unsigned name_count(void) { return names_in_link.len / sizeof(LinkSymbol *); }
static LinkSymbol *link_name(unsigned index) { return ((LinkSymbol **)names_in_link.data)[index]; }
static LinkSymbol *intern_link(const char *name, bool local) {
    unsigned hash = 0;
    if (!local) {
        if (!*name) native_error("Unnamed external symbol");
        for (unsigned i = 0; name[i]; i++) hash = hash * 33 + (uint8_t)name[i];
        hash &= LINK_BUCKETS - 1;
        for (unsigned j = heads[hash]; j; j = link_name(j - 1)->next) {
            LinkSymbol *found = link_name(j - 1);
            if (!strcmp(found->name, name)) return found;
        }
    }
    LinkSymbol *s = grow(NULL, sizeof(LinkSymbol));
    s->name = name;
    append(&names_in_link, &s, sizeof(s));
    if (!local) {
        s->next = heads[hash];
        heads[hash] = name_count();
    }
    return s;
}
static void define_link(LinkSymbol *s, unsigned sec, unsigned value, bool weak) {
    if (s->section && weak) return;
    if (s->section && !s->weak) named_error("Duplicate symbol", s->name);
    s->section = sec;
    s->value = value;
    s->weak = weak;
}
static unsigned fix_count(void) { return fixups.len / sizeof(LinkFix); }
static LinkFix *link_fix(unsigned i) { return ((LinkFix *)fixups.data) + i; }
static bool uses_slot(unsigned kind) { return kind == GOT || kind == GOT_PAGE || kind == GOT_LOAD; }
static void add_fix(unsigned sec, unsigned pos, unsigned kind, LinkSymbol *s, int64_t extra) {
    if (!s) native_error("Relocation refers to an unsupported symbol");
    if (extra < INT32_MIN || extra > INT32_MAX) native_error("Relocation addend out of range");
    LinkFix f = {s, extra, sec, pos, kind};
    append(&fixups, &f, sizeof(f));
    s->referenced = true;
    if (uses_slot(kind)) s->indirect = true;
}
static unsigned symbol_rva(LinkSymbol *s) {
    if (s->iat) return sections[DATA].address + s->slot;
    if (!s->section) return sections[TEXT].address + s->stub;
    return sections[s->section].address + s->value;
}
static void backend_symbols(void) {
    LinkSymbol **map = grow(NULL, (symbol_count + 1) * sizeof(LinkSymbol *));
    for (unsigned i = 0; i < symbol_count; i++) {
        Symbol *s = symbols + i;
        if (!s->used) continue;
        s->index = i;
        map[i] = intern_link(s->name, s->local);
        if (s->section) define_link(map[i], s->section, s->value, false);
    }
    for (int sec = TEXT; sec <= XDATA; sec++) {
        for (unsigned i = 0; i < reloc_count(sec); i++) {
            Relocation *r = relocs(sec) + i;
            int extra = arm ? 0 : -4;
            if (r->type == RVA) extra = get32(sections[sec].bytes.data + r->at);
            add_fix(sec, r->at, r->type, map[r->symbol->index], extra);
        }
    }
}

/* Calls target a small, position-independent jump through a loader-filled
 * slot. Local definitions can be addressed directly, even across inputs. */
static void import_stub(LinkSymbol *s) {
    s->stub = code->len;
    if (arm) {
        add_fix(TEXT, code->len, GOT_PAGE, s, 0);
        a64(0x90000010); // adrp x16, slot
        add_fix(TEXT, code->len, GOT_LOAD, s, 0);
        a64(0xf9400210); // ldr x16, [x16, #lo12]
        a64(0xd61f0200); // br x16
    } else {
        x8(0xff); x8(0x25);
        add_fix(TEXT, code->len, GOT, s, -4);
        dword(code, 0);
    }
}
static void apply_fixes(uint64_t base) {
    for (unsigned i = 0; i < fix_count(); i++) {
        LinkFix *f = link_fix(i);
        LinkSymbol *s = f->target;
        Section *part = sections + f->section;
        unsigned at = f->offset, kind = f->kind;
        int64_t pc = part->address + at;
        int64_t target = symbol_rva(s);
        if (uses_slot(kind)) target = sections[DATA].address + s->slot;
        target += f->addend;
        if (kind == PTR64) {
            put64(&part->bytes, at, base + target);
            continue;
        }
        int64_t delta = target - pc;
        if (delta > INT32_MAX || delta < INT32_MIN) native_error("Relative relocation out of range");
        unsigned value = delta;
        if (kind == RVA) value = target;
        else if (arm && kind != REL32) {
            unsigned ins = get32(part->bytes.data + at);
            if (kind == CALL) {
                if ((delta & 3) || delta < -134217728 || delta >= 134217728)
                    native_error("ARM64 branch out of range");
                value = (ins & 0xfc000000u) | ((value >> 2) & 0x03ffffff);
            } else if (kind == PAGE || kind == GOT_PAGE) {
                unsigned pages = (target >> 12) - (pc >> 12);
                value = (ins & 0x9f00001fu) | ((pages & 3) << 29) | ((pages & 0x1ffffc) << 3);
            } else {
                unsigned shift = kind == GOT_LOAD ? 3 : kind == LOW12 ? 0 : kind - LOAD0;
                if (shift > 4 || (target & ((1 << shift) - 1))) native_error("Invalid page offset");
                value = (ins & 0xffc003ffu) | (((unsigned)target & 4095) >> shift << 10);
            }
        }
        patch(&part->bytes, at, value);
    }
}

#include "readobj.h"
#include "shared.h"
#include "startup.h"
#include "elf.h"
#include "pe.h"
#include "macho.h"
#include "execute.h"

static LinkSymbol *collect_inputs(char **paths, unsigned count) {
    memset(heads, 0, sizeof(heads));
    memset(&names_in_link, 0, sizeof(Buffer));
    memset(&fixups, 0, sizeof(Buffer));
    backend_symbols();
    for (unsigned i = 0; i < count; i++) read_object(paths[i]);
    gp_location("<link>", 1, 1);
    // Coalesce tentative definitions only after seeing every strong one.
    for (unsigned i = 0; i < name_count(); ++i) {
        LinkSymbol *s = link_name(i);
        if (s->common_size && (!s->section || s->weak)) {
            unsigned base = align_up(sections[BSS].size, s->common_align);
            define_link(s,BSS,base,false);
            sections[BSS].size = add_size(base,s->common_size);
        }
    }
    LinkSymbol *entry = intern_link(platform == DARWIN ? "_main" : "main", false);
    if (entry->section != TEXT || entry->value >= code->len) native_error("Missing entry point 'main'");
    pad_to(code, 16);
    return entry;
}

static Buffer link_image(char **paths, unsigned count, bool save) {
    LinkSymbol *entry = collect_inputs(paths, count);
    start_pc = code->len;
    if (save) {
        if (platform == DARWIN) start_pc = entry->value;
        else if (platform == LINUX) linux_start(entry);
        else windows_start(entry);
    }
#ifndef CM1_SELF
    load_libraries();
#endif
    prepare_imports();
    Buffer image = {0};
    if (save) {
        if (platform == DARWIN) image = executable_macho();
        else if (platform == WINDOWS) image = executable_pe();
        else image = executable_elf();
    }
    if (run_argv) prepare_execution(entry->value, save);
    return image;
}
