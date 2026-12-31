/* Shared libraries are data inputs. Inspect exports for the selected target
 * without executing the library or consulting the host dynamic loader. */
#ifndef CM1_SELF
typedef struct {
    const char *path, *name;
    unsigned string_offset;
    void *handle;
} SharedLibrary;
static SharedLibrary libraries[64];
static char **search_dirs, **requested_libs;
static unsigned search_count, requested_count, library_count;
static bool need_pthread, need_dl;

void gp_link_options(char **dirs, uint16_t nd, char **names, uint16_t nn) {
    search_dirs = dirs;
    search_count = nd;
    requested_libs = names;
    requested_count = nn;
}

// Only keep exports that satisfy a reference. The first library wins.
static void shared_export(const char *name, unsigned library) {
    unsigned hash = 0;
    for (unsigned i = 0; name[i]; ++i) hash = hash * 33 + (uint8_t)name[i];
    for (unsigned j = heads[hash & (LINK_BUCKETS - 1)]; j; j = link_name(j-1)->next) {
        LinkSymbol *s = link_name(j-1);
        if (s->referenced && !s->section && !s->library && !strcmp(name,s->name)) {
            s->library = library;
            return;
        }
    }
}

static const char *shared_elf(ObjectFile *o, unsigned library) {
    uint8_t *h = span_at(o,0,64);
    if (memcmp(h,"\177ELF\2\1\1",7) || get16(h+16) != 3 ||
        get16(h+18) != (arm ? 183 : 62) || get16(h+58) != 64)
        native_error("Expected an ELF64 shared library for this target");
    unsigned n = get16(h+60);
    uint8_t *table = span_at(o,get64(h+40),64ull*n);
    const char *soname = NULL;
    bool found = false;
    for (unsigned i = 1; i < n; i++) {
        uint8_t *sh = table + i*64;
        unsigned type = get32(sh+4);
        if (type != 11 && type != 6) continue; // SHT_DYNSYM or SHT_DYNAMIC
        unsigned index = get32(sh+40), stride = type == 11 ? 24 : 16;
        unsigned len = bounded_size(get64(sh+32));
        if (index >= n || get64(sh+56) != stride || len % stride)
            native_error("Invalid ELF dynamic table");
        uint8_t *str = table + index*64;
        unsigned size = bounded_size(get64(str+32));
        uint8_t *names = span_at(o,get64(str+24),size);
        uint8_t *rows = span_at(o,get64(sh+24),len);
        if (type == 6) {
            for (unsigned j = 0; j < len; j += 16)
                if (get64(rows+j) == 14) soname = obj_name(names,size,bounded_size(get64(rows+j+8)));
            continue;
        }
        found = true;
        uint8_t *versions = NULL;
        for (unsigned j = 1; j < n; j++) {
            uint8_t *v = table + j*64;
            if (get32(v+4) == 0x6fffffff && get32(v+40) == i)
                versions = span_at(o,get64(v+24),2ull*(len/24));
        }
        for (unsigned j = 0; j < len/24; j++) {
            uint8_t *r = rows + j*24;
            unsigned binding = r[4] >> 4, visibility = r[5] & 3;
            if (!get16(r+6) || (binding != 1 && binding != 2) ||
                (visibility != 0 && visibility != 3) || (r[4]&15) == 6) continue;
            if (versions && (get16(versions+2*j) & 0x8000)) continue;
            shared_export(obj_name(names,size,get32(r)),library);
        }
    }
    if (!found) native_error("Missing ELF dynamic symbols");
    return soname;
}

