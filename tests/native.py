"""Object interop and internal linking on all six targets."""
from image_loader import emulate
import argparse
import os
from pathlib import Path
import platform
import shutil
import struct
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
BIN = ROOT/'bin'
HERE = ROOT/'tests'
FIXTURES = HERE/'native'
TARGETS = {f'{system}-{arch}': cpu + suffix
           for system, suffix in [('macos', '-apple-macos11'), ('linux', '-linux-gnu'),
                                  ('windows', '-pc-windows-msvc')]
           for arch, cpu in [('x64', 'x86_64'), ('arm64', 'aarch64')]}


def run(*args):
    subprocess.run(args, check=True, timeout=40)


def cm1(target, source, output):
    run(BIN/'cm1', '-target', target, '-c', source, '-o', output,
        '-DEXPECT_LONG=' + ('4' if target.startswith('windows') else '8'),
        '-DEXPECT_SIGNED=' + ('0' if target == 'linux-arm64' else '1'))
    check_object(target, Path(output).read_bytes())


def check_object(target, data):
    arm = target.endswith('arm64')
    if target.startswith('linux'):
        assert data[:6] == b'\x7fELF\x02\x01'
        assert struct.unpack_from('<HH', data, 16) == (1, 183 if arm else 62)
    elif target.startswith('windows'):
        assert struct.unpack_from('<H', data)[0] == (0xaa64 if arm else 0x8664)
    else:
        assert struct.unpack_from('<II', data) == (0xfeedfacf, 0x100000c if arm else 0x1000007)
        assert struct.unpack_from('<I', data, 12)[0] == 1


def host_target():
    system = {'Darwin': 'macos', 'Linux': 'linux', 'Windows': 'windows'}[platform.system()]
    arch = {'x86_64': 'x64', 'amd64': 'x64', 'aarch64': 'arm64', 'arm64': 'arm64'}[platform.machine().lower()]
    return system+'-'+arch


def test_host_objects():
    shutil.copy(HERE/'cases/templates.cp1', 'host.cp1')
    run(BIN/'cp1-compile', '-o', 'host.o', '-g', 'host.d', 'host.cp1')
    assert not list(Path('.').rglob('*.c'))
    assert Path('host.d').read_text() == 'host.o: host.cp1\n'

    # A write-only C destination catches attempts to reopen it as CM1 input.
    saved = Path('saved.c')
    saved.write_text('stale, invalid C')
    saved.chmod(0o200)
    subprocess.run([BIN/'cp1-compile', '-c', saved, '-o', 'both.o', 'host.cp1',
                    '-g', 'both.d'], check=True, timeout=40, umask=0o444)
    for path in (saved, Path('both.o'), Path('both.d')):
        path.chmod(0o600)
    assert Path('both.d').read_text() == 'both.o saved.c: host.cp1\n'
    run(BIN/'cp1-compile', 'host.cp1', '-c', 'host.c')
    assert saved.read_bytes() == Path('host.c').read_bytes()
    run(BIN/'cm1', '-c', 'host.c', '-o', 'cm1.o')
    cm1(host_target(), 'host.c', 'explicit.o')
    for output in ('host.o', 'both.o', 'cm1.o'):
        assert Path(output).read_bytes() == Path('explicit.o').read_bytes(), output

    # Both drivers must pass the same explicit target to the linker. An
    # existing .obj is also a valid input regardless of its host format.
    run(BIN/'cp1-compile', '-target', host_target(), '-x', 'direct', 'host.cp1')
    run('./direct')
    shutil.copyfile('explicit.o', 'explicit.obj')
    run(BIN/'cm1', '-target', host_target(), '-x', 'linked', 'explicit.obj')
    run('./linked')


def check_emulator_host():
    if sys.platform != 'darwin' or platform.machine().lower() not in ('arm64', 'aarch64'):
        return

    # Unicorn 2.1.4 falls back to reading CTR_EL0 if this query fails.
    # That instruction can kill Python with SIGILL on Apple Silicon before
    # the guest executes. Check in this process, under the same permissions.
    import ctypes
    line = ctypes.c_long()
    length = ctypes.c_size_t(ctypes.sizeof(line))
    sysctl = ctypes.CDLL(None, use_errno=True).sysctlbyname
    status = sysctl(b'hw.cachelinesize', ctypes.byref(line), ctypes.byref(length),
                    None, ctypes.c_size_t(0))
    if status or line.value <= 0:
        reason = os.strerror(ctypes.get_errno()) if status else 'invalid cache line size'
        raise SystemExit(f'Unicorn cannot query hw.cachelinesize ({reason}). '
                         'Rerun --emulate in a macOS session that permits this sysctl.')


def internal(tool, *args):
    subprocess.run([BIN/tool, *args], check=True, timeout=45,
                   env=dict(os.environ, PATH='/no-compiler-helpers'))


def check_image(target, image):
    data = image.read_bytes()
    arm = target.endswith('arm64')
    if target.startswith('macos'):
        assert struct.unpack_from('<IIII', data) == (0xfeedfacf, 0x100000c if arm else 0x1000007,
                                                     0 if arm else 3, 2)
    elif target.startswith('windows'):
        assert data[:2] == b'MZ'
        off, = struct.unpack_from('<I', data, 60)
        assert data[off:off+4] == b'PE\0\0'
        assert struct.unpack_from('<H', data, off+4)[0] == (0xaa64 if arm else 0x8664)
        assert struct.unpack_from('<H', data, off+24)[0] == 0x20b
    else:
        assert data[:6] == b'\x7fELF\x02\x01'
        assert struct.unpack_from('<HH', data, 16) == (3, 183 if arm else 62)
        interp = b'/lib/ld-linux-aarch64.so.1' if arm else b'/lib64/ld-linux-x86-64.so.2'
        assert interp in data and b'libc.so.6' in data


