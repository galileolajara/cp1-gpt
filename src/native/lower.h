#include "frame.h"

static Symbol *checked_division, *meta_enter, *meta_leave;

/* Decode the existing CM1 instruction stream while the frontend still owns
 * full C types. Track the stack height at every branch target. A linear
 * count is insufficient for short-circuiting, switch dispatch and loops. */
typedef struct {
    unsigned next, dest, label, patch_at, temp, link;
    int depth, pops, pushes;
    uint64_t arg;
    const uint8_t *extra;
    uint8_t op, mode, count;
} Instruction;
typedef struct {
    Instruction *map;
    unsigned *storage;
    unsigned locals, count, outgoing, cursor, first, end, result, stack, frame;
} Frame;
static Instruction *scratch;
static unsigned *local_offsets;
static unsigned reserve_frame(Frame *frame, unsigned bytes) {
    unsigned pos = align_up(frame->cursor,16);
    frame->cursor = add_size(pos,align_up(bytes,8));
    return pos;
}
static uint64_t operand(const uint8_t *bytes, unsigned *pos, unsigned end, unsigned n) {
    if (*pos > end || n > end - *pos) native_error("Incomplete CM1 instruction");
    uint64_t value = 0;
    memcpy(&value,bytes + *pos,n);
    *pos += n;
    return value;
}
static bool is_call(int op) { return op == OP(call_cm1) || op == OP(call_variadic); }
static void queue(Frame *frame, unsigned pos, int depth, unsigned *work) {
    if (pos < frame->first || pos >= frame->end || !frame->map[pos].next)
        native_error("Invalid CM1 branch destination");
    Instruction *ins = frame->map + pos;
    if (ins->depth == -1) {
        ins->depth = depth;
        ins->link = *work;
        *work = pos;
    } else if (depth != ins->depth) native_error("Inconsistent CM1 stack at branch");
}

