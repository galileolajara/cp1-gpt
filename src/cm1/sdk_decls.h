// System headers declare entire libraries, often with extensions unrelated
// to the program. Index complete declarations first. Only feed the closure
// of referenced types, constants, globals and functions to the C parser.
// Tokens are offsets, never pointers into a transient include buffer.
#define SDK_TEXT_LIMIT (4 * 1024 * 1024)
#define SDK_TOKEN_LIMIT 262144
#define SDK_DECL_LIMIT 32768
#define SDK_BUCKETS 16384
static char sdk_text[SDK_TEXT_LIMIT];
static uint32_t sdk_used, sdk_count, sdk_tokens[SDK_TOKEN_LIMIT];
static struct sdk_decl {
    unsigned first, end;
    bool used;
} sdk_decls[SDK_DECL_LIMIT];
static unsigned sdk_decl_count, sdk_symbol_count;
enum sdk_kind { SDK_NAME, SDK_TAG, SDK_FUNCTION };
static struct sdk_symbol {
    unsigned token, decl, next;
    enum sdk_kind kind;
} sdk_symbols[SDK_TOKEN_LIMIT];
static unsigned sdk_heads[SDK_BUCKETS];
static char sdk_imports[SDK_TEXT_LIMIT];

static void sdk_capture(const char *p, size_t length);

static void sdk_reset(void) {
    sdk_used = 1;
    sdk_count = sdk_decl_count = sdk_symbol_count = 0;
    memset(sdk_heads, 0, sizeof sdk_heads);
    // The compiler owns the ABI representation of va_list. CM1 only
    // supports declarations and layout, never a variadic function body.
    const char *va = !sdk_arm ?
        "typedef struct { unsigned gp_offset; unsigned fp_offset; void *overflow_arg_area; void *reg_save_area; } __builtin_va_list;" :
        sdk_apple ? "typedef void *__builtin_va_list;" :
        "typedef struct { void *stack; void *gr_top; void *vr_top; int gr_offs; int vr_offs; } __builtin_va_list;";
    sdk_capture(va,strlen(va));

    // The supported native floating types widen exactly to binary64. Read
    // the magnitude bits once, also for arguments with side effects. This
    // avoids a dependency on compiler-specific long double classification.
    const char *classify =
        "union __cm1_f64 { double value; uint64_t bits; };"
        "static inline int __cm1_classify(double x) {"
        " union __cm1_f64 v; v.value = x;"
        " uint64_t b = v.bits & 0x7fffffffffffffffULL;"
        " if (b < 0x7ff0000000000000ULL) return 0;"
        " return b == 0x7ff0000000000000ULL ? 1 : 2; }";
    sdk_capture(classify,strlen(classify));
    // Only emitted if referenced. Evaluate the argument exactly once.
    const char *clz =
        "static inline int __builtin_clz(unsigned x) {"
        " int count = 32; while (x) { x = x >> 1; --count; } return count; }";
    sdk_capture(clz,strlen(clz));
    const char *popcount =
        "static inline int __builtin_popcountll(unsigned long long x) {"
        " int count = 0; while (x) { x = x & (x - 1); ++count; } return count; }";
    sdk_capture(popcount,strlen(popcount));
    const char *atomics =
        "extern unsigned __cm1_load_acquire_u32(unsigned *p);"
        "extern void __cm1_store_release_u32(unsigned *p, unsigned value);";
    sdk_capture(atomics,strlen(atomics));
}

static const char *sdk_at(unsigned i) {
    return i < sdk_count ? sdk_text + sdk_tokens[i] : "";
}
static bool sdk_is(unsigned i, const char *s) { return !strcmp(sdk_at(i), s); }
static bool sdk_identifier(unsigned i) { return pp_is_ident_start(*sdk_at(i)); }
static bool sdk_tag(unsigned i) {
    return sdk_is(i,"struct") || sdk_is(i,"union") || sdk_is(i,"enum");
}
static unsigned sdk_hash(const char *p) {
    unsigned h = 0;
    while (*p) h = h * 31 + (unsigned char)*p++;
    return h % SDK_BUCKETS;
}

static bool sdk_builtin(const char *s) {
    static const char *const builtins[] = {
        "int8_t","uint8_t","int16_t","uint16_t","int32_t","uint32_t",
        "int64_t","uint64_t","size_t","ssize_t","bool",NULL
    };
    for (int i = 0; builtins[i]; ++i) if (!strcmp(s,builtins[i])) return true;
    return false;
}

