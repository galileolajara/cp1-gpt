/* Entry shims follow the process startup ABI, which is distinct from a
 * normal C call. Use the same fixups as user code for all runtime calls. */
static void entry_call(LinkSymbol *s) {
    if (!arm) x8(0xe8);
    add_fix(TEXT, code->len, CALL, s, arm ? 0 : -4);
    dword(code, arm ? 0x94000000 : 0);
}
static void linux_start(LinkSymbol *entry) {
    // __libc_start_main(main, argc, argv, NULL, NULL, rtld_fini, stack_end)
    if (arm) {
        a64(0xaa1f03fd); a64(0xaa1f03fe); a64(0xaa0003e5);
        a64(0xf94003e1); a64(0x910023e2);
        a64(0xaa1f03e3); a64(0xaa1f03e4); a64(0x910003e6);
        add_fix(TEXT, code->len, PAGE, entry, 0); a64(0x90000000);
        add_fix(TEXT, code->len, LOW12, entry, 0); a64(0x91000000);
    } else {
        append(code, "\x31\xed\x49\x89\xd1\x5e\x48\x89\xe2\x48\x83\xe4\xf0\x50\x54", 15);
        append(code, "\x45\x31\xc0\x31\xc9\x48\x8d\x3d", 8);
        add_fix(TEXT, code->len, ADDRESS, entry, -4); dword(code, 0);
    }
    entry_call(intern_link("__libc_start_main", false));
    if (arm) a64(0xd4200000); else x8(0xf4);
}

// Use the actual code range for the runtime routines' unwind records. Their
// .pdata references are fixed up with the rest of the image once laid out.
static void runtime_frame(unsigned start, bool startup) {
    Buffer *p = &sections[PDATA].bytes, *x = &sections[XDATA].bytes;
    LinkSymbol *fn = intern_link("", true);
    LinkSymbol *info = intern_link("", true);
    define_link(fn, TEXT, start, false);
    define_link(info, XDATA, pad_to(x, 4), false);
    add_fix(PDATA, p->len, RVA, fn, 0); dword(p, 0);
    if (!arm) { add_fix(PDATA, p->len, RVA, fn, code->len - start); dword(p, 0); }
    add_fix(PDATA, p->len, RVA, info, 0); dword(p, 0);
    if (arm) {
        dword(x, ((code->len - start) / 4) | (startup ? 0 : 1u << 21) | (1u << 27));
        if (startup) { byte(x, 4); byte(x, 0x81); } // add sp,64 and restore FP/LR
        else byte(x, 0x87); // restore FP/LR and pop 64 bytes
        byte(x, 0xe4);
        while (x->len & 3) byte(x, 0xe3);
    } else {
        dword(x, 0x00010401);
        dword(x, startup ? 0x0000a204 : 0x00006204); // sub rsp,88 or sub rsp,56
    }
}

// The UCRT exposes the va_list formatter. Construct a contiguous argument
// list for snprintf, using the caller's home slots on x64 and spilling
// x3..x7 immediately below the incoming stack arguments on ARM64.
static void windows_format(const char *name, bool variadic) {
    LinkSymbol *fn = intern_link(name, false);
    if (fn->section || !fn->referenced) return;
    define_link(fn, TEXT, code->len, false);
    if (arm) {
        a64(0xa9bc7bfd); // stp fp,lr,[sp,#-64]!
        if (variadic) {
            for (int i = 3; i < 8; i++) store(i, i * 8);
            frame_ptr(5, 24);
        } else move(5, 3);
        immediate(4, 0);
        move(3, 2); move(2, 1); move(1, 0); immediate(0, 2);
    } else {
        append(code, "\x48\x83\xec\x38", 4);
        if (variadic) { store(R9, 88); frame_ptr(R9, 88); }
        store(R9, 40);
        immediate(AX, 0); store(AX, 32);
        move(R9, R8); move(R8, DX); move(DX, CX); immediate(CX, 2);
    }
    // Standard snprintf semantics, destination, capacity, format, locale, args.
    entry_call(intern_link("__stdio_common_vsprintf", false));
    if (arm) { a64(0xa8c47bfd); a64(0xd65f03c0); }
    else epilogue(56);
    runtime_frame(fn->value, false);
}

