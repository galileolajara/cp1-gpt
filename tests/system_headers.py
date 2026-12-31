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
            fallback_tests(env, server)
            abi(host_target(),env,None,False,server)
            if linux:
                for arch in ('x64','arm64'):
                    abi('linux-'+arch,env,linux,True,server)
        finally:
            os.chdir(before)


if __name__ == '__main__':
    main()