static void sdk_symbol(unsigned token, enum sdk_kind kind) {
    if (!sdk_identifier(token) || (kind == SDK_NAME && sdk_builtin(sdk_at(token)))) return;
    if (sdk_symbol_count + 1 == SDK_TOKEN_LIMIT) { pp_fail("Too many system symbols"); return; }
    unsigned bucket = sdk_hash(sdk_at(token));
    sdk_symbols[++sdk_symbol_count] = (struct sdk_symbol){
        token, sdk_decl_count, sdk_heads[bucket], kind
    };
    sdk_heads[bucket] = sdk_symbol_count;
}

// Keep expressions in array bounds and inline bodies intact. A top-level
// function body ends on '}', whereas a record can have trailing declarators.
static unsigned sdk_group(unsigned i, unsigned end, const char *left, const char *right) {
    unsigned level = 1;
    while (++i < end) {
        if (sdk_is(i, left)) level++;
        if (sdk_is(i, right) && !--level) return i;
    }
    return end;
}

static void sdk_index(unsigned begin) {
    for (unsigned i = begin; i < sdk_count && !pp_failed;) {
        if (sdk_is(i,";")) { i++; continue; }
        if (sdk_decl_count == SDK_DECL_LIMIT) { pp_fail("Too many system declarations"); return; }
        unsigned start = i, name = 0, function = 0;
        bool alias = sdk_is(start, "typedef"), record = false;
        while (i < sdk_count && !sdk_is(i,";")) {
            if (sdk_is(i, "(")) {
                if (i > start && sdk_identifier(i-1) && !sdk_is(i-1,"sizeof")) function = i-1;
                // A parenthesized callback name is the typedef, not
                // the return type (which can itself be a pointer).
                if (alias && sdk_identifier(i+1) && sdk_is(i+2,")") && sdk_is(i+3,"(")) {
                    name = i+1;
                    function = 0;
                }
                if (sdk_is(i+1,"*") && sdk_identifier(i+2)) {
                    name = i+2;
                    function = 0;
                }
                i = sdk_group(i, sdk_count, "(", ")");
            } else if (sdk_is(i, "[")) {
                i = sdk_group(i, sdk_count, "[", "]");
            } else if (sdk_is(i, "{")) {
                unsigned close = sdk_group(i, sdk_count, "{", "}");
                if (function) { i = close; break; }
                record = true;
                unsigned tag = sdk_tag(i-1) ? i-1 : i-2;
                if (tag + 2 == i) sdk_symbol(i-1, SDK_TAG);
                if (sdk_is(tag, "enum")) {
                    for (unsigned j = i+1; j < close; ++j)
                        if (j == i+1 || sdk_is(j-1, ",")) sdk_symbol(j, SDK_NAME);
                }
                i = close;
                name = 0;
            } else if (sdk_identifier(i)) name = i;
            i++;
        }
        if (i >= sdk_count) { pp_fail("Incomplete system declaration near '%s'", sdk_at(start)); return; }
        if (function && !alias) sdk_symbol(function, SDK_FUNCTION);
        else if (name && (alias || (!record && sdk_is(start,"extern")))) sdk_symbol(name, SDK_NAME);
        sdk_decls[sdk_decl_count++] = (struct sdk_decl){start, ++i, false};
    }
}

static bool sdk_equal(const char *s, size_t n, const char *word) {
    return pp_text_equal(s,n,word,strlen(word));
}

static void sdk_token(const char *s, size_t n) {
    if (sdk_count >= SDK_TOKEN_LIMIT || n + 1 > SDK_TEXT_LIMIT - sdk_used) {
        pp_fail("System declaration workspace exhausted");
        return;
    }
    sdk_tokens[sdk_count++] = sdk_used;
    memcpy(sdk_text + sdk_used, s, n);
    sdk_used += n;
    sdk_text[sdk_used++] = 0;
}

static const char *sdk_quoted(const char *p, const char *end) {
    char q = *p++;
    while (p < end) {
        char c = *p++;
        if (c == q) break;
        if (c == '\\' && p < end) p++;
    }
    return p;
}