static Frame decode(Function *fn) {
    unsigned pos = 0, end = fn->_Mcode_len;
    const uint8_t *bytes = fn->_Mcode;
#define READ(n) operand(bytes,&pos,end,n)
    unsigned argc = READ(1);
    Frame frame = {0};
    frame.end = end;
    frame.count = argc + READ(2);
    if (argc != fn->_Margument_count) native_error("CM1 parameter count mismatch");
    /* Reuse scratch storage across functions, including the byte-offset map. */
    scratch = grow(scratch,sizeof(*scratch) * end);
    frame.map = scratch;
    memset(scratch,0,sizeof(*scratch) * end);
    local_offsets = grow(local_offsets,sizeof(unsigned) * (frame.count + 1));
    frame.storage = local_offsets;
    memset(frame.storage,0,sizeof(unsigned) * (frame.count + 1));
    frame.cursor = (frame.count + 1) * 8;
    frame.result = frame.count * 8;
    for (unsigned list = 0; list < 2; list++) {
        for (;;) {
            unsigned index = READ(list + 1);
            if (index == (list ? 65535 : 255)) break;
            uint64_t size = READ(4) * 8;
            if (index >= frame.count || size > INT32_MAX) native_error("Invalid aggregate local");
            frame.storage[index] = reserve_frame(&frame,size);
        }
    }
    frame.first = pos;
    while (pos < end) {
        Instruction *ins = frame.map + pos;
        ins->op = READ(1);
        ins->depth = -1;
        ins->pushes = 1;
        int32_t delta;
        switch (ins->op) {
        case OP(return): ins->pushes = 0; break;
        case OP(pop_return): case OP(pop):
            ins->pops = 1; ins->pushes = 0; break;
        case OP(call_cm1): case OP(call_variadic):
            ins->arg = READ(2);
            if (ins->arg >= function_count) native_error("Invalid CM1 function index");
            Function *callee = &functions[ins->arg];
            ins->count = callee->_Margument_count;
            if (ins->op == OP(call_variadic)) {
                ins->count = READ(1);
                ins->extra = bytes + pos;
                if (ins->count < callee->_Margument_count || ins->count - callee->_Margument_count > end-pos)
                    native_error("Invalid variadic argument count");
                pos += ins->count - callee->_Margument_count;
            }
            Signature sig = signature(callee,ins->count,ins->extra);
            if (sig.outgoing > frame.outgoing) frame.outgoing = sig.outgoing;
            if (sig.result.value.aggregate) ins->temp = reserve_frame(&frame,sig.result.value.size);
            ins->pops = ins->count;
            break;
        case OP(push_zero): break;
        case OP(push_u8): ins->arg = READ(1); break;
        case OP(push_u16): ins->arg = READ(2); break;
        case OP(push_i32): ins->arg = (int32_t)READ(4); break;
#ifdef _Tcm1_Top_Cfunction_address
        case OP(function_address):
#endif
        case OP(push_string): case OP(gvar_push): case OP(push_u32): case OP(push_f32):
            ins->arg = READ(4); break;
        case OP(push_u64): case OP(push_f64): ins->arg = READ(8); break;
        case OP(lvar_push): case OP(lvar_set): case OP(lvar_spill):
        case OP(lvar_inc_dec_float): case OP(lvar_inc_dec_int):
            ins->arg = READ(2);
            if (ins->arg >= frame.count) native_error("Invalid CM1 local index");
            if (ins->op == OP(lvar_set)) ins->pops = 1;
            else if (ins->op != OP(lvar_push)) ins->mode = READ(1);
            if (ins->op == OP(lvar_spill)) {
                ins->pushes = 0;
                ins->temp = reserve_frame(&frame,8);
            }
            break;
        case OP(jump_if_zero): case OP(jump):
            delta = READ(4);
            ins->dest = pos + delta;
            ins->pops = ins->op == OP(jump_if_zero);
            ins->pushes = 0;
            break;
        case OP(dup_pair): ins->pops = 2; ins->pushes = 4; break;
        case OP(ineg): case OP(bit_not): case OP(logical_not): ins->pops = 1; break;
        case OP(num_convert): case OP(int_convert): case OP(fneg): case OP(float_to_bool):
            ins->mode = READ(1); ins->pops = 1; break;
        case OP(push_mem_ptr): case OP(addr_add): case OP(addr_sub): case OP(zero_mem):
            ins->pops = 2; break;
        case OP(set_mem_ptr): case OP(copy_mem): ins->pops = 3; break;
        case OP(float_binary):
            ins->mode = READ(1); ins->arg = READ(1); ins->pops = 2; break;
        case OP(set_mem_int):
            ins->mode = READ(1);
            if (ins->mode & 128) {
                ins->arg = READ(1);
                ins->count = READ(1);
                if (!ins->count || ins->count + ins->arg > 64)
                    native_error("Invalid bit-field storage");
            }
            ins->pops = (ins->mode & 64) ? 2 : 3;
            break;
        case OP(mem_inc_dec_ptr): case OP(set_mem_float):
            ins->mode = READ(1); ins->pops = 3; break;
        case OP(int_binary): case OP(push_mem_int): case OP(push_mem_float):
        case OP(mem_inc_dec_int): case OP(mem_inc_dec_float):
            ins->mode = READ(1); ins->pops = 2; break;
        default: native_error("Unsupported CM1 instruction in native backend");
        }
        ins->next = pos;
    }
#undef READ
    unsigned work = 0, peak = 0;
    queue(&frame,frame.first,0,&work);
    while (work) {
        Instruction *ins = frame.map + work;
        work = ins->link;
        if (ins->depth < ins->pops) native_error("CM1 expression stack underflow");
        int next = ins->depth - ins->pops + ins->pushes;
        if ((unsigned)next > peak) peak = next;
        if (ins->op == OP(return) || ins->op == OP(pop_return)) continue;
        if (ins->op == OP(jump) || ins->op == OP(jump_if_zero))
            queue(&frame,ins->dest,next,&work);
        if (ins->op != OP(jump)) queue(&frame,ins->next,next,&work);
    }
    frame.locals = frame.outgoing;
    frame.result += frame.locals;
    for (unsigned i = 0; i < frame.count; i++) {
        if (frame.storage[i]) frame.storage[i] += frame.locals;
    }
    frame.stack = add_size(frame.locals,frame.cursor);
    frame.frame = align_up(add_size(frame.stack,peak * 8),16) + (arm ? 0 : 8);
    return frame;
}

