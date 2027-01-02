"""Integration checks using an isolated socket and a real worker pool."""
from concurrent.futures import ThreadPoolExecutor
import hashlib
import mmap
import os
from pathlib import Path
import shutil
import signal
import socket
import struct
import subprocess
import sys
import tempfile
import time

ROOT = Path(__file__).resolve().parents[1]
BIN = ROOT / 'bin'


def receive(client, size):
    # A timed socket can return a short read even with MSG_WAITALL. The
    # server streams complete prefixes while later workers are still busy.
    data = bytearray()
    while len(data) < size:
        part = client.recv(size - len(data))
        assert part, 'server closed before the whole reply arrived'
        data.extend(part)
    return data


def check_images(work, build, clear):
    """Read both slices from the same parse, including after cache invalidation."""
    references = [line.split() for line in (ROOT/'tests/images.sha256').read_text().splitlines()]
    packet = bytearray()
    for _, name in references:
        source = ROOT/'tests/cases'/name[:-2]
        path = os.fsencode(source)
        st = source.stat()
        stamp = (st.st_dev, st.st_ino, st.st_size, *divmod(st.st_mtime_ns, 10**9),
                 *divmod(st.st_ctime_ns, 10**9))
        packet.extend(struct.pack('=7QII', *stamp, name.endswith('-h'), len(path)))
        packet.extend(path)
    with socket.socket(socket.AF_UNIX) as client:
        client.settimeout(5)
        client.connect(str(work/f'{build:08x}.sock'))
        client.sendall(struct.pack('=III', 1, build, 0))
        welcome, handles, _, _ = client.recvmsg(8, socket.CMSG_SPACE(4))
        welcome += receive(client, 8 - len(welcome))
        assert struct.unpack('=II', welcome)[0] == build
        fd, = struct.unpack('=i', handles[0][2])
        with os.fdopen(fd, 'rb'), mmap.mmap(fd, 0, access=mmap.ACCESS_READ) as cache:
            client.sendall(struct.pack('=II', len(references), len(packet)) + packet)
            replies = receive(client, 12 * len(references))
            clear()
            for i, (digest, name) in enumerate(references):
                offset, size, _ = struct.unpack_from('=III', replies, i * 12)
                assert hashlib.sha256(cache[offset:offset+size]).hexdigest() == digest, name