static void sdk_capture(const char *p, size_t length) {
    const char *end = p + length;
    unsigned begin = sdk_count;
    while (p < end && !pp_failed) {
        const char *s = p;
        if (*p == '#') { while (p < end && *p != '\n') p++; continue; }
        if ((unsigned char)*p <= ' ') { p++; continue; }
        if (*p == '"' || *p == '\'') p = sdk_quoted(p,end);
        else if (pp_is_ident(*p)) {
            while (p < end && pp_is_ident(*p)) p++;
            size_t n = p-s;
            if (sdk_equal(s,n,"__attribute__") || sdk_equal(s,n,"__attribute")
                || sdk_equal(s,n,"__asm") || sdk_equal(s,n,"__asm__")) {
                while (p < end && (unsigned char)*p <= ' ') p++;
                if (p < end && *p == '(') {
                    const char *args = p;
                    int depth = 0;
                    do {
                        if (*p == '"' || *p == '\'') { p = sdk_quoted(p,end); continue; }
                        if (*p == '(') depth++;
                        if (*p == ')') depth--;
                        p++;
                    } while (p < end && depth);
                    if (depth) { pp_fail("Unclosed system attribute"); return; }
                    if (p-args < 128) {
                        char attr[128], spelling[64];
                        size_t copied = 0;
                        while (args < p) {
                            if ((unsigned char)*args > ' ') attr[copied++] = *args;
                            args++;
                        }
                        attr[copied] = 0;
                        if (!strcmp(attr,"((packed))") || !strcmp(attr,"((__packed__))"))
                            sdk_token("__attribute__((packed))",strlen("__attribute__((packed))"));
                        unsigned align;
                        if (sscanf(attr,"((aligned(%u)))",&align) == 1 ||
                            sscanf(attr,"((__aligned__(%u)))",&align) == 1) {
                            snprintf(spelling,sizeof spelling,"__attribute__((aligned(%u)))",align);
                            sdk_token(spelling,strlen(spelling));
                        }
                    }
                    continue;
                }
                p = s+n;
            }
            if (sdk_equal(s,n,"restrict") || sdk_equal(s,n,"__restrict") ||
                sdk_equal(s,n,"__restrict__") || sdk_equal(s,n,"__extension__") ||
                sdk_equal(s,n,"__const") || sdk_equal(s,n,"__const__") ||
                sdk_equal(s,n,"_Nullable") || sdk_equal(s,n,"_Nonnull") ||
                sdk_equal(s,n,"_Null_unspecified") || sdk_equal(s,n,"_Noreturn") ||
                sdk_equal(s,n,"__volatile__") || sdk_equal(s,n,"volatile")) continue;
            if (sdk_equal(s,n,"__inline__") || sdk_equal(s,n,"__inline")) { sdk_token("inline",6); continue; }
            if (sdk_equal(s,n,"_Bool")) { sdk_token("bool",4); continue; }
            if (sdk_equal(s,n,"__signed__")) { sdk_token("signed",6); continue; }
        } else if (end - p >= 3 && !memcmp(p,"...",3)) p += 3;
        else if (end - p >= 2 && ((strchr("=<>!+-*/%&|^",p[0]) && p[1]=='=') ||
                 (strchr("<>+-&|",p[0]) && p[1]==p[0]) || (p[0]=='-' && p[1]=='>'))) p+=2;
        else p++;
        sdk_token(s,p-s);
    }
    // GCC accepts a record attribute before the tag or after the body.
    // Canonicalize the former to the spelling used by CM1.
    for (unsigned i = begin; i < sdk_count && !pp_failed; i++) {
        if (!sdk_tag(i) || strncmp(sdk_at(i+1),"__attribute__(",14)) continue;
        unsigned open = i + 2 + sdk_identifier(i+2);
        if (!sdk_is(open,"{")) continue;
        unsigned close = sdk_group(open,sdk_count,"{","}");
        if (close == sdk_count) break;
        unsigned attr = sdk_tokens[i+1];
        memmove(sdk_tokens+i+1,sdk_tokens+i+2,(close-i-1)*sizeof *sdk_tokens);
        sdk_tokens[close] = attr;
    }
    if (!pp_failed) sdk_index(begin);
}

static bool sdk_require(const char *name, enum sdk_kind kind, unsigned depth) {
    for (unsigned i = sdk_heads[sdk_hash(name)]; i; i = sdk_symbols[i].next) {
        struct sdk_symbol *sym = &sdk_symbols[i];
        if (sym->kind != kind || strcmp(sdk_at(sym->token), name)) continue;
        struct sdk_decl *decl = &sdk_decls[sym->decl];
        if (decl->used || pp_failed) return true;
        if (depth > 128) { pp_fail("System type dependency limit exceeded"); return false; }
        decl->used = true;
        for (unsigned j = decl->first; j < decl->end; j++) {
            if (!sdk_identifier(j) || j == sym->token) continue;
            enum sdk_kind dep = sdk_tag(j-1) ? SDK_TAG : sdk_is(j+1,"(") ? SDK_FUNCTION : SDK_NAME;
            sdk_require(sdk_at(j), dep, depth + 1);
        }
        return true;
    }
    return false;
}

// CM1 defines records at file scope. Lift nested definitions (e.g. the
// byte/word union of in6_addr) before their containing record. Keep the
// original member name so SDK access macros continue to work.
static unsigned sdk_nested[SDK_TOKEN_LIMIT];

