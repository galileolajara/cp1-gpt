/* Classify each C value once for both directions of a call. A scalar lives
 * in its slot. An aggregate's slot holds the address of its backing storage. */
enum { GP, FP, STACK };
typedef struct {
    unsigned size, align;
    int kind;                      // zero for an aggregate or void
    int chunks[4], count;          // floating kind, or zero for integer bits
    bool aggregate, indirect, memory;
} Value;
typedef struct {
    Value value;
    int bank[4], reg[4];
    unsigned stack, copy;
} Location;
typedef struct {
    Location result, args[_Tcm1_Cexpr_call_arg_limit];
    unsigned count, outgoing, sse;
    int hidden;
    bool variadic;
} Signature;
static unsigned add_size(unsigned a, unsigned b) {
    if (b > INT32_MAX || a > INT32_MAX - b) native_error("Native stack or data size exceeds 2 GiB");
    return a + b;
}

static int scalar_kind(Type *type, int depth) {
    if (depth) return KIND(u64);
    return type->_Mkind == KIND(enum) ? KIND(i32) : type->_Mkind;
}
static bool record_kind(int kind) { return kind == KIND(struct) || kind == KIND(union); }

/* AArch64 homogeneous floating aggregates can occupy up to four FP
 * registers. System V groups fields into eightbytes, with integers taking
 * precedence over floating fields in the same eightbyte. */
static void classify_fields(Type *type, unsigned offset, int *hfa, int classes[2], bool *unaligned) {
    for (int i = 0; i < type->_Mfield_count; i++) {
        Field *f = type->_Mfields + i;
        Type *member = f->_Mresolved_type;
        int kind = scalar_kind(member,f->_Mresolved_depth);
        unsigned step = record_kind(kind) ? member->_Msize : width(kind);
        unsigned size = f->_Mdimension_count ? f->_Marray_size : step;
        if (!step && size) native_error("Invalid aggregate layout");
        for (unsigned pos = 0; pos < size; pos += step) {
            unsigned at = offset + f->_Moffset + pos;
            if (record_kind(kind)) classify_fields(member,at,hfa,classes,unaligned);
            else {
                if (at % step) *unaligned = true;
                if (!floating(kind) || (*hfa && *hfa != kind)) *hfa = -1;
                else *hfa = kind;
                if (at < 16) {
                    int *part = &classes[at / 8];
                    if (!floating(kind)) *part = -1;
                    else if (!*part) *part = KIND(f64);
                }
            }
        }
    }
}
static Value classify(Type *type, int kind, bool vararg) {
    if (!record_kind(kind)) {
        Value v = {0};
        v.size = width(kind);
        v.align = v.size;
        v.kind = kind;
        v.count = kind != 0;
        if (floating(kind) && !(arm && platform == WINDOWS && vararg)) v.chunks[0] = kind;
        return v;
    }
    Value v = {0};
    v.size = type->_Msize;
    v.align = type->_Malign;
    v.aggregate = true;
    if (!v.size || v.align > 16) native_error("Unsupported native aggregate alignment or size");
    int hfa = 0, classes[2] = {0};
    bool unaligned = false;
    if (v.size <= (arm ? 32 : 16)) classify_fields(type,0,&hfa,classes,&unaligned);
    if (arm && hfa > 0 && !vararg && v.align <= width(hfa) && v.size / width(hfa) <= 4) {
        v.count = v.size / width(hfa);
        for (int i = 0; i < v.count; i++) v.chunks[i] = hfa;
    } else if (!arm && platform == WINDOWS) {
        v.indirect = v.size > 8 || (v.size & (v.size - 1));
        v.count = 1;
    } else if (v.size > 16 || (!arm && unaligned)) {
        v.indirect = arm;
        v.memory = !arm;
        v.count = 1;
    } else {
        v.count = (v.size + 7) / 8;
        if (!arm) {
            for (int i = 0; i < v.count; i++) {
                if (classes[i] > 0) v.chunks[i] = classes[i];
            }
        }
    }
    return v;
}

