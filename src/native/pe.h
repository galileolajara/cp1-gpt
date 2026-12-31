/* PE32+ console applications. Keep executable code, exception data,
 * writable imports and loader relocations in separate mapped sections. */
#define PE_BASE 0x140000000ull
static void pe_dir(Buffer *h, unsigned rva, unsigned size) {
    dword(h, rva); dword(h, size);
}
static void pe_section(Buffer *h, Buffer *file, const char *name, Buffer *contents,
                       unsigned rva, unsigned memory, unsigned flags) {
    fixed_name(h, name, 8);
    dword(h, memory); dword(h, rva);
    dword(h, align_up(contents->len, 512)); dword(h, file->len);
    space_for(h, 12); dword(h, flags);
    append(file, contents->data, contents->len);
    pad_to(file, 512);
}
static const char *dll_name(unsigned lib) {
    if (lib == KERNEL_DLL) return "kernel32.dll";
    if (lib == UCRT_DLL) return "ucrtbase.dll";
    return "msvcrt.dll";
}
static unsigned pe_imports(unsigned base, unsigned *iat, unsigned *iat_size) {
    // The loader may use FirstThunk for both name lookup and binding.
    unsigned directory = pad_to(writable, 8);
    space_for(writable, LAST_DLL * 20);
    unsigned desc = directory;
    *iat = writable->len;
    for (unsigned lib = 1; lib < LAST_DLL; lib++) {
        unsigned first = writable->len;
        for (unsigned i = 0; i < name_count(); i++) {
            LinkSymbol *s = link_name(i);
            if (s->library == lib) s->slot = space_for(writable, 8);
        }
        if (writable->len != first) qword(writable, 0);
    }
    *iat_size = writable->len - *iat;
    for (unsigned lib = 1; lib < LAST_DLL; lib++) {
        bool opened = false;
        for (unsigned i = 0; i < name_count(); i++) {
            LinkSymbol *s = link_name(i);
            if (s->library != lib) continue;
            if (!opened) {
                unsigned pos = string(writable, dll_name(lib));
                patch(writable, desc + 12, base + pos);
                patch(writable, desc + 16, base + s->slot);
                desc += 20;
                opened = true;
            }
            unsigned hint = pad_to(writable, 2);
            put64(writable, s->slot, base + hint);
            word(writable, 0); string(writable, s->name);
        }
    }
    return base + directory;
}
static Buffer executable_pe(void) {
    Buffer out = {0}, h = {0}, ro = {0}, reloc = {0};
    Buffer *pdata = &sections[PDATA].bytes, *xdata = &sections[XDATA].bytes;
    unsigned text = 4096;
    unsigned rdata = align_up(add_size(text, code->len), 4096);
    sections[TEXT].address = text;
    sections[PDATA].address = rdata;
    unsigned unwind = align_up(rdata + pdata->len, 4);
    sections[XDATA].address = unwind;
    unsigned rw = align_up(add_size(unwind, xdata->len), 4096);
    sections[DATA].address = rw;
    unsigned iat, iat_size;
    unsigned imports = pe_imports(rw, &iat, &iat_size);
    sections[BSS].address = add_size(rw, pad_to(writable, 4096));
    unsigned data_size = add_size(writable->len, sections[BSS].size);
    unsigned reloc_va = align_up(add_size(rw, data_size), 4096);
    apply_fixes(PE_BASE);
    append(&ro, pdata->data, pdata->len);
    pad_to(&ro, 4);
    append(&ro, xdata->data, xdata->len);
    // RIP-relative and page-relative instructions need no load-time edits.
    // Absolute data pointers do, even when the target is in the same file.
    for (unsigned i = 0; i < fix_count(); i++) {
        LinkFix *f = link_fix(i);
        if (f->kind != PTR64) continue;
        unsigned at = rw + f->offset;
        dword(&reloc, at & ~4095u); dword(&reloc, 12);
        word(&reloc, 0xa000 | (at & 4095)); word(&reloc, 0);
    }
    if (!reloc.len) { dword(&reloc, text); dword(&reloc, 12); dword(&reloc, 0); }
    space_for(&out, 1024);
    word(&h, 0x5a4d); space_for(&h, 58); dword(&h, 128); space_for(&h, 64);
    dword(&h, 0x4550); word(&h, arm ? 0xaa64 : 0x8664); word(&h, 4);
    space_for(&h, 12); word(&h, 240); word(&h, 0x22);
    word(&h, 0x20b); word(&h, 14);
    dword(&h, align_up(code->len, 512));
    dword(&h, align_up(ro.len, 512) + writable->len + align_up(reloc.len, 512));
    dword(&h, sections[BSS].size);
    dword(&h, text + start_pc); dword(&h, text); qword(&h, PE_BASE);
    dword(&h, 4096); dword(&h, 512);
    dword(&h, 6); dword(&h, 0); dword(&h, 6); dword(&h, 0);
    dword(&h, align_up(add_size(reloc_va, reloc.len), 4096));
    dword(&h, 1024); dword(&h, 0); word(&h, 3); word(&h, 0x8160);
    qword(&h, 0x2000000); qword(&h, 4096); qword(&h, 0x100000); qword(&h, 4096);
    dword(&h, 0); dword(&h, 16);
    pe_dir(&h, 0, 0); pe_dir(&h, imports, LAST_DLL * 20); pe_dir(&h, 0, 0);
    pe_dir(&h, rdata, pdata->len); pe_dir(&h, 0, 0); pe_dir(&h, reloc_va, reloc.len);
    space_for(&h, 6 * 8); pe_dir(&h, rw + iat, iat_size); space_for(&h, 3 * 8);
    pe_section(&h, &out, ".text", code, text, code->len, 0x60000020);
    pe_section(&h, &out, ".rdata", &ro, rdata, ro.len, 0x40000040);
    pe_section(&h, &out, ".data", writable, rw, data_size, 0xc0000040);
    pe_section(&h, &out, ".reloc", &reloc, reloc_va, reloc.len, 0x42000040);
    if (h.len != 552) native_error("PE header size mismatch");
    memcpy(out.data, h.data, h.len);
    return out;
}
