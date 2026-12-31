"""System header import, cache and ABI tests for the native compiler."""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile

from native import BIN, FIXTURES, ROOT, TARGETS, check_emulator_host, check_image, host_target
from image_loader import emulate


def compile_native(tool, *args, env):
    # Only the independently compiled reference half can use a system compiler.
    return subprocess.run([BIN/tool, *args], env=dict(env, PATH='/no-helpers'),
                          capture_output=True, text=True, timeout=45)


def check(tool, *args, env):
    result = compile_native(tool, *args, env=env)
    assert result.returncode == 0, (args, result.stderr[-900:], result.stdout[-900:])
    return result.stderr


def cache_tests(env):
    first = Path('first')
    second = Path('sdk/usr/include')
    first.mkdir()
    second.mkdir(parents=True)
    (first/'probe.h').write_text('''#if !__has_include_next(<probe.h>)
#error missing next header
#endif
#include_next <probe.h>
''')
    probe = second/'probe.h'
    probe.write_text('''#if __has_include("optional.h")
#include "optional.h"
#else
#define OFFSET 0
#endif
#define CAT(a,b) a ## b
#define MAKE(a,b) CAT(a,b)
#define STR(a) #a
#define GET_VALUE(x) ((x)+OFFSET)
typedef void *handle_t;
struct __attribute__((__packed__)) wire { char tag; unsigned payload; };
struct block { int value; } __attribute__((aligned(16)));
typedef union { int number; handle_t handle; } sample;
static __inline__ int get_value(int x) __attribute__((unused)) { return GET_VALUE(x); }
''')
    source = Path('probe.c')
    source.write_text('''#include <probe.h>
int main(void) {
    if (sizeof(struct wire) != 5 || _Alignof(struct block) != 16) return 2;
    sample item;
    char *text = STR(alpha beta);
    item.number = MAKE(get_,value)(
        INPUT);
    return item.number != EXPECT || text[5] != 32;
}
''')
    override = dict(env, CM1_SYSROOT=str(Path('sdk').resolve()))
    def build(value, expected):
        return check('cm1', '-Ifirst', '-DINPUT='+str(value), '-DEXPECT='+str(expected),
                     '-x', 'probe', 'probe.c', '--', env=override)
    build(2, 2)
    initial = Path('probe').read_bytes()
    assert 'header cache hit' in build(2, 2)
    assert Path('probe').read_bytes() == initial
    cache = next(Path('cp1-tmp/cm1-headers').glob('*.bin'))
    cache.write_bytes(b'corrupt entry')
    assert 'header cache hit' not in build(2, 2)
    assert Path('probe').read_bytes() == initial
    assert 'header cache hit' not in build(3, 3)
    extra = second/'optional.h'
    extra.write_text('#define OFFSET 1\n')
    source.write_text(source.read_text().replace('!= EXPECT','!= EXPECT + 1'))
    assert 'header cache hit' not in build(2, 2)
    assert 'header cache hit' in build(2, 2)
    extra.write_text('#define OFFSET 2\n')
    source.write_text(source.read_text().replace('EXPECT + 1','EXPECT + 2'))
    assert 'header cache hit' not in build(2, 2)
    assert 'header cache hit' not in check('cm1','-Ifirst','-DINPUT=2','-DEXPECT=2',
        'probe.c','--',env=dict(override,CM1_HEADER_CACHE='0'))
    # Neither a portable Windows build nor the bytecode compiler should touch
    # a foreign sysroot, even when native system headers have been requested.
    (second/'stdint.h').write_text('#error unexpected system include\n')
    Path('portable.c').write_text('#include <stdint.h>\nint twice(int v) { return v*2; }\n')
    for target in ('windows-arm64', 'windows-x64'):
        check('cm1','-target',target,'-c','portable.c','-o','win.obj',env=override)
    Path('test.cfg').write_text('CM1\ntwice\n')
    check('cm1','portable.c','test.cfg','binding.c','out.cm1',env=override)


