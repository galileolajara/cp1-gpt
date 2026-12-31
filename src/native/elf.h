/* Position-independent Linux program. Bind eagerly with GLOB_DAT slots.
 * File offsets equal RVAs and the final zero-fill range is memory only. */
static void elf_segment(Buffer *out, unsigned type, unsigned flags, unsigned off,
                        unsigned file_size, unsigned mem_size, unsigned alignment) {
    dword(out, type); dword(out, flags);
    qword(out, off); qword(out, off); qword(out, off);
    qword(out, file_size); qword(out, mem_size); qword(out, alignment);
}
static void elf_dynamic(Buffer *out, unsigned tag, unsigned value) {
    qword(out, tag); qword(out, value);
}
static Buffer executable_elf(void) {
    Buffer out = {0}, hdr = {0}, names = {0}, sym = {0}, rela = {0};
    unsigned phsize = 6 * 56;
    unsigned page = arm ? 65536 : 4096;
    space_for(&out, 64 + phsize);
    unsigned interp = string(&out, arm ? "/lib/ld-linux-aarch64.so.1" : "/lib64/ld-linux-x86-64.so.2");
    unsigned interp_size = out.len - interp;
    byte(&names, 0);
    unsigned libc_name = string(&names, "libc.so.6");
    unsigned math_name = string(&names, "libm.so.6");
#ifndef CM1_SELF
    unsigned pthread_name = need_pthread ? string(&names,"libpthread.so.0") : 0;
    unsigned dl_name = need_dl ? string(&names,"libdl.so.2") : 0;
    for (unsigned i = 0; i < library_count; ++i)
        libraries[i].string_offset = string(&names,libraries[i].name);
#endif
    space_for(&sym, 24);
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (!s->library) continue;
        s->ordinal = sym.len / 24;
        dword(&sym, string(&names, s->name));
        byte(&sym, 16); // STB_GLOBAL, STT_NOTYPE (may bind functions or data)
        space_for(&sym, 19);
    }
    unsigned strtab = append(&out, names.data, names.len);
    unsigned symtab = pad_to(&out, 8);
    append(&out, sym.data, sym.len);
    // No symbols are exported. The one empty SysV bucket still gives the
    // loader the size of the dynamic symbol table through nchain.
    unsigned hash = out.len;
    dword(&out, 1); dword(&out, sym.len / 24);
    space_for(&out, 4 + sym.len / 6);
    sections[TEXT].address = pad_to(&out, 16);
    space_for(&out, code->len);
    unsigned reloc = pad_to(&out, 8);
    unsigned count = sym.len / 24 - 1;
    for (unsigned i = 0; i < fix_count(); i++) { if (link_fix(i)->kind == PTR64) count++; }
    space_for(&out, 24 * count);
    unsigned rx = out.len;
    unsigned rw = pad_to(&out, page);
    sections[DATA].address = rw;
    space_for(&out, writable->len);
    unsigned dynamic = pad_to(&out, 8);
    elf_dynamic(&out, 1, libc_name); elf_dynamic(&out, 1, math_name);
#ifndef CM1_SELF
    if (pthread_name) elf_dynamic(&out,1,pthread_name);
    if (dl_name) elf_dynamic(&out,1,dl_name);
    for (unsigned i = 0; i < library_count; ++i)
        elf_dynamic(&out, 1, libraries[i].string_offset);
#endif
    elf_dynamic(&out, 4, hash); elf_dynamic(&out, 5, strtab);
    elf_dynamic(&out, 6, symtab); elf_dynamic(&out, 10, names.len);
    elf_dynamic(&out, 11, 24); elf_dynamic(&out, 7, reloc);
    elf_dynamic(&out, 8, count * 24); elf_dynamic(&out, 9, 24);
    elf_dynamic(&out, 0x6ffffffb, 0x08000001); // DF_1_PIE | DF_1_NOW
    elf_dynamic(&out, 0, 0);
    unsigned dynamic_size = out.len - dynamic;
    sections[BSS].address = pad_to(&out, 4096);
    apply_fixes(0);
    memcpy(out.data + sections[TEXT].address, code->data, code->len);
    if (writable->len) memcpy(out.data + rw, writable->data, writable->len);
    for (unsigned i = 0; i < fix_count(); i++) {
        LinkFix *f = link_fix(i);
        if (f->kind != PTR64) continue;
        qword(&rela, rw + f->offset);
        if (f->target->library) {
            dword(&rela, arm ? 257 : 1); dword(&rela, f->target->ordinal);
            qword(&rela, f->addend);
        } else {
            qword(&rela, arm ? 1027 : 8);
            qword(&rela, symbol_rva(f->target) + f->addend);
        }
    }
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (!s->library) continue;
        qword(&rela, rw + s->slot);
        dword(&rela, arm ? 1025 : 6); dword(&rela, s->ordinal); qword(&rela, 0);
    }
    if (rela.len != count * 24) native_error("ELF relocation size mismatch");
    memcpy(out.data + reloc, rela.data, rela.len);
    append(&hdr, "\177ELF\2\1\1", 7); space_for(&hdr, 9);
    word(&hdr, 3); word(&hdr, arm ? 183 : 62); dword(&hdr, 1);
    qword(&hdr, sections[TEXT].address + start_pc);
    qword(&hdr, 64); qword(&hdr, 0); dword(&hdr, 0);
    word(&hdr, 64); word(&hdr, 56); word(&hdr, 6); space_for(&hdr, 6);
    elf_segment(&hdr, 6, 4, 64, phsize, phsize, 8);
    elf_segment(&hdr, 3, 4, interp, interp_size, interp_size, 1);
    elf_segment(&hdr, 1, 5, 0, rx, rx, page);
    elf_segment(&hdr, 1, 6, rw, out.len - rw, add_size(out.len - rw, sections[BSS].size), page);
    elf_segment(&hdr, 2, 6, dynamic, dynamic_size, dynamic_size, 8);
    elf_segment(&hdr, 0x6474e551, 6, 0, 0, 0, 16);
    memcpy(out.data, hdr.data, hdr.len);
    return out;
}
