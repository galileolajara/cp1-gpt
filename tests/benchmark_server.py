"""Compare fresh and repeated Spirit Casters server builds in a private copy."""
import argparse
import hashlib
import os
from pathlib import Path
import platform
import shlex
import shutil
import statistics
import subprocess
import tempfile
import time

ROOT = Path(__file__).resolve().parents[1]
SERVICES = ['sv-pve', 'sv-auth', 'sv-menu', 'sv-replay', 'sv-town', 'sv-tut', 'sv-otp']
IMAGES = ['out/' + name + '.cp1.c' for name in SERVICES]
PROGRAMS = ['out/' + name for name in SERVICES + ['cmd', 'halt', 'stats-check']]
NATIVE = [path for path in PROGRAMS if path != 'out/sv-otp']


def benchmark(source, scratch, rounds):
    work = scratch/'servers'
    shutil.copytree(source, work, ignore=shutil.ignore_patterns('out', 'cp1-tmp', '.*'))
    (work/'.fast-compile').touch()
    if not (work/'build-flags.cp1').exists():
        shutil.copyfile(work/'build-flags.example.cp1', work/'build-flags.cp1')
    env = dict(os.environ, PATH=str(ROOT/'bin') + os.pathsep + os.environ['PATH'],
               CP1_SERVER_DIR=str(scratch), GOCACHE=str(scratch/'go-cache'))
    ninja = ['ninja', '-f', 'build-macos.ninja' if platform.system() == 'Darwin' else 'build.ninja']

    def run(*cmd):
        return subprocess.check_output(cmd, cwd=work, env=env, text=True)

    def server(*args):
        return run('cp1-server', *args)

    def reset_output():
        if (work/'out').exists():
            shutil.rmtree(work/'out')
        for name in ('.ninja_deps', '.ninja_log'):
            (work/name).unlink(missing_ok=True)
        (work/'out').mkdir()

    hashes = {}

    def verify(paths):
        for path in paths:
            digest = hashlib.sha256((work/path).read_bytes()).digest()
            if hashes.setdefault(path, digest) != digest:
                raise RuntimeError(f'Output changed: {path}')

    def build(commands, native=False):
        reset_output()
        start = time.perf_counter_ns()
        if commands:
            jobs = [subprocess.Popen(cmd, cwd=work, env=env, stdout=subprocess.DEVNULL)
                    for cmd in commands]
            if any([job.wait() for job in jobs]):
                raise RuntimeError('CP1 compilation failed')
        else:
            run(*ninja, *(NATIVE if native else []))
        elapsed = (time.perf_counter_ns() - start) / 1e6
        if commands:
            verify(IMAGES[:len(commands)])
        elif native:
            verify(IMAGES[:-1] + NATIVE)
        else:
            verify(IMAGES + PROGRAMS)
        return elapsed

    # Bootstrap the protocol generator and Go cache outside the timed runs.
    env['CP1_SERVER'] = '0'
    build([])
    commands = [shlex.split(s) for s in run(*ninja, '-t', 'commands', '-s', *IMAGES).splitlines()]
    assert len(commands) == len(IMAGES) and all(c[0] == 'cp1-compile' for c in commands)
    print(platform.system(), platform.machine(), rounds, 'rounds per mode, milliseconds')
    runs = [('sv-pve CP1', commands[:1], False), ('7 CP1 jobs', commands, False),
            ('Ninja native', [], True), ('Ninja default', [], False)]
    server('start')
    try:
        for name, cmds, native in runs:
            starting = []
            samples = {(warm, mode): [] for warm in (0, 1) for mode in (0, 1)}
            for i in range(rounds):
                for mode in (i % 2, 1 - i % 2):
                    env['CP1_SERVER'] = str(mode)
                    server('clear')
                    if (work/'cp1-tmp').exists():
                        shutil.rmtree(work/'cp1-tmp')
                    for warm in (0, 1):
                        samples[warm, mode].append(build(cmds, native))
                # Also measure the first compile that launches the daemon.
                if len(cmds) == 1:
                    server('stop')
                    env['CP1_SERVER'] = '1'
                    if (work/'cp1-tmp').exists():
                        shutil.rmtree(work/'cp1-tmp')
                    starting.append(build(cmds))
                    server('status')
            for warm in (0, 1):
                local, daemon = [statistics.median(samples[warm, m]) for m in (0, 1)]
                print(f'{name:14} {("cold", "warm")[warm]}  local {local:8.2f}  server {daemon:8.2f}'
                      f'  {(daemon/local - 1)*100:+.1f}%')
                if not warm and starting:
                    first = statistics.median(starting)
                    print(f'  including automatic startup: {first:.2f}  {(first/local - 1)*100:+.1f}%')
        report = server('status')
        print(report, end='')
        assert int(dict(line.rsplit(' ', 1) for line in report.splitlines())['Requests']) > 0
        print(len(hashes), 'outputs matched on every build')
    finally:
        server('stop')


if __name__ == '__main__':
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument('--servers', type=Path, default=ROOT/'spirit-casters/servers')
    cli.add_argument('--rounds', type=int, default=7)
    args = cli.parse_args()
    if args.rounds < 1:
        cli.error("rounds must be positive")
    with tempfile.TemporaryDirectory(prefix='cp1-bench-', dir='/tmp') as folder:
        benchmark(args.servers.resolve(), Path(folder).resolve(), args.rounds)
