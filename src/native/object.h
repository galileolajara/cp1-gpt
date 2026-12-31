/* Relocatable, little-endian 64-bit objects. Offsets in symbols and fixups
 * stay section-relative until the target writer assigns file addresses. */
typedef struct { uint8_t *data; uint32_t len, cap; } Buffer;

static uint32_t align_up(uint32_t value, unsigned boundary) {
    if (value > UINT32_MAX - boundary) native_error("Native section too large");
    return (value + boundary - 1) & ~(boundary - 1);
}
static unsigned space_for(Buffer *b, size_t size) {
    if (size > INT32_MAX - b->len) native_error("Native object too large");
    unsigned pos = b->len;
    b->len += size;
    if (b->len > b->cap) {
        b->cap = b->len < 256 ? 256 : b->len * 2;
        b->data = grow(b->data, b->cap);
    }
    return pos;
}
static unsigned append(Buffer *b, const void *src, size_t size) {
    unsigned at = space_for(b, size);
    if (size) memcpy(b->data + at, src, size);
    return at;
}
static void byte(Buffer *b, uint8_t v) { append(b, &v, 1); }
static void word(Buffer *b, uint16_t v) { append(b, &v, 2); }
static void dword(Buffer *b, uint32_t v) { append(b, &v, 4); }
static void qword(Buffer *b, uint64_t v) { append(b, &v, 8); }
static void patch(Buffer *b, unsigned offset, uint32_t v) {
    if (offset + 4 > b->len) native_error("Invalid native patch");
    memcpy(b->data + offset, &v, 4);
}
static unsigned pad_to(Buffer *b, unsigned alignment) {
    space_for(b, align_up(b->len, alignment) - b->len);
    return b->len;
}
static unsigned string(Buffer *b, const char *s) {
    return append(b, s, strlen(s) + 1);
}
static void fixed_name(Buffer *b, const char *s, unsigned width) {
    unsigned pos = space_for(b, width);
    memcpy(b->data + pos, s, strlen(s) < width ? strlen(s) : width);
}

enum { UNDEF, TEXT, DATA, BSS, PDATA, XDATA };
#define SECTION_COUNT 6
enum Fixup { CALL, ADDRESS, PAGE, LOW12, GOT, GOT_PAGE, GOT_LOAD, RVA,
             PTR64, LOAD0, LOAD1, LOAD2, LOAD3, LOAD4, REL32 };
typedef struct {
    const char *name;
    unsigned section, value, size, index;
    bool local, used, function;
} Symbol;
typedef struct { unsigned at, type; Symbol *symbol; } Relocation;
typedef struct {
    Buffer bytes, relocs;
    unsigned offset, address, relocation_offset, size;
} Section;
static Section sections[SECTION_COUNT];
static Symbol *symbols, *literal_pool;
static unsigned symbol_count;
#define code (&sections[TEXT].bytes)

static Symbol *symbol(const char *name, unsigned section, unsigned value, bool local) {
    Symbol *s = &symbols[symbol_count++];
    s->name = name;
    s->section = section;
    s->value = value;
    s->size = 0;
    s->index = 0;
    s->local = local;
    s->used = section != UNDEF;
    s->function = section == TEXT;
    return s;
}
static void relocate(unsigned section, unsigned at, enum Fixup type, Symbol *s) {
    if (!s->section && s->local) native_error("Missing static function definition");
    s->used = true;
    Relocation r = {at, type, s};
    append(&sections[section].relocs, &r, sizeof(r));
}
static unsigned reloc_count(unsigned i) { return sections[i].relocs.len / sizeof(Relocation); }
static Relocation *relocs(unsigned i) { return (Relocation *)sections[i].relocs.data; }

/* ELF64 uses explicit addends. A RIP-relative displacement is relative to
 * the byte following its four-byte field, hence the -4 addend. */