static const char *shared_macho(ObjectFile *o, unsigned library) {
    unsigned cpu = arm ? 0x100000c : 0x1000007;
    uint8_t *h = span_at(o,0,8);
    if (get32(h) == 0xbebafeca) { // Universal binaries use big-endian slice metadata.
        unsigned count = __builtin_bswap32(get32(h+4));
        uint8_t *fat = span_at(o,8,20ull*count);
        for (unsigned i = 0; i < count; i++) {
            uint8_t *a = fat + i*20;
            if (__builtin_bswap32(get32(a)) != cpu) continue;
            unsigned len = __builtin_bswap32(get32(a+12));
            o->data = span_at(o,__builtin_bswap32(get32(a+8)),len);
            o->size = len;
            break;
        }
    }
    h = span_at(o,0,32);
    if (get32(h) != 0xfeedfacf || get32(h+4) != cpu || get32(h+12) != 6)
        native_error("Expected a Mach-O dylib for this target");
    const char *install = NULL;
    uint8_t *sym = NULL;
    unsigned pos = 32;
    for (unsigned i = 0; i < get32(h+16); i++) {
        uint8_t *c = span_at(o,pos,8);
        unsigned size = get32(c+4);
        if (size < 8) native_error("Invalid dylib load command");
        span_at(o,pos,size);
        if (get32(c) == 13 && size >= 24) install = obj_name(c,size,get32(c+8));
        if (get32(c) == 2 && size >= 24) sym = c;
        pos += size;
    }
    if (!sym) native_error("Missing dylib symbol table");
    unsigned count = get32(sym+12), length = get32(sym+20);
    uint8_t *rows = span_at(o,get32(sym+8),16ull*count);
    uint8_t *names = span_at(o,get32(sym+16),length);
    for (unsigned i = 0; i < count; ++i) {
        uint8_t *r = rows + 16*i;
        if ((r[4]&0xf1) == 1 && (r[4]&14))
            shared_export(obj_name(names,length,get32(r)),library);
    }
    return install;
}

static void load_libraries(void) {
    library_count = 0;
    need_pthread = need_dl = false;
    if (!requested_count) return;
    if (platform == WINDOWS) native_error("Shared library options require Linux or macOS");
    const char *root = getenv("CM1_SYSROOT");
    if (!root) root = "";
    const char *defaults[] = {arm ? "/usr/lib/aarch64-linux-gnu" : "/usr/lib/x86_64-linux-gnu",
                              arm ? "/lib/aarch64-linux-gnu" : "/lib/x86_64-linux-gnu",
                              "/usr/local/lib", "/usr/lib", "/lib", "/lib64", "/usr/lib64"};
    const char *apple[] = {"/opt/homebrew/lib", "/usr/local/lib", "/usr/lib"};
    unsigned count = platform == DARWIN ? sizeof apple/sizeof *apple : sizeof defaults/sizeof *defaults;
    if (requested_count > 64) native_error("Too many libraries");
    for (unsigned i = 0; i < requested_count; i++) {
        const char *name = requested_libs[i];
        // Linux libc and libm and Darwin libSystem are always present.
        if (!strcmp(name,"m") || !strcmp(name,"c") ||
            (platform == DARWIN && !strcmp(name,"System"))) continue;
        // Older glibc releases split these out of libc. Development
        // installations may supply linker scripts in place of .so files.
        if (!strcmp(name,"pthread")) { need_pthread = true; continue; }
        if (!strcmp(name,"dl")) { need_dl = true; continue; }
        bool duplicate = false;
        for (unsigned k = 0; k < i; ++k) {
            if (!strcmp(requested_libs[k],name)) { duplicate = true; break; }
        }
        if (duplicate) continue;
        if (!*name || strchr(name,'/')) named_error("Invalid library name",name);
        char path[4096];
        int fd = -1;
        for (unsigned j = 0; j < search_count + count; ++j) {
            const char *dir = j < search_count ? search_dirs[j] :
                (platform == DARWIN ? apple : defaults)[j-search_count];
            int n = snprintf(path,sizeof path,"%s%s/lib%s.%s", j < search_count ? "" : root,
                             dir,name,platform == DARWIN ? "dylib" : "so");
            if (n < 0 || n >= (int)sizeof path) native_error("Library path too long");
            fd = open(path,O_RDONLY);
            if (fd >= 0) break;
        }
        if (fd < 0) named_error("Cannot find shared library for -l",name);
        ObjectFile obj = {0};
        read_input(&obj,fd);
        char *file = grow(NULL,strlen(path)+1);
        strcpy(file,path);
        gp_location(file,1,1);
        unsigned ordinal = library_count + 2; // ordinal 1 is the system runtime
        const char *id = platform == DARWIN ? shared_macho(&obj,ordinal) : shared_elf(&obj,ordinal);
        SharedLibrary *lib = &libraries[library_count++];
        lib->path = file;
        lib->name = id && *id ? id : file;
        lib->handle = NULL;
        gp_location("<link>",1,1);
    }
}
#endif
