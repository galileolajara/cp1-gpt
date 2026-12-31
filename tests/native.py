"""Object and Clang interop checks. --emulate also links and runs ELF and PE."""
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


def emulate(image, arm):
    """Load freestanding LLD output and call main with an ABI-aligned stack."""
    import unicorn as uc
    from unicorn import arm64_const as a64, x86_const as x64
    cpu = uc.Uc(uc.UC_ARCH_ARM64 if arm else uc.UC_ARCH_X86,
                uc.UC_MODE_ARM if arm else uc.UC_MODE_64)
    data = image.read_bytes()

    def read(fmt, pos):
        return struct.unpack_from('<'+fmt, data, pos)

    pages = set()

    def segment(address, size, start, length):
        for page in range(address & ~4095, address+size, 4096):
            if page not in pages:
                cpu.mem_map(page, 4096)
                pages.add(page)
        if length:
            cpu.mem_write(address, data[start:start+length])

    if data.startswith(b'MZ'):
        pe, = read('I', 60)
        count, = read('H', pe+6)
        size, = read('H', pe+20)
        header = pe+24
        base, = read('Q', header+24)
        entry = base + read('I', header+16)[0]
        for i in range(count):
            mem, offset, length, start = read('IIII', header+size+40*i+8)
            segment(base+offset, max(mem, length), start, length)
    else:
        entry, phoff = read('QQ', 24)
        step, count = read('HH', 54)
        for i in range(count):
            kind, _, start, va, _, length, size = read('IIQQQQQ', phoff + i*step)
            if kind == 1:
                segment(va, size, start, length)

    stop = 0x70000000
    cpu.mem_map(stop-0x400000, 0x401000)
    if arm:
        cpu.reg_write(a64.UC_ARM64_REG_LR, stop)
        cpu.reg_write(a64.UC_ARM64_REG_SP, stop-64)
        pc, result = a64.UC_ARM64_REG_PC, a64.UC_ARM64_REG_W0
    else:
        cpu.mem_write(stop-72, struct.pack('<Q', stop))
        cpu.reg_write(x64.UC_X86_REG_RSP, stop-72)
        pc, result = x64.UC_X86_REG_RIP, x64.UC_X86_REG_EAX
    try:
        cpu.emu_start(entry, stop, count=2_000_000)
    except uc.UcError as exc:
        raise AssertionError(f'{image} at {cpu.reg_read(pc):#x}: {exc}') from exc
    assert cpu.reg_read(pc) == stop, f'{image} did not return'
    assert not cpu.reg_read(result), f'{image} returned {cpu.reg_read(result)}'


def test_target(target, cases, cross):
    triple = TARGETS[target]
    system, arch = target.split('-')
    arm = arch == 'arm64'
    host = (platform.machine().lower() in ('arm64', 'aarch64')) == arm
    local = (system == 'macos' and sys.platform == 'darwin' and (host or not arm)
             or system == 'linux' and sys.platform.startswith('linux') and host)
    use_emulator = cross and system != 'macos'
    clang = ['clang', '-target', triple]
    if local or use_emulator:
        for name in ['clang', 'freestanding'] if use_emulator else ['clang']:
            run(*clang, '-ffreestanding', '-fno-stack-protector', '-c',
                FIXTURES/(name+'.c'), '-o', name+'.o')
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
        if local:
            run(*clang, *inputs, '-o', 'test')
            run('./test')
        if use_emulator:
            image = Path(name+'-'+target+'.exe')
            tool = 'ld.lld' if system == 'linux' else 'lld-link'
            linker = [os.environ['ZIG'], tool] if 'ZIG' in os.environ else [tool]
            flags = (['-e', 'main', '-o', image] if system == 'linux' else
                     ['/entry:main', '/nodefaultlib', '/subsystem:console', '/out:'+str(image)])
            run(*linker, *flags, *inputs, 'freestanding.o')
            emulate(image, arm)
    status = 'linked and emulated' if use_emulator else 'linked and ran' if local else 'checked objects'
    print(f'{target}: {status} ({len(cases)+2} programs)', flush=True)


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