enum { RELA = 4, SYMS, STRS, NAMES, ELF_STACK };
#define ELF_COUNT 9
static Buffer write_elf(void) {
    const char *names[] = {"", ".text", ".data", ".bss", ".rela.text", ".symtab",
                           ".strtab", ".shstrtab", ".note.GNU-stack"};
    Buffer out = {0}, strings = {0}, shstr = {0}, sym = {0}, reloc = {0};
    byte(&strings, 0);
    space_for(&sym, 24);
    unsigned first_global = 1;
    for (int group = 0; group < 2; group++) {
        for (unsigned i = 0; i < symbol_count; i++) {
            Symbol *s = symbols + i;
            if (!s->used || s->local == group) continue;
            s->index = sym.len / 24;
            if (s->local) first_global++;
            dword(&sym, string(&strings, s->name));
            byte(&sym, (group << 4) | (s->function ? 2 : 1));
            byte(&sym, 0);
            word(&sym, s->section);
            qword(&sym, s->value);
            qword(&sym, s->size);
        }
    }
    /* x86-64 PLT32, PC32, GOTPCREL and AArch64 CALL26, ADR_PREL_PG_HI21,
     * ADD_ABS_LO12_NC, ADR_GOT_PAGE, LD64_GOT_LO12_NC. */
    const uint32_t types[] = {arm ? 283 : 4, 2, 275, 277, 9, 311, 312};
    for (unsigned i = 0; i < reloc_count(TEXT); i++) {
        Relocation r = relocs(TEXT)[i];
        qword(&reloc, r.at);
        dword(&reloc, types[r.type]);
        dword(&reloc, r.symbol->index);
        qword(&reloc, arm ? 0 : -4);
    }
    unsigned offsets[ELF_COUNT] = {0}, names_at[ELF_COUNT];
    for (int i = 0; i < ELF_COUNT; i++) names_at[i] = string(&shstr, names[i]);
    Buffer content[ELF_COUNT] = {0};
    content[TEXT] = *code;
    content[DATA] = sections[DATA].bytes;
    content[RELA] = reloc;
    content[SYMS] = sym;
    content[STRS] = strings;
    content[NAMES] = shstr;
    const unsigned alignment[] = {0,16,8,16,8,8,1,1,1};
    append(&out, "\177ELF\2\1\1", 7);
    space_for(&out, 9);
    word(&out, 1); word(&out, arm ? 183 : 62); dword(&out, 1);
    space_for(&out, 28);
    word(&out, 64); word(&out, 0); word(&out, 0);
    word(&out, 64); word(&out, ELF_COUNT); word(&out, NAMES);
    for (int i = 1; i < ELF_COUNT; i++) {
        offsets[i] = pad_to(&out, alignment[i]);
        append(&out, content[i].data, content[i].len);
    }
    unsigned shoff = pad_to(&out, 8);
    patch(&out, 40, shoff);
    space_for(&out, 64);
    const unsigned kinds[] = {0,1,1,8,4,2,3,3,1};
    for (int i = 1; i < ELF_COUNT; i++) {
        dword(&out, names_at[i]); dword(&out, kinds[i]);
        qword(&out, i == TEXT ? 6 : i <= BSS ? 3 : i == RELA ? 64 : 0);
        qword(&out, 0); qword(&out, offsets[i]);
        qword(&out, i == BSS ? sections[BSS].size : content[i].len);
        dword(&out, i == RELA ? SYMS : i == SYMS ? STRS : 0);
        dword(&out, i == RELA ? TEXT : i == SYMS ? first_global : 0);
        qword(&out, alignment[i]);
        qword(&out, i == RELA || i == SYMS ? 24 : 0);
    }
    return out;
}

/* LC_SEGMENT_64 with three sections followed by LC_BUILD_VERSION,
 * LC_SYMTAB and LC_DYSYMTAB. Darwin requires local, defined external and
 * undefined external symbols in consecutive ranges. */
