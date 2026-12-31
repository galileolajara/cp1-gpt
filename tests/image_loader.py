"""Exercise the internal linker's Linux and Windows images under Unicorn.

Map the actual program headers, relocate the image, and bind the small set
of test imports. This checks the CPU startup code and calls through the
loader's slots. It doesn't substitute for testing against the OS libraries.
"""
import struct


def emulate(image, arm, check_output=False):
    import unicorn as uc
    from unicorn import arm64_const as a64, x86_const as x64
    cpu = uc.Uc(uc.UC_ARCH_ARM64 if arm else uc.UC_ARCH_X86,
                uc.UC_MODE_ARM if arm else uc.UC_MODE_64)
    data = image.read_bytes()
    windows = data.startswith(b'MZ')
    stop = 0x70000000
    cpu.mem_map(stop-0x400000, 0x402000)
    calls = {}
    output = []

    def read(fmt, pos):
        return struct.unpack_from('<'+fmt, data, pos)

    def word(address):
        return struct.unpack('<Q', cpu.mem_read(address, 8))[0]

    def store(address, value):
        cpu.mem_write(address, struct.pack('<Q', value))

    def cstring(address):
        return bytes(cpu.mem_read(address, 128)).split(b'\0')[0]

    def bind(slot, name):
        address = stop + 4096 + len(calls) * 16
        calls[address] = name
        cpu.mem_write(address, bytes.fromhex('c0035fd6' if arm else 'c3'))
        store(slot, address)

    def segment(address, size, start, length):
        assert start + length <= len(data) and size >= length
        cpu.mem_map(address, (size + 4095) & -4096)
        if length:
            cpu.mem_write(address, data[start:start+length])

    if windows:
        pe, = read('I', 60)
        count, = read('H', pe+6)
        size, = read('H', pe+20)
        header = pe+24
        preferred, = read('Q', header+24)
        base = preferred + 0x200000
        entry = base + read('I', header+16)[0]
        for i in range(count):
            mem, offset, length, start = read('IIII', header+size+40*i+8)
            segment(base+offset, max(mem, length), start, length)
        reloc, length = read('II', header+112+5*8)
        cursor, end = base+reloc, base+reloc+length
        while cursor < end:
            page, n = struct.unpack('<II', cpu.mem_read(cursor, 8))
            assert 8 <= n <= end-cursor
            for offset, in struct.iter_unpack('<H', cpu.mem_read(cursor+8, n-8)):
                if offset:
                    assert offset >> 12 == 10
                    ptr = base + page + (offset & 4095)
                    store(ptr, word(ptr) + base - preferred)
            cursor += n
        desc = base + read('I', header+120)[0]
        while True:
            lookup, _, _, name, first = struct.unpack('<5I', cpu.mem_read(desc, 20))
            if not first:
                break
            assert cstring(base+name) in (b'msvcrt.dll', b'kernel32.dll', b'ucrtbase.dll')
            table = base + (lookup or first)
            while word(table):
                bind(base + first, cstring(base + word(table) + 2))
                table += 8
                first += 8
            desc += 20
    else:
        base = 0x400000
        entry, phoff = read('QQ', 24)
        entry += base
        step, count = read('HH', 54)
        tags = {}
        for i in range(count):
            kind, _, start, va, _, length, size = read('IIQQQQQ', phoff + i*step)
            if kind == 1:
                segment(base+va, size, start, length)
            if kind == 2:
                tags = dict(struct.iter_unpack('<QQ', data[start:start+length]))
        assert tags[9] == 24 and tags[11] == 24
        for i in range(tags[7], tags[7] + tags[8], tags[9]):
            slot, kind, index, extra = read('QIIq', i)
            if kind == (1027 if arm else 8):
                store(base+slot, base+extra)
            else:
                assert kind in ((1025, 257) if arm else (6, 1)) and extra == 0
                name, = read('I', tags[6] + index * tags[11])
                bind(base+slot, cstring(base + tags[5] + name))

    if arm:
        pc, sp, result = a64.UC_ARM64_REG_PC, a64.UC_ARM64_REG_SP, a64.UC_ARM64_REG_X0
        regs = [a64.UC_ARM64_REG_X0+i for i in range(5)]
    else:
        pc, sp, result = x64.UC_X86_REG_RIP, x64.UC_X86_REG_RSP, x64.UC_X86_REG_RAX
        regs = ([x64.UC_X86_REG_RCX, x64.UC_X86_REG_RDX, x64.UC_X86_REG_R8] if windows else
                [x64.UC_X86_REG_RDI, x64.UC_X86_REG_RSI, x64.UC_X86_REG_RDX])

    # Supply a two-argument initial stack, including argv[argc] and envp[0].
    argv = stop-256 if windows else stop-264
    cpu.mem_write(stop-128, b'app\0ok\0')
    store(argv-8, 2)
    store(argv, stop-128)
    store(argv+8, stop-124)
    cpu.reg_write(sp, argv-16 if windows and arm else argv-8)

    def runtime(cpu, address, size, user):
        name = calls[address]
        a, b, c = [cpu.reg_read(reg) for reg in regs[:3]]
        if name == b'__libc_start_main':
            assert (b, c) == (2, argv)
            cpu.reg_write(regs[0], b)
            cpu.reg_write(regs[1], c)
            cpu.reg_write(regs[2], argv + 24)
            cpu.reg_write(pc, a)
            if arm:
                cpu.reg_write(a64.UC_ARM64_REG_LR, stop)
            else:
                store(cpu.reg_read(sp), stop)
        elif name == b'__getmainargs':
            store(a, 2)
            store(b, argv)
            store(c, argv + 24)
            cpu.reg_write(result, 0)
        elif name == b'exit':
            cpu.reg_write(result, a)
            cpu.reg_write(pc, stop)
        elif name == b'__stdio_common_vsprintf':
            if arm:
                fmt, locale, args = [cpu.reg_read(a64.UC_ARM64_REG_X0+i) for i in (3, 4, 5)]
            else:
                fmt = cpu.reg_read(x64.UC_X86_REG_R9)
                locale, args = [word(cpu.reg_read(sp) + offset) for offset in (40, 48)]
            assert (a, c, locale, cstring(fmt)) == (2, 8, 0, b'%d%d%d%d%d%d')
            assert [word(args + 8*i) for i in range(6)] == [1, 2, 3, 4, 5, 6]
            cpu.mem_write(b, b'123456\0')
            cpu.reg_write(result, 6)
        elif name == b'printf':
            assert cstring(a) == b'answer %d\n'
            output.append(b)
            cpu.reg_write(result, 10)
        else:
            raise AssertionError(f'{image} called unexpected import {name!r}')

    cpu.hook_add(uc.UC_HOOK_CODE, runtime, begin=stop+4096, end=stop+8191)
    try:
        cpu.emu_start(entry, stop, count=2_000_000)
    except uc.UcError as exc:
        raise AssertionError(f'{image} at {cpu.reg_read(pc):#x}: {exc}') from exc
    assert cpu.reg_read(pc) == stop, f'{image} did not exit'
    assert not (cpu.reg_read(result) & 0xffffffff), f'{image} returned {cpu.reg_read(result)}'
    if check_output:
        assert output == [42], (image, output)
