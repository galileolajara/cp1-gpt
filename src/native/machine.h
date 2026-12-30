/* Both emitters use native register numbers. The lowering pass keeps values
 * in eight-byte frame slots. Only volatile registers are scratch registers. */
enum { AX=0, CX=1, DX=2, SP=4, SI=6, DI=7, R8=8, R9, R10, R11 };
static unsigned stack_reg(void) { return arm ? 31 : SP; }
static bool floating(int k) { return k == KIND(f32) || k == KIND(f64); }
static bool signed_kind(int k) {
    return k == KIND(char) ? !gp_native_unsigned_char() : k >= KIND(i8) && k <= KIND(i64) && !(k & 1);
}
static unsigned width(int kind) {
    static const uint8_t sizes[] = {0,1,1,1,2,2,4,4,8,8,4,8};
    if ((unsigned)kind >= sizeof(sizes)) native_error("Invalid native scalar type");
    return sizes[kind];
}
static void a64(uint32_t bits) { dword(code, bits); }
static void x8(unsigned bits) { byte(code, bits); }
static void rex(bool wide, int reg, int rm, bool force) {
    unsigned r = 0x40 | (wide << 3) | ((reg >> 3) << 2) | (rm >> 3);
    if (r != 0x40 || force) x8(r);
}
static void modrm(unsigned mode, int reg, int rm) {
    x8((mode << 6) | ((reg & 7) << 3) | (rm & 7));
}
static void xrr(int opcode, int reg, int rm) {
    rex(true, reg, rm, false);
    if (opcode > 255) x8(opcode >> 8);
    x8(opcode); modrm(3, reg, rm);
}
static void xmem(int reg, int base, int displacement) {
    modrm(2, reg, base);
    if ((base & 7) == SP) x8(0x24);
    dword(code, displacement);
}
static void move(int to, int from) {
    if (arm) a64(0xaa0003e0 | (from << 16) | to);
    else xrr(0x89, from, to);
}
static void immediate(int reg, uint64_t value) {
    if (arm) {
        a64(0xd2800000 | ((value & 65535) << 5) | reg);
        for (int shift = 1; shift < 4; shift++) {
            unsigned part = (value >> (16 * shift)) & 65535;
            if (part) a64(0xf2800000 | (shift << 21) | (part << 5) | reg);
        }
    } else {
        rex(true, 0, reg, false); x8(0xb8 + (reg & 7)); qword(code, value);
    }
}
static void add_address(int dst, int base, unsigned offset) {
    if (!arm) {
        rex(true, dst, base, false); x8(0x8d); xmem(dst, base, offset);
    } else if (offset < 4096) {
        a64(0x91000000 | (offset << 10) | (base << 5) | dst);
    } else {
        immediate(14, offset);
        a64(0x8b206000 | (14 << 16) | (base << 5) | dst);
    }
}
static void memory(bool read, int reg, int base, unsigned offset, unsigned size) {
    if (arm) {
        int scale = size == 8 ? 3 : size == 4 ? 2 : size == 2 ? 1 : 0;
        if ((offset & (size - 1)) || (offset >> scale) > 4095) {
            add_address(15, base, offset);
            base = 15; offset = 0;
        }
        a64(0x39000000 | ((unsigned)scale << 30) | (read << 22)
            | ((offset >> scale) << 10) | (base << 5) | reg);
    } else {
        if (size == 2 && !read) x8(0x66);
        rex(size == 8, reg, base, size == 1 && !read && reg >= 4);
        if (read && size < 4) { x8(0x0f); x8(size == 1 ? 0xb6 : 0xb7); }
        else x8(read ? 0x8b : size == 1 ? 0x88 : 0x89);
        xmem(reg, base, offset);
    }
}
static void load(int reg, unsigned offset) { memory(true, reg, stack_reg(), offset, 8); }
static void store(int reg, unsigned offset) { memory(false, reg, stack_reg(), offset, 8); }
static void frame_ptr(int reg, unsigned offset) { add_address(reg, stack_reg(), offset); }