def test_target(target, cases, cross):
    triple = TARGETS[target]
    system, arch = target.split('-')
    arm = arch == 'arm64'
    host = (platform.machine().lower() in ('arm64', 'aarch64')) == arm
    local = (system == 'macos' and sys.platform == 'darwin' and (host or not arm)
             or system == 'linux' and sys.platform.startswith('linux') and host)
    use_emulator = cross and system != 'macos'
    clang = ['clang', '-target', triple]
    for fixture in (['clang', 'freestanding'] if use_emulator else ['clang']):
        run(*clang, '-ffreestanding', '-fno-stack-protector', '-c',
            FIXTURES/(fixture+'.c'), '-o', fixture+'.o')
    Path('args.c').write_text('#include <stdio.h>\n'
        'int main(int argc, char **argv) {\n'
        '    if (argc != 2 || argv[1][0] != 111 || argv[1][1] != 107 || argv[2]) return 1;\n'
        '#ifdef _WIN32\n'
        '    char buffer[8];\n'
        '    if (snprintf(buffer, 8, "%d%d%d%d%d%d", 1,2,3,4,5,6) != 6) return 2;\n'
        '    if (buffer[0] != 49 || buffer[5] != 54 || buffer[6]) return 3;\n'
        '#endif\n'
        '    printf("answer %d\\n", 42); return 0;\n}\n')
    internal('cm1', '-target', target, '-x', 'args', 'args.c')
    check_image(target, Path('args'))
    cm1(target, 'args.c', 'args.o')
    internal('cm1', '-target', target, '-x', 'from-args', 'args.o')
    assert Path('from-args').read_bytes() == Path('args').read_bytes(), target
    if local:
        assert subprocess.check_output(['./args', 'ok']) == b'answer 42\n'
    if use_emulator:
        emulate(Path('args'), arm, check_output=True)
    for name in ['interop', 'semantics', *cases]:
        source = {'interop': FIXTURES/'cm1.c', 'semantics': FIXTURES/'semantics.c'}.get(name, name+'.c')
        output = name+'-'+target+'.o'
        cm1(target, source, output)
        if name in cases:
            # Compare both in-memory paths with the independent two-step build.
            expected = Path(output).read_bytes()
            for suffix, extra in [('direct', []), ('both', ['-c', 'copy.c'])]:
                direct = Path(f'{name}-{target}-{suffix}.o')
                run(BIN/'cp1-compile', name+'.cp1', '-target', target,
                    '-o', direct, *extra)
                assert direct.read_bytes() == expected, (name, target, extra)
                if extra:
                    assert Path('copy.c').read_bytes() == Path(source).read_bytes()
        inputs = [output] + (['clang.o'] if name == 'interop' else [])
        image = Path(name+'-'+target+'.exe')
        internal('cm1', '-target', target, '-x', image, *inputs)
        check_image(target, image)
        if name in cases:
            internal('cp1-compile', '-target', target, '-x', 'from-source', name+'.cp1')
            assert image.read_bytes() == Path('from-source').read_bytes(), (name, target)
        if target == host_target():
            # Include multi-object imports, absolute pointers, BSS and
            # cross-object calls in the in-process execution checks.
            internal('cm1', '-target', target, *inputs, '--')
            if name in cases:
                internal('cp1-compile', '-target', target, name+'.cp1', '--')
            internal('cm1', '-target', target, '-x', 'saved', *inputs, '--')
            assert image.read_bytes() == Path('saved').read_bytes(), (name, target)
        if local:
            # This independent control checks that -o still works with Clang.
            run(*clang, *inputs, '-o', 'test')
            run('./test')
            run('./'+str(image))
        if use_emulator:
            internal('cm1', '-target', target, '-x', image, *inputs, 'freestanding.o')
            emulate(image, arm)
    status = 'linked and emulated' if use_emulator else 'linked and ran' if local else 'checked objects and executables'
    print(f'{target}: {status} ({len(cases)+3} programs)', flush=True)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--emulate', action='store_true')
    parser.add_argument('--target', choices=TARGETS)
    args = parser.parse_args()
    targets = [args.target] if args.target else TARGETS
    if args.emulate and any(not target.startswith('macos-') for target in targets):
        check_emulator_host()
    previous = Path.cwd()
    with tempfile.TemporaryDirectory(dir=ROOT/'build') as work:
        os.chdir(work)
        try:
            test_host_objects()
            cases = []
            for source in sorted((HERE/'cases').glob('*.cp1')):
                shutil.copy(source, '.')
                run(BIN/'cp1-compile', '-c', source.stem+'.c', source.name)
                cases.append(source.stem)
            for target in targets:
                test_target(target, cases, args.emulate)
            Path('keep.o').write_bytes(b'original')
            for name in ['unknown-x64', 'linux-x86', 'macos-arm64']:
                Path('invalid.c').write_text('int bad() { return missing; }\n')
                failed = subprocess.run([BIN/'cm1', '-target', name, '-c', 'invalid.c',
                                         '-o', 'keep.o'], capture_output=True)
                assert failed.returncode == 1 and Path('keep.o').read_bytes() == b'original'
        finally:
            os.chdir(previous)


if __name__ == '__main__':
    main()