static Buffer write_macho(void) {
    Buffer out = {0}, str = {0}, syms = {0}, headers = {0};
    byte(&str, 0);
    const unsigned commands = 72 + 3 * 80 + 24 + 24 + 80;
    const unsigned header_size = 32 + commands;
    const unsigned start = align_up(header_size,16);
    space_for(&out, start);
    for (int i = TEXT; i <= BSS; i++) {
        Section *s = sections + i;
        s->address = pad_to(&out, 16) - start;
        if (i == BSS) break;
        s->offset = out.len;
        s->size = s->bytes.len;
        append(&out, s->bytes.data, s->size);
    }
    unsigned file_size = out.len - start;
    unsigned counts[3] = {0};
    for (int group = 0; group < 3; group++) {
        for (unsigned i = 0; i < symbol_count; i++) {
            Symbol *s = symbols + i;
            if (!s->used || (s->local ? 0 : s->section ? 1 : 2) != group) continue;
            counts[group]++;
            s->index = syms.len / 16;
            dword(&syms, string(&str, s->name));
            byte(&syms, (s->section ? 14 : 0) | !s->local);
            byte(&syms, s->section); word(&syms, 0);
            qword(&syms, sections[s->section].address + s->value);
        }
    }
    /* Mach-O relocation tables are sorted by decreasing address. */
    unsigned roff = out.len;
    const unsigned types[] = {2,1,3,4,3,5,6};
    for (unsigned n = reloc_count(TEXT); n; n--) {
        Relocation r = relocs(TEXT)[n - 1];
        bool pcrel = r.type != LOW12 && r.type != GOT_LOAD;
        dword(&out, r.at);
        dword(&out, r.symbol->index | (pcrel << 24) | (2 << 25) | (1 << 27) | (types[r.type] << 28));
    }
    unsigned symoff = append(&out, syms.data, syms.len);
    pad_to(&str, 8);
    unsigned stroff = append(&out, str.data, str.len);
    Buffer *h = &headers;
    dword(h, 0xfeedfacf); dword(h, arm ? 0x100000c : 0x1000007);
    dword(h, arm ? 0 : 3); dword(h, 1); dword(h, 4); dword(h, commands);
    dword(h, 0); dword(h, 0);
    dword(h, 0x19); dword(h, 72 + 240); space_for(h, 16);
    qword(h, 0); qword(h, sections[BSS].address + sections[BSS].size);
    qword(h, start); qword(h, file_size);
    dword(h, 7); dword(h, 7); dword(h, 3); dword(h, 0);
    const char *names[] = {"", "__text", "__data", "__bss"};
    for (unsigned i = TEXT; i <= BSS; i++) {
        Section *s = &sections[i];
        fixed_name(h, names[i], 16); fixed_name(h, i == TEXT ? "__TEXT" : "__DATA", 16);
        qword(h, s->address); qword(h, s->size);
        dword(h, s->offset); dword(h, 4);
        dword(h, reloc_count(i) ? roff : 0); dword(h, reloc_count(i));
        dword(h, i == TEXT ? 0x80000400u : i == BSS ? 1 : 0);
        space_for(h, 12);
    }
    dword(h, 0x32); dword(h, 24); dword(h, 1);
    dword(h, 11 << 16); dword(h, 0); dword(h, 0);
    dword(h, 2); dword(h, 24); dword(h, symoff); dword(h, syms.len / 16);
    dword(h, stroff); dword(h, str.len);
    dword(h, 11); dword(h, 80);
    for (unsigned i = 0, index = 0; i < 3; index += counts[i++]) {
        dword(h, index); dword(h, counts[i]);
    }
    space_for(h, 48);
    if (h->len != header_size) native_error("Mach-O header size mismatch");
    memcpy(out.data, h->data, header_size);
    return out;
}

static Buffer write_coff(void) {
    Buffer out = {0}, sym = {0}, strings = {0};
    space_for(&strings, 4);
    for (unsigned i = 0; i < symbol_count; i++) {
        Symbol *s = symbols + i;
        if (!s->used) continue;
        s->index = sym.len / 18;
        if (strlen(s->name) <= 8) fixed_name(&sym, s->name, 8);
        else { dword(&sym, 0); dword(&sym, string(&strings, s->name)); }
        dword(&sym, s->value);
        word(&sym, s->section); word(&sym, s->function ? 0x20 : 0);
        byte(&sym, s->local ? 3 : 2); byte(&sym, 0);
    }
    patch(&strings, 0, strings.len);
    word(&out, arm ? 0xaa64 : 0x8664); word(&out, 5);
    dword(&out, 0); dword(&out, 0); dword(&out, sym.len / 18);
    dword(&out, 0);
    space_for(&out, 40 * 5);
    const char *names[] = {"", ".text", ".data", ".bss", ".pdata", ".xdata"};
    const unsigned flags[] = {0,0x60500020,0xc0500040,0xc0500080,0x40300040,0x40300040};
    const unsigned types[] = {arm ? 3 : 4,4,4,6,0,0,0,arm ? 2 : 3};
    for (int i = TEXT; i <= XDATA; i++) {
        Section *s = sections + i;
        unsigned count = reloc_count(i);
        Buffer header = {0};
        fixed_name(&header, names[i], 8); space_for(&header, 8);
        dword(&header, i == BSS ? s->size : s->bytes.len);
        dword(&header, s->bytes.len ? pad_to(&out, 16) : 0);
        append(&out, s->bytes.data, s->bytes.len);
        dword(&header, count ? out.len : 0); dword(&header, 0);
        word(&header, count >= 65535 ? 65535 : count); word(&header, 0);
        dword(&header, flags[i] | (count >= 65535 ? 0x1000000 : 0));
        memcpy(out.data + 20 + 40 * (i - 1), header.data, 40);
        if (count >= 65535) { dword(&out, count + 1); space_for(&out, 6); }
        for (unsigned j = 0; j < count; j++) {
            Relocation r = relocs(i)[j];
            dword(&out, r.at); dword(&out, r.symbol->index); word(&out, types[r.type]);
        }
    }
    patch(&out, 8, out.len);
    append(&out, sym.data, sym.len);
    append(&out, strings.data, strings.len);
    return out;
}