static void effective_address(unsigned slot) {
    load(AX,slot); load(CX,slot+8);
    arithmetic(0,KIND(u64));
}
static void increment(Instruction *ins, unsigned slot, unsigned local) {
    bool pointer = ins->op == OP(mem_inc_dec_ptr);
    bool direct = ins->op == OP(lvar_inc_dec_int) || ins->op == OP(lvar_inc_dec_float);
    int mode = pointer ? ins->mode : ins->mode >> 4;
    int kind = pointer ? KIND(u64) : ins->mode & 15;
    if (direct) load(AX,local);
    else {
        effective_address(slot); move(R11,AX);
        memory(true,AX,R11,0,width(kind)); extend(AX,kind);
    }
    if (pointer) load(CX,slot+16);
    if (!(mode & 2)) store(AX,slot);
    if (floating(kind)) {
        immediate(CX,kind == KIND(f32) ? 0x3f800000 : 0x3ff0000000000000ull);
        float_math(!(mode & 1),kind);
    } else {
        if (!pointer) immediate(CX,1);
        arithmetic(!(mode & 1),kind);
    }
    if (direct) store(AX,local);
    else memory(false,AX,R11,0,width(kind));
    if (mode & 2) store(AX,slot);
}

static void lower_instruction(Frame *frame, Signature *sig, Instruction *ins) {
    unsigned slot = frame->stack + 8 * (ins->depth - ins->pops);
    unsigned local = frame->locals + 8 * (unsigned)ins->arg;
    int kind = ins->mode & 15;
    unsigned spill;
    if (is_call(ins->op)) {
        // The Linux completion queue publishes aligned 32-bit counters.
        // x86 TSO provides acquire/release for ordinary aligned loads and
        // stores. AArch64 needs LDAR/STLR to order the surrounding accesses.
        const char *name = symbols[ins->arg].name;
        if (platform == LINUX && !functions[ins->arg]._Mcode) {
            if (ins->count == 1 && !strcmp(name,"__cm1_load_acquire_u32")) {
                load(AX,slot);
                if (arm) a64(0x88dffc00); // ldar w0, [x0]
                else memory(true,AX,AX,0,4);
                store(AX,slot);
                return;
            }
            if (ins->count == 2 && !strcmp(name,"__cm1_store_release_u32")) {
                load(AX,slot); load(CX,slot+8);
                if (arm) a64(0x889ffc01); // stlr w1, [x0]
                else memory(false,CX,AX,0,4);
                return;
            }
        }
        Signature callee = signature(&functions[ins->arg],ins->count,ins->extra);
        // Guard calls between template functions at the points where the
        // arguments and return value are safely in the caller's frame.
        bool guarded = compiling_meta && functions[ins->arg]._Mcode;
        if (guarded) call_symbol(meta_enter);
        outgoing(&callee,symbols + ins->arg,slot,frame->locals + ins->temp);
        if (guarded) call_symbol(meta_leave);
        return;
    }
    switch (ins->op) {
    case OP(return): case OP(pop_return):
        if (ins->op == OP(pop_return)) return_value(sig,slot,frame->result);
        else immediate(AX,0);
        ins->patch_at = branch(false); return;
    case OP(pop): return;
    case OP(push_zero): case OP(push_u8): case OP(push_u16): case OP(push_u32):
    case OP(push_i32): case OP(push_u64): case OP(push_f32): case OP(push_f64):
        immediate(AX,ins->arg); break;
    case OP(push_string):
        address_symbol(literal_pool);
        immediate(CX,ins->arg); arithmetic(0,KIND(u64)); break;
#ifdef _Tcm1_Top_Cfunction_address
    case OP(function_address):
        if (ins->arg >= function_count) native_error("Invalid function index");
        address_symbol(symbols + ins->arg); break;
#endif
    case OP(gvar_push):
        if (ins->arg >= global_count) native_error("Invalid global index");
        address_symbol(symbols + function_count + ins->arg); break;
    case OP(lvar_push): load(AX,local); break;
    case OP(lvar_set): load(AX,slot); store(AX,local); return;
    case OP(lvar_spill):
        spill = frame->locals + ins->temp;
        if (ins->mode & 128) load(AX,local); else immediate(AX,0);
        store(AX,spill); frame_ptr(AX,spill); store(AX,local);
        return;
    case OP(zero_mem): case OP(copy_mem):
        load(AX,slot);
        if (ins->op == OP(copy_mem)) load(CX,slot+8);
        load(DX,slot + (ins->op == OP(copy_mem) ? 16 : 8));
        copy_memory(ins->op == OP(zero_mem)); return;
    case OP(dup_pair):
        load(AX,slot); store(AX,slot+16);
        load(AX,slot+8); store(AX,slot+24); return;
    case OP(jump): case OP(jump_if_zero):
        if (ins->op == OP(jump_if_zero)) load(AX,slot);
        ins->patch_at = branch(ins->op == OP(jump_if_zero)); return;
    case OP(push_mem_ptr): case OP(push_mem_float): case OP(push_mem_int):
        if (ins->op == OP(push_mem_ptr)) kind = KIND(u64);
        effective_address(slot); memory(true,AX,AX,0,width(kind)); extend(AX,kind); break;
    case OP(set_mem_ptr): case OP(set_mem_float): case OP(set_mem_int):
        if (ins->op == OP(set_mem_ptr)) kind = KIND(u64);
        if (ins->mode & 128) {
            // Evaluate the address and RHS once, then preserve adjacent bits.
            uint64_t mask = (UINT64_MAX >> (64 - ins->count)) << ins->arg;
            effective_address(slot); move(R11,AX);
            memory(true,AX,R11,0,width(kind));
            bool updating = (ins->mode & 64) != 0;
            if (updating) store(AX,slot);
            immediate(CX,~mask); arithmetic(7,KIND(u64));
            store(AX,slot+8);
            if (updating) {
                load(AX,slot);
                immediate(CX,1ULL << ins->arg);
                arithmetic((ins->mode & 16) ? 0 : 1,KIND(u64));
            } else {
                load(AX,slot+16); immediate(CX,ins->arg); arithmetic(5,KIND(u64));
            }
            immediate(CX,mask); arithmetic(7,KIND(u64));
            load(CX,slot+8); arithmetic(9,KIND(u64));
            memory(false,AX,R11,0,width(kind));
            if (updating && !(ins->mode & 32)) load(AX,slot);
            break;
        }
        effective_address(slot); load(CX,slot+16);
        memory(false,CX,AX,0,width(kind)); move(AX,CX); extend(AX,kind); break;
    case OP(addr_add): case OP(addr_sub): case OP(int_binary):
        load(AX,slot); load(CX,slot+8);
        if (compiling_meta && ins->op == OP(int_binary) && (ins->mode >> 4 == 3 || ins->mode >> 4 == 4)) {
            extend(AX,kind); extend(CX,kind);
            if (!arm) { move(DI,AX); move(SI,CX); }
            unsigned mode = (ins->mode >> 4 == 4) | (signed_kind(kind) << 1) | ((width(kind) == 4) << 2);
            immediate(DX,mode);
            call_symbol(checked_division);
            extend(AX,kind);
        } else if (ins->op == OP(int_binary)) arithmetic(ins->mode >> 4,kind);
        else arithmetic(ins->op == OP(addr_sub),KIND(u64));
        break;
    case OP(ineg): case OP(logical_not): case OP(bit_not):
        load(AX,slot); immediate(CX,ins->op == OP(bit_not) ? UINT64_MAX : 0);
        if (ins->op == OP(ineg)) { move(CX,AX); immediate(AX,0); }
        arithmetic(ins->op == OP(bit_not) ? 8 : ins->op == OP(ineg) ? 1 : 14,KIND(u64)); break;
    case OP(int_convert): load(AX,slot); extend(AX,kind); break;
    case OP(num_convert): load(AX,slot); convert(ins->mode >> 4,kind); break;
    case OP(float_binary):
        load(AX,slot+8); convert(ins->arg & 15,kind); move(CX,AX);
        load(AX,slot); convert(ins->arg >> 4,kind);
        float_math(ins->mode >> 4,kind); break;
    case OP(fneg):
        load(AX,slot);
        immediate(CX,kind == KIND(f32) ? 0x80000000 : 0x8000000000000000ull);
        arithmetic(8,KIND(u64)); break;
    case OP(float_to_bool):
        load(AX,slot); immediate(CX,0); float_math(15,kind); break;
    case OP(lvar_inc_dec_int): case OP(lvar_inc_dec_float): case OP(mem_inc_dec_int):
    case OP(mem_inc_dec_float): case OP(mem_inc_dec_ptr): increment(ins,slot,local); return;
    default: native_error("Unknown native instruction");
    }
    store(AX,slot);
}

