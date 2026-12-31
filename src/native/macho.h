#include "sign.h"

#define MACH_BASE 0x100000000ull
static void uleb(Buffer *b, uint64_t value) {
    while (value >= 128) { byte(b, (value & 127) | 128); value >>= 7; }
    byte(b, value);
}
static void mach_segment(Buffer *h, const char *name, uint64_t address, uint64_t size,
                         unsigned off, unsigned file_size, unsigned prot, unsigned count) {
    dword(h, 0x19); dword(h, 72 + 80 * count); fixed_name(h, name, 16);
    qword(h, address); qword(h, size); qword(h, off); qword(h, file_size);
    dword(h, prot); dword(h, prot); dword(h, count); dword(h, 0);
}
static void mach_section(Buffer *h, const char *seg, const char *name, unsigned rva,
                         unsigned size, unsigned flags) {
    fixed_name(h, name, 16); fixed_name(h, seg, 16);
    qword(h, MACH_BASE + rva); qword(h, size); dword(h, flags == 1 ? 0 : rva);
    dword(h, 4); space_for(h, 8); dword(h, flags); space_for(h, 12);
}
static void mach_bind(Buffer *bind, unsigned offset, LinkSymbol *s) {
    // Two-level namespace, ordinal 1 is libSystem. All pointers reside in
    // segment 2 (__DATA). Emit non-lazy binds so stubs need no helper.
    if (s->library < 16) byte(bind, 0x10 | s->library);
    else { byte(bind, 0x20); uleb(bind,s->library); }
    byte(bind, 0x51); byte(bind, 0x40); string(bind, s->name);
    byte(bind, 0x72); uleb(bind, offset); byte(bind, 0x90);
}
static unsigned dyld_stream(Buffer *out, Buffer *ops) {
    if (!ops->len) return 0;
    byte(ops, 0); pad_to(ops, 8);
    return append(out, ops->data, ops->len);
}
static Buffer executable_macho(void) {
    Buffer out = {0}, h = {0}, rebase = {0}, bind = {0}, syms = {0}, names = {0};
    unsigned page = arm ? 16384 : 4096;
    sections[TEXT].address = 4096;
    unsigned rw = align_up(add_size(4096, code->len), page);
    sections[DATA].address = rw;
    if (!writable->len) space_for(writable, 16);
    unsigned zero = add_size(rw, pad_to(writable, 4096));
    sections[BSS].address = zero;
    unsigned link_va = align_up(add_size(zero, sections[BSS].size), page);
    apply_fixes(MACH_BASE);
    space_for(&out, 4096);
    append(&out, code->data, code->len);
    pad_to(&out, page); append(&out, writable->data, writable->len);
    unsigned link_off = pad_to(&out, page);
    byte(&names, 0);
    dword(&syms, string(&names, "_main"));
    byte(&syms, 15); byte(&syms, 1); word(&syms, 0);
    qword(&syms, MACH_BASE + 4096 + start_pc);
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (!s->library) continue;
        mach_bind(&bind, s->slot, s);
        dword(&syms, string(&names, s->name));
        byte(&syms, 1); byte(&syms, 0); word(&syms, s->library << 8); qword(&syms, 0);
    }
    for (unsigned i = 0; i < fix_count(); i++) {
        LinkFix *f = link_fix(i);
        if (f->kind != PTR64) continue;
        if (f->target->library) {
            if (f->addend) native_error("Unsupported Mach-O imported pointer addend");
            mach_bind(&bind, f->offset, f->target);
        } else {
            byte(&rebase, 0x11); byte(&rebase, 0x22); uleb(&rebase, f->offset);
            byte(&rebase, 0x51);
        }
    }
    unsigned reb = dyld_stream(&out, &rebase);
    unsigned bindings = dyld_stream(&out, &bind);
    unsigned symoff = append(&out, syms.data, syms.len);
    pad_to(&names, 8);
    unsigned stroff = append(&out, names.data, names.len);
    unsigned sig = pad_to(&out, 16);
    unsigned siglen = signature_size(sig);
    unsigned link_size = sig + siglen - link_off;
    dword(&h, 0xfeedfacf); dword(&h, arm ? 0x100000c : 0x1000007);
    dword(&h, arm ? 0 : 3); dword(&h, 2); dword(&h, 13); dword(&h, 0);
    dword(&h, 0x200085); dword(&h, 0); // PIE, two-level, dyld, no undefined refs
    mach_segment(&h, "__PAGEZERO", 0, MACH_BASE, 0, 0, 0, 0);
    mach_segment(&h, "__TEXT", MACH_BASE, rw, 0, rw, 5, 1);
    mach_section(&h, "__TEXT", "__text", 4096, code->len, 0x80000400);
    mach_segment(&h, "__DATA", MACH_BASE + rw, link_va - rw, rw, link_off - rw, 3, 2);
    mach_section(&h, "__DATA", "__data", rw, writable->len, 0);
    mach_section(&h, "__DATA", "__bss", zero, sections[BSS].size, 1);
    mach_segment(&h, "__LINKEDIT", MACH_BASE + link_va, align_up(link_size, page), link_off, link_size, 1, 0);
    dword(&h, 0x80000022); dword(&h, 48); // LC_DYLD_INFO_ONLY
    dword(&h, reb); dword(&h, rebase.len); dword(&h, bindings); dword(&h, bind.len);
    space_for(&h, 24);
    dword(&h, 2); dword(&h, 24); dword(&h, symoff); dword(&h, syms.len / 16);
    dword(&h, stroff); dword(&h, names.len);
    dword(&h, 11); dword(&h, 80); space_for(&h, 12); dword(&h, 1);
    dword(&h, 1); dword(&h, syms.len / 16 - 1); space_for(&h, 48);
    dword(&h, 14); dword(&h, 32); dword(&h, 12); fixed_name(&h, "/usr/lib/dyld", 20);
    dword(&h, 0x1b); dword(&h, 24);
    Buffer digest = {0};
    hash_page(&digest, code->data, code->len > 4096 ? 4096 : code->len);
    digest.data[6] = (digest.data[6] & 15) | 0x40;
    digest.data[8] = (digest.data[8] & 63) | 0x80;
    append(&h, digest.data, 16);
    dword(&h, 0x32); dword(&h, 24); dword(&h, 1);
    dword(&h, 11 << 16); dword(&h, 11 << 16); dword(&h, 0);
    dword(&h, 0x80000028); dword(&h, 24); qword(&h, 4096 + start_pc); qword(&h, 0);
    dword(&h, 12); dword(&h, 56); dword(&h, 24); dword(&h, 2);
    dword(&h, 1 << 16); dword(&h, 1 << 16);
    fixed_name(&h, "/usr/lib/libSystem.B.dylib", 32);
#ifndef CM1_SELF
    for (unsigned i = 0; i < library_count; ++i) {
        const char *name = libraries[i].name;
        unsigned bytes = align_up(strlen(name)+1,8);
        dword(&h,12); dword(&h,24+bytes); dword(&h,24);
        dword(&h,2); dword(&h,0); dword(&h,0);
        fixed_name(&h,name,bytes);
    }
    patch(&h,16,13+library_count);
    if (h.len > 4096-16) native_error("Mach-O library paths exceed header space");
#endif
    dword(&h, 0x1d); dword(&h, 16); dword(&h, sig); dword(&h, siglen);
    patch(&h, 20, h.len - 32);
    memcpy(out.data, h.data, h.len);
    ad_hoc_sign(&out, rw);
    return out;
}