/* Transfer a scalar without converting it. x86 uses MOVD/MOVQ and ARM FMOV. */
static void fp_bits(bool to_float, int fp, int gp, bool wide) {
    if (arm) {
        uint32_t op = wide ? 0x9e660000 : 0x1e260000;
        a64(op | (to_float << 16) | (to_float ? (gp << 5) | fp : (fp << 5) | gp));
    } else {
        x8(0x66); rex(wide, fp, gp, false);
        x8(0x0f); x8(to_float ? 0x6e : 0x7e); modrm(3, fp, gp);
    }
}
static void extend(int reg, int kind) {
    unsigned bits = width(kind) * 8;
    if (bits == 64) return;
    bool sign = signed_kind(kind);
    if (arm) a64((sign ? 0x93400000 : 0xd3400000) | ((bits-1)<<10) | (reg<<5) | reg);
    else if (bits == 32 && !sign) {
        rex(false, reg, reg, false); x8(0x89); modrm(3, reg, reg);
    } else xrr(bits == 32 ? 0x63 : (sign ? 0xfbe : 0xfb6) + (bits == 16), reg, reg);
}
static void arithmetic(int op, int kind) {
    /* AX and CX hold the left and right operands. Both ISA paths return AX. */
    bool sign = signed_kind(kind);
    extend(AX, kind); extend(CX, kind);
    if (op == 5 || op == 6) {
        immediate(DX, 8 * width(kind) - 1);
        if (arm) a64(0x8a020021); else xrr(0x21, DX, CX);
    }
    if (arm) {
        static const uint32_t ops[] = {0x8b010000,0xcb010000,0x9b017c00,0,0,
            0x9ac12000,0x9ac12400,0x8a010000,0xca010000,0xaa010000};
        if (op == 3 || op == 4) {
            a64((sign ? 0x9ac10c00 : 0x9ac10800) | (op == 4 ? DX : AX));
            if (op == 4) a64(0x9b018040); // msub x0,x2,x1,x0
        } else if (op >= 10) {
            const int cond[] = {sign ? 11 : 3, sign ? 13 : 9, sign ? 12 : 8, sign ? 10 : 2,0,1};
            a64(0xeb01001f);
            a64(0x9a9f07e0 | ((cond[op-10] ^ 1) << 12)); // cset
        } else a64(op == 6 && sign ? 0x9ac12800 : ops[op]);
    } else {
        const uint8_t ops[] = {0x01,0x29,0,0,0,0,0,0x21,0x31,0x09};
        if (op == 2) xrr(0xfaf, AX, CX);
        else if (op == 3 || op == 4) {
            if (sign) { x8(0x48); x8(0x99); } else xrr(0x31,DX,DX);
            xrr(0xf7, sign ? 7 : 6, CX);
            if (op == 4) move(AX, DX);
        } else if (op == 5 || op == 6) xrr(0xd3, op == 5 ? 4 : sign ? 7 : 5, AX);
        else if (op >= 10) {
            const int cond[] = {sign ? 12 : 2, sign ? 14 : 6, sign ? 15 : 7, sign ? 13 : 3,4,5};
            xrr(0x39, CX, AX);
            x8(0x0f); x8(0x90 + cond[op-10]); x8(0xc0);
            xrr(0xfb6, AX, AX);
        } else xrr(ops[op], CX, AX);
    }
    if (op < 10) extend(AX, kind);
}
static void sse(int prefix, int opcode, int dst, int src, bool wide) {
    if (prefix) x8(prefix);
    rex(wide, dst, src, false);
    x8(0x0f); x8(opcode); modrm(3, dst, src);
}
static void convert(int from, int to) {
    if (!floating(from)) extend(AX, from);
    if (floating(from) && floating(to)) {
        if (from != to) {
            fp_bits(true,0,AX,from == KIND(f64));
            if (arm) a64(from == KIND(f32) ? 0x1e22c000 : 0x1e624000);
            else sse(from == KIND(f32) ? 0xf3 : 0xf2,0x5a,0,0,false);
            fp_bits(false,0,AX,to == KIND(f64));
        }
    } else if (floating(to)) {
        bool wide = to == KIND(f64);
        if (arm) a64(0x9e220000 | (wide << 22) | (!signed_kind(from) << 16));
        else {
            /* SSE2 converts signed int64. For unsigned values above INT64_MAX
             * round the shifted-out bit into the low bit before doubling. */
            unsigned negative = 0;
            if (from == KIND(u64)) {
                xrr(0x85, AX, AX); x8(0x79); negative = code->len; x8(0);
                move(DX,AX); xrr(0xd1,5,AX);
                x8(0x48); x8(0x83); x8(0xe2); x8(1);
                xrr(0x09,DX,AX);
                sse(wide ? 0xf2 : 0xf3,0x2a,0,AX,true);
                sse(wide ? 0xf2 : 0xf3,0x58,0,0,false);
                x8(0xeb); x8(5);
                code->data[negative] = code->len - negative - 1;
            }
            sse(wide ? 0xf2 : 0xf3,0x2a,0,AX,true);
        }
        fp_bits(false,0,AX,wide);
    } else {
        if (floating(from)) {
            bool wide = from == KIND(f64);
            fp_bits(true,0,AX,wide);
            if (arm) a64(0x9e380000 | (wide << 22) | (!signed_kind(to) << 16));
            else if (to == KIND(u64)) {
                immediate(DX,wide ? 0x43e0000000000000ull : 0x5f000000);
                fp_bits(true,1,DX,wide);
                sse(wide ? 0x66 : 0,0x2e,0,1,false);
                x8(0x72); unsigned below = code->len; x8(0);
                sse(wide ? 0xf2 : 0xf3,0x5c,0,1,false);
                sse(wide ? 0xf2 : 0xf3,0x2c,AX,0,true);
                x8(0x48); x8(0x0f); x8(0xba); x8(0xf8); x8(63);
                x8(0xeb); x8(5);
                code->data[below] = code->len - below - 1;
                sse(wide ? 0xf2 : 0xf3,0x2c,AX,0,true);
            } else sse(wide ? 0xf2 : 0xf3,0x2c,AX,0,true);
        }
        extend(AX,to);
    }
}
static void float_math(int op, int kind) {
    bool wide = kind == KIND(f64);
    fp_bits(true,0,AX,wide); fp_bits(true,1,CX,wide);
    if (op >= 10) {
        if (arm) {
            const int cond[] = {4,9,12,10,0,1};
            a64(0x1e212000 | (wide << 22));
            a64(0x9a9f07e0 | ((cond[op-10]^1) << 12));
        } else {
            /* Reverse the operands for < and <= so unordered is false. */
            bool swap = op < 12;
            sse(wide ? 0x66 : 0,0x2e,swap, !swap,false);
            const int cond[] = {7,3,7,3,4,5};
            x8(0x0f); x8(0x90 + cond[op-10]); x8(0xc0);
            if (op >= 14) {
                x8(0x0f); x8(op == 14 ? 0x9b : 0x9a); x8(0xc2);
                x8(op == 14 ? 0x20 : 0x08); x8(0xd0);
            }
            xrr(0xfb6,AX,AX);
        }
    } else {
        if (op > 3) native_error("Unsupported floating point operation");
        static const unsigned aops[] = {0x2800,0x3800,0x0800,0x1800};
        static const unsigned xops[] = {0x58,0x5c,0x59,0x5e};
        if (arm) a64(0x1e210000 | (wide << 22) | aops[op]);
        else sse(wide ? 0xf2 : 0xf3,xops[op],0,1,false);
        fp_bits(false,0,AX,wide);
    }
}