static void lower_function(Function *fn, Symbol *s) {
    Frame frame = decode(fn);
    Signature sig = signature(fn,fn->_Margument_count,NULL);
    s->value = pad_to(code,16);
    unsigned prolog_bytes = prologue(frame.frame);
    incoming(&sig,frame.frame,frame.locals,frame.storage,frame.result);
    for (unsigned i = sig.count; i < frame.count; i++) {
        if (!frame.storage[i]) continue;
        frame_ptr(AX,frame.storage[i]); store(AX,frame.locals + 8*i);
    }
    for (unsigned pos = frame.first; pos < frame.end; pos = frame.map[pos].next) {
        Instruction *ins = frame.map + pos;
        ins->label = code->len;
        if (ins->depth >= 0) lower_instruction(&frame,&sig,ins);
    }
    unsigned exit_label = code->len;
    epilogue(frame.frame);
    for (unsigned pos = frame.first; pos < frame.end; pos = frame.map[pos].next) {
        Instruction *ins = frame.map + pos;
        if (ins->patch_at) bind_branch(ins->patch_at,ins->dest ? frame.map[ins->dest].label : exit_label);
    }
    s->size = code->len - s->value;
    if (platform == WINDOWS) windows_unwind(s,frame.frame,prolog_bytes);
}

