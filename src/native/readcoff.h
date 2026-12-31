/* COFF uses implicit addends. PDATA and XDATA retain their own ranges
 * so that the PE exception directory can cover all input functions. */
static void coff_reloc(ObjectFile *o, InputPart *p, uint8_t *r) {
    unsigned off = get32(r), type = get16(r + 8);
    LinkSymbol *s = mapped(o, get32(r + 4));
    bool pointer = type == (arm ? 14 : 1);
    uint8_t *site = fix_site(p, off, pointer ? 8 : 4);
    int64_t extra = (int32_t)get32(site);
    unsigned kind = RVA;
    if (pointer) { kind = PTR64; extra = get64(site); }
    else if (!arm) {
        if (type >= 4 && type <= 9) { kind = ADDRESS; extra -= type; }
        else if (type != 3) native_error("Unsupported COFF x64 relocation");
    } else if (type != 2) {
        unsigned bits = get32(site);
        if (type == 3) {
            kind = CALL;
            extra = (int32_t)(bits << 6) >> 4;
        } else if (type == 4) {
            kind = PAGE;
            unsigned pages = ((bits >> 29) & 3) | ((bits >> 3) & 0x1ffffc);
            extra = (int32_t)(pages << 11) >> 11;
        } else if (type == 6 || type == 7) {
            kind = type == 6 ? LOW12 : load_kind(bits);
            extra = (bits >> 10) & 4095;
            if (kind >= LOAD0) extra <<= kind - LOAD0;
        } else native_error("Unsupported COFF ARM64 relocation");
    }
    add_fix(p->sec, p->base + off, kind, s, extra);
}

static void read_coff(ObjectFile *o) {
    uint8_t *h = span_at(o, 0, 20);
    if (get16(h) != (arm ? 0xaa64 : 0x8664) || get16(h + 16))
        native_error("Expected a COFF object for this target");
    unsigned count = get16(h + 2), n = get32(h + 12);
    uint8_t *records = span_at(o, 20, count * 40);
    uint8_t *table = span_at(o, get32(h + 8), 18ull * n);
    uint64_t pos = get32(h + 8) + 18ull * n;
    unsigned length = get32(span_at(o, pos, 4));
    uint8_t *names = span_at(o, pos, length);
    input_tables(o, count, n);
    for (unsigned i = 1; i <= count; i++) {
        uint8_t *r = records + 40 * (i - 1);
        unsigned flags = get32(r + 36), power = (flags >> 20) & 15;
        if (flags & 0x02000800) continue; // discardable debug and linker info
        unsigned sec = flags & 0x20 ? TEXT : flags & 0x80 ? BSS : DATA;
        if (!strncmp((char *)r, ".pdata", 6)) sec = PDATA;
        if (!strncmp((char *)r, ".xdata", 6)) sec = XDATA;
        unsigned alignment = power ? 1u << (power - 1) : 1;
        if (sec == PDATA) alignment = 4;
        merge_part(o, i, sec, get32(r + 20), get32(r + 16), alignment, 0);
    }
    for (unsigned i = 0; i < n; i++) {
        uint8_t *r = table + i * 18;
        unsigned idx = get16(r + 12);
        if (idx <= count && (r[16] == 2 || r[16] == 3)) {
            const char *name;
            if (get32(r)) {
                char *small = grow(NULL, 9);
                memcpy(small, r, 8);
                name = small;
            } else name = obj_name(names, length, get32(r + 4));
            bool comdat = idx && (get32(records + (idx - 1) * 40 + 36) & 0x1000);
            input_symbol(o, i, name, idx, get32(r + 8), r[16] == 3, comdat);
        }
        if (r[17] >= n - i) native_error("Truncated COFF auxiliary symbols");
        i += r[17];
    }
    for (unsigned i = 1; i <= count; i++) {
        InputPart *p = o->part + i;
        if (!p->sec) continue;
        uint8_t *r = records + 40 * (i - 1);
        unsigned off = get32(r + 24), total = get16(r + 32), first = 0;
        if (get32(r + 36) & 0x1000000) {
            total = get32(span_at(o, off, 10));
            first = 1;
        }
        uint8_t *items = span_at(o, off, 10ull * total);
        for (unsigned j = first; j < total; j++) coff_reloc(o, p, items + 10 * j);
    }
}
