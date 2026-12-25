"""Measure fresh-directory compilation of 64 native templates, including CLI startup."""
import statistics
import subprocess
import tempfile
import time
from pathlib import Path
from test import BIN, PARENT, ROOT, many_templates

source = many_templates(32)
compilers = (PARENT/'bin/cp1-compile', BIN/'cp1-compile')
times = {path: [] for path in compilers}
with tempfile.TemporaryDirectory(dir=ROOT/'build') as tmp:
    for i in range(9):
        for tool in compilers[::1 if i % 2 else -1]:
            work = Path(tmp)/f'run-{i}-{compilers.index(tool)}'
            work.mkdir()
            (work/'many.cp1').write_text(source)
            start = time.perf_counter()
            subprocess.run([tool, '-c', 'many.c', 'many.cp1'], cwd=work, check=True, timeout=45)
            elapsed = (time.perf_counter() - start) * 1000
            if i:
                times[tool].append(elapsed)
            else:
                # Validate both programs during the untimed warm-up round.
                subprocess.run(['cc', 'many.c', '-o', 'program'], cwd=work, check=True)
                subprocess.run(['./program'], cwd=work, check=True, timeout=10)

for tool, samples in times.items():
    print(f'{tool}  median {statistics.median(samples):.2f} ms over {len(samples)} runs')