def shared_libraries(env):
    # Only the test libraries and the foreign common symbol come from Clang.
    # Hide all helpers while CM1 reads the exports and builds the executable.
    directory = Path('shared libs').resolve()
    directory.mkdir()
    flags = ['-Lmissing', '-L', directory, '-lfirst', '-l', 'second']
    for name, code in [('first', 'int first(void) { return 17; }'),
                       ('second', 'int second(void) { return 25; }')]:
        Path('export.c').write_text(code)
        if sys.platform == 'darwin':
            lib = directory/('lib'+name+'.dylib')
            options = ['-dynamiclib', '-install_name', lib]
        else:
            lib = directory/('lib'+name+'.so')
            options = ['-shared', '-fPIC', '-Wl,-soname,'+lib.name]
            env = dict(env, LD_LIBRARY_PATH=str(directory))
        subprocess.run(['clang', *options, 'export.c', '-o', lib], check=True)
    Path('consumer.c').write_text('''extern int first(void);
extern int second(void);
int main(void) { return first() + second() != 42; }
''')
    Path('consumer.cp1').write_text("""first()'cint @real-name(first)
second()'cint @real-name(second)
main()'cint { return (first() + second()) - 42 }
""")
    for tool, source in [('cm1', 'consumer.c'), ('cp1-compile', 'consumer.cp1')]:
        check(tool, '-x', 'consumer', source, *flags, '--', env=env)
        subprocess.run(['./consumer'], env=env, check=True)
        for bad in (['-lmissing_test_library'], ['-L',directory,'-lfirst']):
            result = compile_native(tool, '-x', 'bad', source, *bad, env=env)
            assert result.returncode and not Path('bad').exists(), result
        result = compile_native(tool, '-o', 'bad.o', source, '-lfirst', env=env)
        assert result.returncode and 'require -x' in result.stderr, result
    check('cm1', '-o', 'consumer.o', 'consumer.c', env=env)
    check('cm1', '-x', 'from-object', 'consumer.o', *flags, env=env)
    subprocess.run(['./from-object'], env=env, check=True)
    lib.write_bytes(b'invalid')
    assert compile_native('cm1', '-x', 'bad', 'consumer.o', *flags, env=env).returncode
    Path('common.c').write_text('int values[8];\n')
    subprocess.run(['clang','-fcommon','-c','common.c','-o','common.o'],check=True)
    Path('read.c').write_text('''extern int values[8];
int main(void) { values[7] = 42; return values[0] || values[7] != 42; }
''')
    check('cm1', 'read.c', 'common.o', 'common.o', '--', env=env)
    print('Shared libraries, common symbols and in-memory imports passed', flush=True)


def native_declarations(env):
    # Exercise both first-time import and header cache replay in a Ninja build.
    Path('external').mkdir()
    Path('external/number.h').write_text('#define ANSWER 42\n')
    Path('external/api.h').write_text('''#include <number.h>
typedef int (compare_fn)(int a, int b);
extern int call_handler(compare_fn *fn);
''')
    Path('forced.h').write_text('#include <api.h>\n')
    Path('handler.c').write_text('int call_handler(int (*fn)(int,int)) { return fn(20,22); }\n')
    subprocess.run(['clang','-c','handler.c','-o','handler.o'],check=True)
    Path('native.c').write_text('''enum { LOW = -2, COUNT = 3 };
static struct { volatile int value; } items[COUNT];
int empty[0];
static int add(int a, int b) { return a+b; }
int main(void) {
    items[0].value = LOW;
    if (items[0].value != -2 || sizeof(empty) != 0) return 1;
    if (__builtin_clz(8) != 28 || __builtin_popcountll(0x100000003ULL) != 3) return 2;
    return call_handler(add) != ANSWER;
}
''')
    for warm in (False, True):
        log = check('cm1', '-isystem', 'external', '-include', 'forced.h',
                    '-MF', 'native.d', '-c', 'native.c', '-o', 'native.o', env=env)
        if warm:
            assert 'header cache hit' in log
        deps = Path('native.d').read_text().split()
        assert deps[0] == 'native.o:' and {'native.c', 'forced.h', 'external/api.h', 'external/number.h'} <= set(deps)
    check('cm1', 'native.o', 'handler.o', '--', env=env)