static void lower_program(void) {
    memset(sections,0,sizeof(sections));
    scratch = NULL;
    local_offsets = NULL;
    symbol_count = 0;
    unsigned extra = 1 + (platform == WINDOWS ? 2 : 0) + (compiling_meta ? 3 : 0);
    symbols = grow(NULL,(function_count + global_count + extra) * sizeof(Symbol));
    for (unsigned i = 0; i < function_count; i++) {
        Function *f = functions + i;
        Symbol *s = symbol(identifier(f->_Mname),f->_Mcode ? TEXT : UNDEF,0,f->_Minternal);
        s->function = true;
    }
    for (unsigned i = 0; i < global_count; i++) {
        Global *g = globals + i;
        unsigned pos = align_up(sections[BSS].size,16);
        Symbol *s = symbol(identifier(g->_Mname),g->_Mextern ? UNDEF : BSS,pos,g->_Minternal);
        if (g->_Mextern) { s->value = 0; continue; }
        Type *type = g->_Mresolved_type;
        int kind = scalar_kind(type,g->_Mresolved_depth);
        s->size = g->_Mdimension_count ? g->_Marray_size : record_kind(kind) ? type->_Msize : width(kind);
        if (!s->size && !g->_Mdimension_count) native_error("Global has incomplete type");
        sections[BSS].size = add_size(pos,s->size);
    }
    literal_pool = symbol("L.cm1.strings",DATA,0,true);
    literal_pool->size = pool_size;
    literal_pool->used = pool_size != 0;
    append(&sections[DATA].bytes,pool,pool_size);
    if (compiling_meta) {
        checked_division = symbol("$meta.divide",UNDEF,0,false);
        meta_enter = symbol("$meta.enter",UNDEF,0,false);
        meta_leave = symbol("$meta.leave",UNDEF,0,false);
    }
    if (platform == WINDOWS) {
        probe_stack = symbol("__chkstk",UNDEF,0,false);
        probe_stack->function = true;
        unwind_table = symbol("$cm1.unwind",XDATA,0,true);
    }
    for (unsigned i = 0; i < function_count; i++) {
        if (functions[i]._Mcode) lower_function(&functions[i],symbols + i);
    }
}