static void windows_start(LinkSymbol *entry) {
    // MSVCRT initializes the process arguments. Leave the x64 home area
    // and the fifth argument separate from the three output variables.
    if (arm) {
        a64(0xa9bf7bfd); a64(0xd10103ff); // save FP/LR and reserve 64 bytes
        a64(0x910003e0); a64(0x910023e1); a64(0x910043e2);
        a64(0x2a1f03e3); a64(0x910063e4); a64(0xf9000fff);
    } else {
        append(code, "\x48\x83\xec\x58\x45\x31\xc9", 7);
        append(code, "\x48\x8d\x4c\x24\x28\x48\x8d\x54\x24\x30", 10);
        append(code, "\x4c\x8d\x44\x24\x38\x48\x8d\x44\x24\x48", 10);
        append(code, "\x4c\x89\x08\x48\x89\x44\x24\x20", 8);
    }
    entry_call(intern_link("__getmainargs", false));
    if (arm) {
        a64(0xb94003e0); a64(0xf94007e1); a64(0xf9400be2);
    } else {
        append(code, "\x8b\x4c\x24\x28\x48\x8b\x54\x24\x30\x4c\x8b\x44\x24\x38", 14);
    }
    entry_call(entry);
    if (!arm) { x8(0x89); x8(0xc1); }
    entry_call(intern_link("exit", false));
    if (arm) a64(0xd4200000); else x8(0xcc);
    runtime_frame(start_pc, true);
    windows_format("snprintf", true);
    windows_format("vsnprintf", false);

    // Large Windows frames need a probe for each guard page. Preserve the
    // allocation size (RAX or X15) and touch the final partial page too.
    LinkSymbol *probe = intern_link("__chkstk", false);
    if (probe->referenced && !probe->section) {
        define_link(probe, TEXT, code->len, false);
        if (arm) {
            a64(0x910003f0); // mov x16, sp
            a64(0xcb2f73f1); // sub x17, sp, x15, lsl #4
            a64(0xd1400610); // sub x16, x16, #4096
            a64(0xeb11021f); // cmp x16, x17
            a64(0x54000063); // b.lo last
            a64(0x3940021f); a64(0x17fffffc);
            a64(0x3940023f); a64(0xd65f03c0);
        } else {
            append(code, "\x4c\x8d\x5c\x24\x08\x49\x89\xc2", 8);
            append(code, "\x49\x81\xfa\x00\x10\x00\x00\x72\x14", 9);
            append(code, "\x49\x81\xeb\x00\x10\x00\x00\x41\xf6\x03\x00", 11);
            append(code, "\x49\x81\xea\x00\x10\x00\x00\xeb\xe3", 9);
            append(code, "\x4d\x29\xd3\x41\xf6\x03\x00\xc3", 8);
        }
    }
}