def fallback_tests(env, server):
    # Simulate missing SDKs as well as an installed but empty directory.
    Path('empty/usr/include').mkdir(parents=True)
    Path('simple.c').write_text('#include <stdio.h>\nint main(void) { return puts("ok"); }\n')
    for target in TARGETS:
        for tool, args in [('cm1',['simple.c']), ('cp1-compile',['server.cp1'])]:
            if tool == 'cp1-compile' and (not server or target.startswith('windows')):
                continue
            if tool == 'cp1-compile':
                Path('server.cp1').write_bytes(server.read_bytes())
            flags = ['-target',target,'-x','fallback',*args]
            check(tool,*flags,env=dict(env,CM1_HEADERS='bundled'))
            portable = Path('fallback').read_bytes()
            for root in ('missing','empty'):
                check(tool,*flags,env=dict(env,CM1_HEADERS='auto',CM1_SYSROOT=str(Path(root).resolve())))
                assert Path('fallback').read_bytes() == portable, (tool,target,root)
    print('Automatic fallback passed on all six targets',flush=True)


def abi(target, env, linux, emulate_linux, server):
    flags = []
    if linux:
        arm = target.endswith('arm64')
        name, base = ('aarch64','aarch64') if arm else ('x86_64','x86')
        paths = [linux/(name+'-linux-gnu'), linux/'generic-glibc',
                 linux/(base+'-linux-any'), linux/'any-linux-any']
        assert all(p.is_dir() for p in paths)
        env = dict(env, CM1_SYSTEM_INCLUDE=os.pathsep.join(map(str,paths)))
        flags = ['-nostdinc', '-isystem', linux.parent.parent/'include']
        for path in paths:
            flags += ['-isystem', path]
    source = FIXTURES/'headers.c'
    clang = ['clang','-target',TARGETS[target],'-fno-stack-protector','-fno-asynchronous-unwind-tables',*flags]
    subprocess.run([*clang,'-DREFERENCE','-c',source,'-o','ref.o'],check=True)
    objects = ['ref.o']
    if emulate_linux:
        subprocess.run([*clang,'-ffreestanding','-c',FIXTURES/'freestanding.c','-o','runtime.o'],check=True)
        objects.append('runtime.o')
    trace = check('cm1','-target',target,'-x','abi',source,*objects,env=env)
    assert '/sys/socket.h' in trace and '/netinet/in.h' in trace, trace[:500]
    if emulate_linux:
        emulate(Path('abi'),target.endswith('arm64'))
    else:
        subprocess.run(['./abi'],check=True)
    if server:
        Path('server.cp1').write_bytes(server.read_bytes())
        server = 'server.cp1'
        check('cp1-compile','-target',target,'-x','http',server,env=env)
        check_image(target,Path('http'))
        cold = Path('http').read_bytes()
        trace = check('cp1-compile','-target',target,'-x','warm',server,env=env)
        assert 'header cache hit' in trace and cold == Path('warm').read_bytes()
    print(target, 'system headers and ABI passed', flush=True)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--server',type=Path)
    parser.add_argument('--linux-headers',type=Path,help='Zig libc/include directory for Linux emulation')
    args = parser.parse_args()
    server = args.server.resolve() if args.server else None
    linux = args.linux_headers.resolve() if args.linux_headers else None
    if linux:
        check_emulator_host()
    env = dict(os.environ, CM1_HEADERS='system', CM1_HEADER_TRACE='1', CM1_HEADER_CACHE='1')
    env.pop('CM1_SYSTEM_INCLUDE',None)
    env.pop('CM1_SYSROOT',None)
    if sys.platform not in ('darwin','linux'):
        return
    before = Path.cwd()
    with tempfile.TemporaryDirectory(dir=ROOT/'build') as work:
        os.chdir(work)
        try:
            cache_tests(env)
            shared_libraries(env)
            native_declarations(env)
            fallback_tests(env, server)
            abi(host_target(),env,None,False,server)
            if linux:
                for arch in ('x64','arm64'):
                    abi('linux-'+arch,env,linux,True,server)
        finally:
            os.chdir(before)


if __name__ == '__main__':
    main()
