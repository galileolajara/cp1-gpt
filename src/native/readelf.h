/* Little-endian ELF64 ET_REL, including Clang's non-relaxed GOT loads. */
static unsigned elf_fix_kind(unsigned type) {
    if (!arm) {
        if (type == 1) return PTR64;
        if (type == 2) return ADDRESS;
        if (type == 4) return CALL;
        if (type == 9 || type == 41 || type == 42) return GOT;
    } else {
        if (type == 257) return PTR64;
        if (type == 261) return REL32;
        if (type == 275 || type == 276) return PAGE;
        if (type == 277) return LOW12;
        if (type == 278) return LOAD0;
        if (type == 282 || type == 283) return CALL;
        if (type >= 284 && type <= 286) return LOAD1 + type - 284;
        if (type == 299) return LOAD4;
        if (type == 311) return GOT_PAGE;
        if (type == 312) return GOT_LOAD;
    }
    native_error("Unsupported ELF relocation");
    return 0;
}

static void read_elf(ObjectFile *o) {
    uint8_t *h = span_at(o, 0, 64);
    if (memcmp(h, "\177ELF\2\1\1", 7) || get16(h + 16) != 1 ||
        get16(h + 18) != (arm ? 183 : 62) || get16(h + 58) != 64)
        native_error("Expected an ELF64 object for this target");
    unsigned count = get16(h + 60), symidx = 0;
    uint8_t *table = span_at(o, get64(h + 40), 64 * count);
    for (unsigned i = 1; i < count; i++) {
        if (get32(table + 64 * i + 4) == 2) symidx = i;
    }
    if (!symidx) native_error("Missing ELF symbol table");
    uint8_t *sym = table + symidx * 64;
    unsigned length = bounded_size(get64(sym + 32)), stridx = get32(sym + 40);
    if (stridx >= count || get64(sym + 56) != 24 || length % 24) native_error("Invalid ELF symbol table");
    uint8_t *symbols_in = span_at(o, get64(sym + 24), length);
    uint8_t *str = table + stridx * 64;
    unsigned bytes = bounded_size(get64(str + 32));
    uint8_t *names = span_at(o, get64(str + 24), bytes);
    input_tables(o, count - 1, length / 24);
    for (unsigned i = 1; i < count; i++) {
        uint8_t *r = table + 64 * i;
        unsigned type = get32(r + 4), flags = get32(r + 8);
        if (!(flags & 2)) continue;
        if ((flags & 0x400) || (type != 1 && type != 8)) native_error("Unsupported allocated ELF section");
        unsigned sec = type == 8 ? BSS : (flags & 4) ? TEXT : DATA;
        merge_part(o, i, sec, get64(r + 24), get64(r + 32), bounded_size(get64(r + 48)), 0);
    }
    for (unsigned i = 1; i < o->count; i++) {
        uint8_t *r = symbols_in + 24 * i;
        unsigned idx = get16(r + 6), binding = r[4] >> 4;
        if (idx == 0xfff2) { // SHN_COMMON: st_value holds alignment.
            common_symbol(o,i,obj_name(names,bytes,get32(r)),get64(r+16),get64(r+8));
            continue;
        }
        if (idx == 0xfff1) continue; // file or absolute metadata
        input_symbol(o, i, obj_name(names, bytes, get32(r)), idx, get64(r + 8), binding == 0, binding == 2);
    }
    for (unsigned i = 1; i < count; i++) {
        uint8_t *r = table + 64 * i;
        if (get32(r + 4) != 4) continue;
        unsigned idx = get32(r + 44), size = bounded_size(get64(r + 32));
        if (idx >= count || get32(r + 40) != symidx || get64(r + 56) != 24 || size % 24)
            native_error("Invalid ELF relocation table");
        InputPart *p = o->part + idx;
        if (!p->sec) continue;
        uint8_t *items = span_at(o, get64(r + 24), size);
        for (unsigned j = 0; j < size; j += 24) {
            uint8_t *item = items + j;
            unsigned kind = elf_fix_kind(get32(item + 8));
            uint64_t off = get64(item);
            fix_site(p, off, kind == PTR64 ? 8 : 4);
            add_fix(p->sec, p->base + off, kind, mapped(o, get32(item + 12)), get64(item + 16));
        }
    }
}