static void call_symbol(Symbol *s) {
    if (!arm) x8(0xe8);
    relocate(TEXT, code->len, CALL, s);
    dword(code, arm ? 0x94000000 : 0);
}
static void address_symbol(Symbol *s) {
    bool indirect = platform == LINUX ? !s->local : platform == DARWIN && !s->section;
    if (arm) {
        relocate(TEXT,code->len,indirect ? GOT_PAGE : PAGE,s);
        a64(0x90000000);
        relocate(TEXT,code->len,indirect ? GOT_LOAD : LOW12,s);
        a64(indirect ? 0xf9400000 : 0x91000000);
    } else {
        x8(0x48); x8(indirect ? 0x8b : 0x8d); x8(0x05);
        relocate(TEXT,code->len,indirect ? GOT : ADDRESS,s);
        dword(code,0);
    }
}
static unsigned branch(bool if_zero) {
    if (arm) {
        if (if_zero) a64(0xb5000040); // cbnz x0,+8
    } else if (if_zero) { xrr(0x85,AX,AX); x8(0x0f); x8(0x84); }
    else x8(0xe9);
    unsigned at = code->len;
    dword(code,0);
    return at;
}
static void bind_branch(unsigned at, unsigned target) {
    int delta = (int)target - (int)at;
    if (arm && (delta < -(1<<27) || delta >= (1<<27))) native_error("ARM64 branch out of range");
    patch(code,at,arm ? 0x14000000 | ((delta / 4) & 0x3ffffff) : (unsigned)(delta - 4));
}