static void sdk_emit(struct pp_sink *out, unsigned start, unsigned end, unsigned depth) {
    if (depth > 64) { pp_fail("System record nesting limit exceeded"); return; }
    bool in_body = false;
    for (unsigned j = start; j < end && !pp_failed; ++j) {
        sdk_nested[j] = 0;
        if (sdk_is(j,"{")) in_body = true;
        if (!in_body || !sdk_tag(j)) continue;
        unsigned open = j + 1 + sdk_identifier(j+1);
        if (!sdk_is(open,"{")) continue;
        unsigned close = sdk_group(open,end,"{","}");
        if (close == end) { pp_fail("Incomplete nested record"); return; }
        sdk_emit(out,j,close+1,depth+1);
        sdk_nested[j] = close;
        pp_sink_write(out,";\n",2);
        j = close;
    }
    for (unsigned j = start; j < end; ++j) {
        const char *s = sdk_at(j);
        // Write an anonymous tag only after its nested definitions.
        if (depth && j == start && sdk_tag(j) && sdk_is(j+1,"{")) {
            pp_sink_write(out,s,strlen(s));
            pp_sink_write(out," __cm1_inner_",13);
            pp_sink_size(out,j);
            continue;
        }
        if (sdk_nested[j]) {
            pp_sink_char(out,' ');
            pp_sink_write(out,s,strlen(s));
            if (sdk_is(j+1,"{")) {
                pp_sink_write(out," __cm1_inner_",13);
                pp_sink_size(out,j);
            } else {
                pp_sink_char(out,' ');
                pp_sink_write(out,sdk_at(j+1),strlen(sdk_at(j+1)));
            }
            j = sdk_nested[j];
            continue;
        }
        // A callback occupies one pointer slot. CM1 can store or pass
        // the address but cannot call through a function pointer.
        if (sdk_is(j,"(") && sdk_is(j+1,"*") &&
            (sdk_is(j+2,")") || (sdk_identifier(j+2) && sdk_is(j+3,")")))) {
            unsigned close = sdk_is(j+2,")") ? j+2 : j+3;
            if (sdk_is(close+1,"(")) {
                pp_sink_write(out," * ",3);
                if (close == j+3) pp_sink_write(out,sdk_at(j+2),strlen(sdk_at(j+2)));
                j = sdk_group(close+1,end,"(",")");
                continue;
            }
        }
        if (in_body && sdk_is(j,"[") && sdk_is(j+1,"]")) {
            pp_sink_write(out,"[0]",3);
            ++j;
            continue;
        }
        if (j != start && !sdk_is(j,"(")) pp_sink_char(out,' ');
        if (sdk_is(j,"(") && sdk_is(j-1,"return")) pp_sink_char(out,' ');
        pp_sink_write(out,s,strlen(s));
    }
}

static void sdk_import(void) {
    if (!sdk_decl_count || pp_failed) return;
    const char *p = output_mem, *end = p + pp_output_pos;
    bool tag = false;
    while (p < end) {
        if (*p == '#') { while (p < end && *p != '\n') p++; continue; }
        if (*p == '"' || *p == '\'') { p = sdk_quoted(p,end); continue; }
        if ((unsigned char)*p <= ' ') { p++; continue; }
        if (!pp_is_ident_start(*p)) { tag = false; p++; continue; }
        const char *s = p++;
        while (p < end && pp_is_ident(*p)) p++;
        char name[256];
        if (p-s >= sizeof name) continue;
        memcpy(name,s,p-s);
        name[p-s] = 0;
        // CM1 tokenizes a call as name plus '('. glibc macros such as
        // errno insert a space here. Move only the opening delimiter,
        // retaining line and column locations after the call.
        char *after = output_mem + (p - output_mem);
        while (p < end && (unsigned char)*p <= ' ') p++;
        enum sdk_kind kind = tag ? SDK_TAG : p < end && *p == '(' ? SDK_FUNCTION : SDK_NAME;
        if (sdk_require(name,kind,0) && kind == SDK_FUNCTION && after != p) {
            memmove(after + 1,after,p-after);
            *after = '(';
        }
        tag = !strcmp(name,"struct") || !strcmp(name,"union") || !strcmp(name,"enum");
    }
    struct pp_sink out = {sdk_imports, 0, sizeof sdk_imports};
    const char *marker = "# 1 \"<system headers>\"\n";
    pp_sink_write(&out,marker,strlen(marker));
    for (unsigned i = 0; i < sdk_decl_count && !pp_failed; ++i) {
        struct sdk_decl *decl = &sdk_decls[i];
        if (!decl->used) continue;
        sdk_emit(&out,decl->first,decl->end,0);
        pp_sink_char(&out,'\n');
    }
    if (pp_failed) return;
    if (out.length >= OUTPUT_LIMIT - pp_output_pos) { pp_fail("System imports exceed output buffer"); return; }
    memmove(output_mem+out.length,output_mem,pp_output_pos);
    memcpy(output_mem,sdk_imports,out.length);
    pp_output_pos += out.length;
}