// Resolve only known system interfaces. An unknown name is a link error,
// never a guessed dependency that would fail after the program is installed.
static bool listed(const char *names, const char *name) {
    unsigned n = strlen(name);
    while (*names) {
        const char *end = strchr(names, ' ');
        if (!end) return !strcmp(name, names);
        if ((size_t)end - (size_t)names == n && !memcmp(names, name, n)) return true;
        names = end + 1;
    }
    return false;
}
enum { CRT_DLL = 1, KERNEL_DLL, UCRT_DLL, LAST_DLL };
static unsigned runtime_library(const char *name) {
    if (platform == DARWIN && *name == '_') name++;
    if (platform == WINDOWS) {
        if (listed("GetStdHandle WriteFile ReadFile ExitProcess GetLastError GetProcessHeap HeapAlloc HeapFree Sleep GetTickCount GetCurrentProcessId GetCommandLineA GetCommandLineW VirtualAlloc VirtualFree LoadLibraryA GetProcAddress CloseHandle", name))
            return KERNEL_DLL;
        if (listed("__acrt_iob_func __stdio_common_vfprintf __stdio_common_vsprintf _getpid strtof strtoll strtoull atoll llabs", name)) return UCRT_DLL;
        if (listed("acosh asinh atanh cbrt copysign exp2 expm1 hypot log1p log2 round trunc atan2f fminf fmaxf roundf truncf", name)) return UCRT_DLL;
        if (listed("__getmainargs _open _close _read _write _unlink _lseeki64 _getcwd _errno _mkdir _strdup _snprintf _exit _stricmp _strnicmp _fdopen _fileno", name)) return CRT_DLL;
    } else {
        if (listed("lroundf socket bind listen accept send recv shutdown poll memmem sigaltstack connect setsockopt htons htonl ntohs ntohl inet_pton inet_ntop getifaddrs freeifaddrs", name))
            return CRT_DLL;
        if (platform == DARWIN && listed("__error __stdinp __stdoutp __stderrp __chkstk_darwin __assert_rtn _NSGetEnviron realpath$DARWIN_EXTSN malloc_size __darwin_check_fd_set_overflow __udivti3", name))
            return CRT_DLL;
        if (platform == LINUX && listed("__libc_start_main timerfd_create timerfd_settime sigemptyset __errno_location __assert_fail stdin stdout stderr __isoc99_sscanf __isoc99_scanf __ctype_b_loc __ctype_tolower_loc __ctype_toupper_loc __tls_get_addr malloc_usable_size", name))
            return CRT_DLL;
        if (listed("open openat close read write lseek fchmod fstat fstatat stat lstat fgetxattr fsetxattr mkstemp mkdtemp rmdir unlink unlinkat symlink tcgetattr tcsetattr utimes writev getcwd getpid fchdir chdir chmod mkdir mkdirat renameat getenv setenv unsetenv sleep usleep clock_gettime gettimeofday nanosleep environ realpath _exit", name))
            return CRT_DLL;
        if (listed("opendir readdir closedir readlink dup dup2 pipe fork execve waitpid select ioctl kill getuid geteuid setuid setgid flock isatty sigaction signal popen pclose dlopen dlsym dlclose dlerror localtime_r gmtime_r getrusage sysconf mmap munmap mprotect ftruncate fsync access fcntl", name))
            return CRT_DLL;
        if (listed("pthread_create pthread_join pthread_exit pthread_self pthread_attr_init pthread_attr_destroy pthread_attr_setdetachstate pthread_cond_init pthread_cond_destroy pthread_cond_signal pthread_cond_wait pthread_cond_timedwait pthread_mutex_lock pthread_mutex_init pthread_mutex_destroy pthread_mutex_unlock", name))
            return CRT_DLL;
        if (listed("__stack_chk_guard __stack_chk_fail __memcpy_chk __memmove_chk __memset_chk __snprintf_chk __strcat_chk __strcpy_chk bzero strlcpy strlcat _setjmp _longjmp siglongjmp __sigsetjmp", name))
            return CRT_DLL;
    }
    if (listed("puts printf putchar getchar fprintf snprintf sprintf vfprintf vsprintf vsnprintf vprintf scanf sscanf fscanf perror fflush fopen fclose fdopen freopen ferror feof fputs fputc fgetc fgets fread fwrite fseek ftell rewind fileno clearerr remove rename tmpfile ungetc setbuf setvbuf", name))
        return CRT_DLL;
    if (listed("calloc malloc free realloc memcpy memset memmove memcmp memchr strlen strcmp strcpy strncmp strncpy strchr strstr strrchr strdup strspn strpbrk strcspn strcat strncat strtok strerror strtod strtol strtoul strtoll strtoull strtof strftime strcasecmp strncasecmp", name))
        return CRT_DLL;
    if (listed("abort exit atexit system getenv atoi atof atol atoll abs labs llabs qsort bsearch rand srand clock time localtime gmtime mktime difftime setjmp longjmp raise isdigit isalpha isalnum isspace toupper tolower isprint isxdigit", name))
        return CRT_DLL;
    if (listed("acos acosh asin asinh atan atan2 atanh cbrt ceil copysign cos cosh exp exp2 expm1 fabs floor fmod frexp hypot ldexp log log10 log1p log2 modf pow round sin sinh sqrt tan tanh trunc atan2f ceilf cosf expf fabsf floorf fmaxf fminf fmodf logf powf roundf sinf sqrtf tanf truncf", name))
        return CRT_DLL;
    return 0;
}

static void prepare_local_slot(LinkSymbol *s) {
    if (!s->indirect) return;
    s->slot = space_for(writable, 8);
    add_fix(DATA, s->slot, PTR64, s, 0);
}

static void prepare_imports(void) {
    pad_to(writable, 8);
    for (unsigned i = 0; i < name_count(); i++) {
        LinkSymbol *s = link_name(i);
        if (!s->referenced) continue;
        if (s->section) {
            prepare_local_slot(s);
            continue;
        }
        if (platform == WINDOWS && !strncmp(s->name, "__imp_", 6)) {
            s->iat = true;
            s->name = s->name + 6;
        }
        if (platform == WINDOWS) {
            if (!strcmp(s->name, "strdup")) s->name = "_strdup";
            else if (!strcmp(s->name, "strcasecmp")) s->name = "_stricmp";
            else if (!strcmp(s->name, "strncasecmp")) s->name = "_strnicmp";
            else if (!strcmp(s->name, "fileno")) s->name = "_fileno";
            else if (!strcmp(s->name, "fdopen")) s->name = "_fdopen";
        }
        if (!s->library) s->library = runtime_library(s->name);
        if (!s->library) named_error("Undefined symbol", s->name);
        if (platform != WINDOWS) s->slot = space_for(writable, 8);
        if (!s->iat) import_stub(s);
    }
}
