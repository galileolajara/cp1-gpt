// One entry per outer system include. Keep only its effects: macro changes,
// tokenized declarations, and every file lookup (including negative probes).
// Rebuild the name index on a hit; the user program can change independently.
extern uint32_t gp_image_crc(uint32_t, void *, uint32_t);
extern size_t gp_header_cache(uint64_t, void *, size_t, bool);
extern bool gp_header_stamp(int, const char *, uint64_t *);

#define SDK_CACHE_LIMIT (4 * 1024 * 1024)
static unsigned char sdk_image[SDK_CACHE_LIMIT];
static size_t sdk_length;
static uint64_t sdk_key;
static bool sdk_recording;
static uint32_t sdk_token_start;
enum sdk_event { SDK_FILE = 1, SDK_MISSING, SDK_UNDEF, SDK_DEFINE, SDK_FUNCTION_MACRO, SDK_TOKENS };

static void sdk_append(const void *data, size_t n) {
    if (!sdk_recording) return;
    if (n > SDK_CACHE_LIMIT - sdk_length) { sdk_recording = false; return; }
    memcpy(sdk_image + sdk_length, data, n);
    sdk_length += n;
}

static void sdk_event(unsigned char code, const char *text, size_t n) {
    sdk_append(&code,1);
    sdk_append(text,n);
    sdk_append("",1);
}

static void sdk_macro(const char *name, size_t n, const char *value, size_t len, bool function) {
    if (!sdk_recording) return;
    sdk_event(!value ? SDK_UNDEF : function ? SDK_FUNCTION_MACRO : SDK_DEFINE, name, n);
    if (value) {
        sdk_append(value,len);
        sdk_append("",1);
    }
}

static void sdk_dependency(const char *path, int fd) {
    if (!sdk_recording) return;
    uint64_t stamp[7];
    if (fd < 0) {
        if (errno == ENOENT || errno == ENOTDIR) sdk_event(SDK_MISSING,path,strlen(path));
        else sdk_recording = false;
    } else if (gp_header_stamp(fd,path,stamp)) {
        sdk_event(SDK_FILE,path,strlen(path));
        sdk_append(stamp,sizeof stamp);
    } else sdk_recording = false;
}

// Validate the entire image before modifying macro or declaration state.
// A truncated, stale or incompatible file must behave like a cold build.
static bool sdk_replay(bool apply) {
    unsigned char *end = sdk_image + sdk_length, *p = sdk_image + sizeof(uint32_t);
    while (p < end) {
        unsigned code = *p++;
        if (code == SDK_TOKENS) {
            if (p < end && end[-1]) return false;
            unsigned begin = sdk_count;
            if (apply) {
                while (p < end && !pp_failed) {
                    size_t n = strlen((char *)p);
                    sdk_token((char *)p,n);
                    p += n+1;
                }
                if (!pp_failed) sdk_index(begin);
            }
            return true;
        }
        const char *name = (char *)p;
        unsigned char *nul = memchr(p,0,end-p);
        if (!nul) return false;
        size_t length = nul-p;
        p = nul+1;
        if (code == SDK_FILE) {
            uint64_t stamp[7];
            if ((size_t)(end-p) < sizeof stamp) return false;
            if (apply) track_header(name);
            if (!apply && (!gp_header_stamp(-1,name,stamp) || memcmp(p,stamp,sizeof stamp))) return false;
            p += sizeof stamp;
        } else if (code == SDK_MISSING) {
            if (!apply && (access(name,F_OK) == 0 || (errno != ENOENT && errno != ENOTDIR))) return false;
        } else if (code == SDK_UNDEF) {
            if (apply) pp_undef_macro(name,length);
        } else if (code == SDK_DEFINE || code == SDK_FUNCTION_MACRO) {
            nul = memchr(p,0,end-p);
            if (!nul) return false;
            if (apply) pp_set_macro(name,length,(char *)p,nul-p,code == SDK_FUNCTION_MACRO);
            p = nul+1;
        } else return false;
    }
    return false;
}

static uint32_t sdk_crc(uint32_t seed, const char *s) {
    return gp_image_crc(seed,(void *)s,strlen(s)+1);
}

static bool sdk_restore(const char *path, int fd) {
    sdk_recording = false;
    const char *setting = getenv("CM1_HEADER_CACHE");
    if (setting && !strcmp(setting,"0")) return false;
    uint32_t context = sdk_crc(0,sdk_strict ? "cm1-system-headers-v4-strict" : "cm1-system-headers-v4");
    for (size_t i = 0; i < pp_include_path_count; ++i)
        context = sdk_crc(context,pp_include_path_list[i] ? pp_include_path_list[i] : "");
    context = gp_image_crc(context,&pp_search_index,sizeof pp_search_index);
    context = gp_image_crc(context,input_mem,pp_macro_mem_pos);
    context = gp_image_crc(context,pp_macros,pp_macro_count * sizeof *pp_macros);
    sdk_key = ((uint64_t)context << 32) | sdk_crc(context,path);
    sdk_length = gp_header_cache(sdk_key,sdk_image,sizeof sdk_image,false);
    if (sdk_length > sizeof(uint32_t)) {
        uint32_t stored;
        memcpy(&stored,sdk_image,sizeof stored);
        if (stored == gp_image_crc(context,sdk_image+4,sdk_length-4) && sdk_replay(false)) {
            if (sdk_trace) fprintf(stderr,"cm1: header cache hit %s\n",path);
            sdk_replay(true);
            return true;
        }
    }
    sdk_length = sizeof(uint32_t);
    sdk_token_start = sdk_count;
    sdk_recording = true;
    sdk_dependency(path,fd);
    return false;
}

static void sdk_save(void) {
    if (!sdk_recording) return;
    unsigned char code = SDK_TOKENS;
    sdk_append(&code,1);
    for (unsigned i = sdk_token_start; i < sdk_count; i++)
        sdk_append(sdk_at(i),strlen(sdk_at(i))+1);
    if (!sdk_recording) return;
    uint32_t check = gp_image_crc(sdk_key >> 32,sdk_image+4,sdk_length-4);
    memcpy(sdk_image,&check,sizeof check);
    gp_header_cache(sdk_key,sdk_image,sdk_length,true);
    sdk_recording = false;
}