static Signature signature(Function *f, unsigned count, const uint8_t *extra) {
    static const int sysv[] = {DI,SI,DX,CX,R8,R9};
    static const int win[] = {CX,DX,R8,R9};
    bool microsoft = platform == WINDOWS && !arm;
    bool arm_varargs = arm && platform == WINDOWS && f->_Mvariadic;
    Signature sig = {0};
    sig.count = count;
    sig.outgoing = microsoft ? 32 : 0;
    sig.hidden = -1;
    sig.variadic = f->_Mvariadic;
    if (count > _Tcm1_Cexpr_call_arg_limit) native_error("Too many native arguments");
    Type *type = f->_Mresolved_type;
    Value ret = classify(type,scalar_kind(type,f->_Mresolved_depth),false);
    sig.result.value = ret;
    int ng = 0, nf = 0;
    if (ret.indirect || ret.memory) {
        sig.hidden = arm ? 8 : microsoft ? CX : DI;
        if (!arm) ng++;
    } else {
        int gp = 0, fp = 0;
        for (int j = 0; j < ret.count; j++) {
            sig.result.bank[j] = ret.chunks[j] ? FP : GP;
            sig.result.reg[j] = ret.chunks[j] ? fp++ : gp++ ? (arm ? 1 : DX) : 0;
        }
    }
    for (unsigned i = 0; i < count; i++) {
        Location *loc = &sig.args[i];
        bool tail = i >= f->_Margument_count;
        Parameter *p = tail ? NULL : parameters + f->_Margument_start + i;
        int kind = p ? scalar_kind(p->_Mresolved_type,p->_Mresolved_depth) : *extra++;
        Value v = classify(p ? p->_Mresolved_type : NULL,kind,arm_varargs);
        loc->value = v;
        if (arm && v.align == 16 && !v.indirect && platform != DARWIN) ng = (ng + 1) & ~1;
        if (microsoft && ng < 4) {
            loc->bank[0] = v.chunks[0] ? FP : GP;
            loc->reg[0] = v.chunks[0] ? ng : win[ng];
            ng++;
            continue;
        }
        int gp = 0, fp = 0;
        for (int j = 0; j < v.count; j++) {
            if (v.chunks[j]) fp++; else gp++;
        }
        bool apple_tail = arm && platform == DARWIN && tail;
        if (!microsoft && !v.memory && !apple_tail && ng+gp <= (arm ? 8 : 6) && nf+fp <= 8) {
            for (int j = 0; j < v.count; j++) {
                loc->bank[j] = v.chunks[j] ? FP : GP;
                loc->reg[j] = v.chunks[j] ? nf++ : arm ? ng++ : sysv[ng++];
            }
        } else {
            if (arm) { if (fp) nf = 8; else ng = 8; }
            bool packed = arm && platform == DARWIN && !tail;
            unsigned unit = !v.indirect && (packed || v.align > 8) ? v.align : 8;
            loc->stack = align_up(sig.outgoing,unit);
            loc->bank[0] = STACK;
            sig.outgoing = add_size(loc->stack,v.indirect ? 8 : align_up(v.size,unit));
        }
    }
    sig.sse = nf;
    for (unsigned i = 0; i < count; i++) {
        Location *loc = &sig.args[i];
        if (!loc->value.indirect) continue;
        loc->copy = align_up(sig.outgoing,16);
        sig.outgoing = add_size(loc->copy,loc->value.size);
    }
    sig.outgoing = align_up(sig.outgoing,16);
    return sig;
}

/* Copy or clear exactly DX bytes from CX to AX. Keep this freestanding:
 * even aggregate assignments need no implicit libc dependency. */
static void copy_memory(bool clear) {
    if (arm) {
        a64(0xb40000a2); // cbz x2,done
        a64(clear ? 0xd2800008 : 0x38401428); // ldrb w8,[x1],#1
        a64(0x38001408); // strb w8,[x0],#1
        a64(0xf1000442); // subs x2,x2,#1
        a64(0x54ffffa1); // b.ne loop
    } else {
        xrr(0x85,DX,DX);
        x8(0x74); unsigned done = code->len; x8(0);
        unsigned again = code->len;
        if (clear) xrr(0x31,R8,R8);
        else { memory(true,R8,CX,0,1); xrr(0xff,0,CX); }
        memory(false,R8,AX,0,1);
        xrr(0xff,0,AX); xrr(0xff,1,DX);
        x8(0x75); x8(again - code->len - 1);
        code->data[done] = code->len - done - 1;
    }
}

static unsigned chunk_size(Value v, int j) {
    if (v.indirect) return 8;
    return v.chunks[j] ? width(v.chunks[j]) : 8;
}
static void read_part(int dst, int base, unsigned offset, unsigned len) {
    if (len == 1 || len == 2 || len == 4 || len == 8) memory(true,dst,base,offset,len);
    else {
        /* A packed tail can end on any byte. Do not read past the object. */
        immediate(dst,0);
        for (unsigned i = len; i; --i) {
            if (arm) {
                memory(true,12,base,offset+i-1,1);
                a64(0xaa000180 | (dst << 16) | (8 << 10) | dst);
            } else {
                rex(true,4,dst,false); x8(0xc1); modrm(3,4,dst); x8(8);
                rex(false,dst,base,true); x8(0x0a); xmem(dst,base,offset+i-1);
            }
        }
    }
}
/* Move a value from ABI registers into padded frame storage. R10 and
 * R11 are scratch on both x86-64 ABIs, as are X10 and X11 on ARM64. */
