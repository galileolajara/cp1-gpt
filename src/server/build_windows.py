"""Build the native Windows daemon and its request client with Zig or MinGW."""
import argparse
from pathlib import Path
import subprocess
import sys
import tempfile

root = Path(__file__).resolve().parents[2]
cli = argparse.ArgumentParser(description=__doc__)
cli.add_argument('--cc', default='zig', help='Zig executable or a MinGW C compiler')
cli.add_argument('--arch', choices=['arm64', 'x64'], help='Zig target (defaults to the Windows host)')
cli.add_argument('--source', type=Path, default=root/'bootstrap', help='CP1 generated snapshot')
cli.add_argument('--output', type=Path, default=root/'bin/cp1-server.exe')
args = cli.parse_args()
compiler = [args.cc]
if Path(args.cc).stem.lower() == 'zig':
    compiler.append('cc')
    if args.arch:
        cpu = {'arm64': 'aarch64', 'x64': 'x86_64'}[args.arch]
        compiler.extend(['-target', cpu + '-windows-gnu'])
elif args.arch:
    cli.error('Specify the target through the MinGW compiler name or use Zig with --arch')

snapshot = args.source.resolve()
out = args.output.resolve()
out.parent.mkdir(exist_ok=True, parents=True)
with tempfile.TemporaryDirectory(prefix='cp1-win-', dir=out.parent) as tmp:
    build = Path(tmp)
    subprocess.run([sys.executable, 'src/server/generate.py', '--source', snapshot,
                    '--output', build/'server.inc'], cwd=root, check=True)
    with (snapshot/'host.c').open() as host:
        checksum = host.readline()
    if not checksum.startswith('#define GP_BUILD_CRC32C '):
        raise ValueError('The snapshot lacks GP_BUILD_CRC32C')
    (build/'server-build.h').write_text(checksum)
    units = ['main', 'client', 'pool', 'worker', 'windows', 'windows_files', 'windows_parse']
    subprocess.run([*compiler, '-std=gnu11', '-O3', '-fno-strict-aliasing', '-municode',
                    '-Wno-incompatible-pointer-types', '-Wno-pointer-sign',
                    '-I.', '-Isrc', '-Isrc/syntax', '-I'+str(build), '-I'+str(snapshot),
                    *[f'src/server/{unit}.c' for unit in units],
                    '-ladvapi32', '-o', build/'cp1-server.exe'], cwd=root, check=True)
    (build/'cp1-server.exe').replace(out)
