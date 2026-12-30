/* Stack frames have a fixed outgoing argument area at SP, then locals,
 * aggregate storage, and expression slots. No instruction in the body
 * changes SP. All return sites branch to the same epilogue. */
static Symbol *probe_stack, *unwind_table;

static void arm_adjust(unsigned size, bool release) {
    uint32_t op = release ? 0x910003ff : 0xd10003ff;
    if (size >> 12) a64(op | (1 << 22) | ((size >> 12) << 10));
    if (size & 4095) a64(op | ((size & 4095) << 10));
}
static unsigned prologue(unsigned size) {
    unsigned begin = code->len;
    if (size >= (1u << 24)) native_error("Native stack frame exceeds 16 MiB");
    if (arm) {
        a64(0xa9bf7bfd); // stp fp,lr,[sp,#-16]!
        if (platform == DARWIN) a64(0x910003fd);
        if (platform == WINDOWS && size >= 4096) {
            immediate(15,size / 16);
            call_symbol(probe_stack);
            a64(0xcb2f73ff); // sub sp,sp,x15,lsl #4
        } else arm_adjust(size,false);
    } else if (platform == WINDOWS && size >= 4096) {
        immediate(AX,size);
        call_symbol(probe_stack);
        xrr(0x29,AX,SP);
    } else {
        x8(0x48); x8(0x81); x8(0xec); dword(code,size);
    }
    return code->len - begin;
}
static void epilogue(unsigned size) {
    if (arm) {
        arm_adjust(size,true);
        a64(0xa8c17bfd); // ldp fp,lr,[sp],#16
        a64(0xd65f03c0);
    } else {
        x8(0x48); x8(0x81); x8(0xc4); dword(code,size); x8(0xc3);
    }
}

static void unwind_alloc(Buffer *b, unsigned bytes) {
    unsigned count = bytes / 16;
    if (count < 32) byte(b,count);
    else if (count < 2048) { byte(b,0xc0 | (count >> 8)); byte(b,count); }
    else { byte(b,0xe0); byte(b,count >> 16); byte(b,count >> 8); byte(b,count); }
}

/* COFF .pdata entries are image-relative references, not file offsets.
 * .xdata describes our one stack adjustment and the saved ARM frame pair. */
static void windows_unwind(Symbol *fn, unsigned frame, unsigned prolog_bytes) {
    Buffer *p = &sections[PDATA].bytes, *x = &sections[XDATA].bytes;
    relocate(PDATA,p->len,RVA,fn); dword(p,0);
    if (!arm) { relocate(PDATA,p->len,RVA,fn); dword(p,fn->size); }
    relocate(PDATA,p->len,RVA,unwind_table); dword(p,x->len);
    if (arm) {
        if (fn->size >= 0x100000) native_error("Windows ARM64 function exceeds 1 MiB");
        unsigned begin = x->len;
        dword(x,0);
        unwind_alloc(x,frame);
        if (frame >= 4096) {
            for (unsigned i = 8; i < prolog_bytes; i += 4) byte(x,0xe3); // nop
        }
        byte(x,0x81); byte(x,0xe4);
        unsigned epilog_index = 0;
        if (frame >= 4096) {
            epilog_index = x->len - begin - 4;
            unwind_alloc(x,frame & ~4095u);
            if (frame & 4095) unwind_alloc(x,frame & 4095);
            byte(x,0x81); byte(x,0xe4);
        }
        while (x->len & 3) byte(x,0xe3);
        unsigned words = (x->len - begin - 4) / 4;
        patch(x,begin,(fn->size / 4) | (1 << 21) | (epilog_index << 22) | (words << 27));
    } else {
        unsigned slots = frame <= 128 ? 1 : frame <= 524280 ? 2 : 3;
        byte(x,1); byte(x,prolog_bytes); byte(x,slots); byte(x,0);
        byte(x,prolog_bytes);
        if (slots == 1) byte(x,2 | ((frame / 8 - 1) << 4));
        else if (slots == 2) { byte(x,1); word(x,frame / 8); }
        else { byte(x,0x11); dword(x,frame); }
        pad_to(x,4);
    }
}
