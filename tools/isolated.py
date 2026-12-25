"""Cold-build and self-host using only the distribution's source files."""
from pathlib import Path
import os
import shutil
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
INPUTS = ('Makefile', 'prepare.py', 'cp1.h', 'include', 'src', 'runtime',
          'bootstrap', 'vendor', 'tests')


def copy_inputs(work):
    for name in INPUTS:
        source = ROOT/name
        files = source.rglob('*') if source.is_dir() else [source]
        for path in files:
            if path.is_symlink():
                raise ValueError(f'Source must be a regular file: {path}')
            if not path.is_file() or '__pycache__' in path.parts:
                continue
            dest = work/path.relative_to(ROOT)
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(path, dest)


if __name__ == '__main__':
    with tempfile.TemporaryDirectory(prefix='cp1-gpt-') as directory:
        work = Path(directory)
        copy_inputs(work)
        env = os.environ.copy()
        for name in ('BOOTSTRAP', 'MAKEFLAGS', 'MFLAGS', 'MAKEOVERRIDES', 'MAKELEVEL'):
            env.pop(name, None)
        for target in ('test', 'self-test', 'check-bootstrap'):
            subprocess.run(['make', '-j4', target], cwd=work, check=True, env=env)