static void capture(Location *loc, unsigned offset) {
    Value v = loc->value;
    for (int j = 0; j < v.count; j++) {
        unsigned size = chunk_size(v,j);
        int r = loc->reg[j];
        if (loc->bank[j] == FP) { fp_bits(false,r,R10,size == 8); r = R10; }
        memory(false,r,stack_reg(),offset,size);
        offset += size;
    }
}
static void deliver(Location *loc, unsigned slot) {
    Value v = loc->value;
    if (v.indirect) { frame_ptr(loc->reg[0],loc->copy); return; }
    if (v.aggregate) load(R11,slot);
    unsigned offset = 0;
    for (int j = 0; j < v.count; j++) {
        unsigned size = chunk_size(v,j);
        int r = loc->reg[j];
        if (v.aggregate) {
            unsigned n = v.size-offset < size ? v.size-offset : size;
            read_part(R10,R11,offset,n);
        } else load(R10,slot);
        if (loc->bank[j] == FP) fp_bits(true,r,R10,size == 8);
        else move(r,R10);
        offset += size;
    }
}

static void incoming(Signature *sig, unsigned frame, unsigned locals, unsigned *storage, unsigned result) {
    unsigned args = frame + (arm ? 16 : 8);
    if (sig->hidden >= 0) store(sig->hidden,result);
    for (unsigned i = 0; i < sig->count; i++) {
        Location *loc = &sig->args[i];
        Value v = loc->value;
        if (loc->bank[0] != STACK)
            capture(loc,v.aggregate && !v.indirect ? storage[i] : locals + i*8);
    }
    for (unsigned i = 0; i < sig->count; i++) {
        Location *loc = &sig->args[i];
        Value v = loc->value;
        unsigned dst = locals + i*8;
        if (v.aggregate && !v.indirect) {
            if (loc->bank[0] == STACK) {
                frame_ptr(AX,storage[i]); frame_ptr(CX,args + loc->stack);
                immediate(DX,v.size); copy_memory(false);
            }
            frame_ptr(AX,storage[i]);
        } else {
            if (loc->bank[0] == STACK) memory(true,AX,stack_reg(),args + loc->stack,v.indirect ? 8 : v.size);
            else load(AX,dst);
            if (!v.indirect) extend(AX,v.kind);
        }
        store(AX,dst);
    }
}
static void outgoing(Signature *sig, Symbol *callee, unsigned first, unsigned result) {
    for (unsigned i = 0; i < sig->count; i++) {
        Location *loc = &sig->args[i];
        Value v = loc->value;
        if (loc->bank[0] != STACK && !v.indirect) continue;
        if (v.aggregate) {
            frame_ptr(AX,v.indirect ? loc->copy : loc->stack);
            load(CX,first + 8*i); immediate(DX,v.size);
            copy_memory(false);
            if (v.indirect && loc->bank[0] == STACK) {
                frame_ptr(AX,loc->copy); store(AX,loc->stack);
            }
        } else {
            load(AX,first + 8*i);
            memory(false,AX,stack_reg(),loc->stack,v.size);
        }
    }
    if (sig->hidden >= 0) frame_ptr(sig->hidden,result);
    for (unsigned i = 0; i < sig->count; i++) {
        Location *loc = &sig->args[i];
        if (loc->bank[0] != STACK) {
            deliver(loc,first + 8*i);
            if (!arm && platform == WINDOWS && sig->variadic && loc->bank[0] == FP) {
                const int win[] = {CX,DX,R8,R9};
                load(win[loc->reg[0]],first + 8*i);
            }
        }
    }
    if (sig->variadic && !arm && platform != WINDOWS) immediate(AX,sig->sse);
    call_symbol(callee);
    Value ret = sig->result.value;
    if (ret.aggregate) {
        if (sig->hidden < 0) capture(&sig->result,result);
        frame_ptr(AX,result); store(AX,first);
    } else if (ret.size) {
        capture(&sig->result,first);
        load(AX,first); extend(AX,ret.kind); store(AX,first);
    }
}
static void return_value(Signature *sig, unsigned slot, unsigned result) {
    if (sig->hidden >= 0) {
        load(AX,result); load(CX,slot); immediate(DX,sig->result.value.size);
        copy_memory(false);
        load(AX,result);
    } else deliver(&sig->result,slot);
}