def exercise(work):
    env = dict(os.environ, CP1_SERVER_DIR=str(work), CP1_SERVER='1')

    def run(*args, cwd=work, status=0, use=env):
        p = subprocess.run(args, cwd=cwd, env=use, capture_output=True, text=True, timeout=45)
        assert p.returncode == status, (args, p.returncode, p.stdout[:1500], p.stderr[:1500])
        return p.stdout + p.stderr

    def server(*args, **kwargs):
        return run(BIN/'cp1-server', *args, **kwargs)

    def stats():
        return {k: int(v, 16 if k == 'Build' else 10)
                for k, v in (line.rsplit(' ', 1) for line in server('status').splitlines())}

    def compile_to(name, *args, **kwargs):
        return run(BIN/'cp1-compile', '-c', name, *args, **kwargs)

    try:
        server('status', status=1)
        server('start', '-j', '0', status=2)
        server('--launch', 'invalid', status=1)
        # Multiple compiler processes racing from a cold start.
        source = work/'app.cp1'
        source.write_text("main()'cint { return 0 }")
        with ThreadPoolExecutor(8) as pool:
            list(pool.map(lambda i: compile_to(f'{i}.c', 'app.cp1'), range(8)))
        counts = stats()
        assert counts['Requests'] == 8 and counts['Parses'] == 1, counts
        assert counts['Hits'] + counts['Coalesced'] == 7
        assert not (work/'cp1-tmp').exists()
        server('start')
        assert stats()['PID'] == counts['PID']
        with socket.socket(socket.AF_UNIX) as s:
            s.settimeout(3)
            s.connect(str(work/f"{counts['Build']:08x}.sock"))
            s.sendall(struct.pack('=III', 1, counts['Build'] ^ 1, 0))
            assert s.recv(1) == b''
        check_images(work, counts['Build'], lambda: server('clear'))
        assert stats()['Files'] == 0
        server('restart', '-j', '4', '--cache-mb', '1')
        assert stats()['Workers'] == 4 and stats()['PID'] != counts['PID']
        # Multiple batches of siblings, including images larger than 16 KiB.
        paths = [f'child-{i}.cp1' for i in range(70)]
        source.write_text(''.join(f'require "{path}"\n' for path in paths) +
                          "main()'cint { return value-69-0() - 69 }\n")
        for i, path in enumerate(paths):
            (work/path).write_text(''.join(f"value-{i}-{j}()'i32 {{ return {i+j} }}\n"
                                           for j in range(750 if i < 8 else 4)))
        args = ('-g', 'app.d', '-P', 'app.cp1')
        compile_to('app.c', *args)
        counts = stats()
        assert counts['Parses'] == 71 and counts['Fallbacks'] == 0, counts
        assert counts['Peak'] > 1 and not (work/'cp1-tmp').exists(), counts
        output = [(work/p).read_bytes() for p in ('app.c', 'app.d')]
        for extra, mode in [(('--no-server',), env), ((), dict(env, CP1_SERVER='0'))]:
            compile_to('app.c', *extra, *args, use=mode)
            assert [(work/p).read_bytes() for p in ('app.c', 'app.d')] == output
            assert stats()['Requests'] == counts['Requests']
        assert list((work/'cp1-tmp').rglob('app.cp1-b'))
        shutil.rmtree(work/'cp1-tmp')
        # Force LRU eviction with a small cache. The same program under
        # different paths must produce the same output after eviction.
        large = ''.join(f"func-{i}()'i32 {{ return {i} }}\n" for i in range(4096))
        large += "main()'cint { return func-4000() - 4000 }\n"
        for i in range(10):
            (work/f'big-{i}.cp1').write_text(large)
            compile_to(f'big-{i}.c', f'big-{i}.cp1')
        counts = stats()
        assert counts['Evictions'] and counts['Cache bytes'] <= 1024*1024, counts
        assert not (work/'cp1-tmp').exists()
        compile_to('reloaded.c', 'big-0.cp1')
        assert (work/'reloaded.c').read_bytes() == (work/'big-0.c').read_bytes()
        server('clear')
        # Reuse an interface and a body from one parse, isolate projects,
        # and re-resolve the same logical name after -I order changes.
        for val in (41, 42):
            lib = work/str(val)
            lib.mkdir()
            (lib/'value.cp1').write_text(f"value()'i32 @inline {{ return {val} }}\nextra()'i32 {{ return 76 }}\n")
        for kind in ('require', 'import'):
            source.write_text(f'{kind} "value.cp1"\n' + "main()'cint { return value() }\n")
            for val in (41, 42):
                compile_to('app.c', '-I', str(val), '-I', str(83-val), '-P', 'app.cp1')
                text = (work/'app.c').read_text()
                assert f'= {val};' in text and ('= 76;' in text) == (kind == 'require')
        assert stats()['Files'] == 3
        server('clear', '42')
        assert stats()['Files'] == 2
        target = work/'41/value.cp1'
        old, before = target.stat(), stats()['Refreshes']
        target.write_text(target.read_text().replace('41', '43'))
        os.utime(target, ns=(old.st_atime_ns, old.st_mtime_ns))
        for _ in range(100):
            counts = stats()
            if counts['Refreshes'] > before and counts['Active'] == 0:
                break
            time.sleep(.05)
        assert counts['Refreshes'] > before, counts
        compile_to('app.c', '-I', '41', 'app.cp1')
        assert '= 43;' in (work/'app.c').read_text()
        alternate = work/'other'
        alternate.mkdir()
        (alternate/'app.cp1').write_text("main()'cint { return 55 }\n")
        compile_to('app.c', 'app.cp1', cwd=alternate)
        assert '= 55;' in (alternate/'app.c').read_text()
        # Reproduce local diagnostics, then recover on a valid edit.
        source.write_text('main(\n')
        diag = compile_to('bad.c', 'app.cp1', status=1)
        assert diag and diag == compile_to('bad.c', '--no-server', 'app.cp1', status=1)
        source.write_text("main()'cint { return 7 }\n")
        compile_to('good.c', 'app.cp1')
        assert '= 7;' in (work/'good.c').read_text()
        assert stats()['Fallbacks'] >= 1
        # The next connection must recover from a stale socket.
        pid = stats()['PID']
        os.kill(pid, signal.SIGKILL)
        time.sleep(.1)
        compile_to('again.c', 'app.cp1')
        assert stats()['PID'] != pid
        assert (work/'good.c').read_bytes() == (work/'again.c').read_bytes()
        # Reuse the existing end-to-end tests with live server requests.
        cases = ['template_result_cache', 'template_opt_out', 'template_image_mode',
                 'cached_reflection', 'compiled_cache', 'compiled_reflection',
                 'compiled_bindings', 'compiled_nested', 'mixed_templates']
        run(sys.executable, ROOT/'tests/test.py', *['Programs.test_' + c for c in cases], cwd=ROOT)
        assert stats()['Requests'] > len(cases)
        server('restart', '--idle', '1', '-j', '1')
        time.sleep(2.2)
        server('status', status=1)
        compile_to('fallback.c', 'app.cp1', use=dict(env, CP1_SERVER_DIR='relative'))
        assert (work/'fallback.c').read_bytes() == (work/'again.c').read_bytes()
        server('status', status=1)
        print('Parser server lifecycle, parallel outputs, invalidation, fallbacks and templates passed')
    finally:
        subprocess.run([BIN/'cp1-server', 'stop'], env=env, capture_output=True, timeout=10)


if __name__ == '__main__':
    with tempfile.TemporaryDirectory(prefix='cp1-test-', dir='/tmp') as folder:
        exercise(Path(folder).resolve())
