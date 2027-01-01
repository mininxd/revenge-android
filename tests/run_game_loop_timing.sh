#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

python3 - "$out/loop.cpp" <<'PY'
from pathlib import Path
import re
import sys

sources = [p.read_text() for p in Path('generated/game').glob('x86_recomp.*.cpp')]
def body(name):
    signature = f'X86_FUNC(__imp__{name})'
    source = next(s for s in sources if signature in s)
    return signature + source.split(signature, 1)[1].split('X86_WEAK_FUNC', 1)[0]

real = ['sub_00014660', 'sub_00015100', 'sub_001BBD00']
boundaries = {'sub_00012060', 'sub_00013770', 'sub_001E3C30', 'sub_001E3DD0',
              'sub_001D9AC3', 'sub_00276A80', 'sub_00276830'}
bodies = [body(n) for n in real]
calls = set(re.findall(r'sub_[0-9A-F]{8}(?=\(ctx)', ''.join(bodies)))
output = ['#include <cassert>', '#include "cpu/x86_ops.h"']
output += [f'X86_EXTERN_FUNC({n});' for n in sorted(calls)]
for name in sorted(calls - set(real) - boundaries):
    original = body(name)
    returns = set(re.findall(r'ctx.esp \+= (\d+); return;', original))
    if len(returns) == 1:
        pop = next(iter(returns))
        # Controlled peripheral calls return false and preserve nonvolatile registers.
        output.append(f'X86_FUNC({name}) {{ ctx.eax = 0; ctx.esp += {pop}; }}')
    else:
        output.append(f'X86_FUNC({name}) {{ assert(false && "unexpected {name}"); }}')
output += bodies
output += [f'X86_WEAK_FUNC({n}, __imp__{n})' for n in real]
Path(sys.argv[1]).write_text(chr(10).join(output))
PY

"${CXX:-c++}" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/game_loop_timing.cpp src/game/frame_timing.cpp "$out/loop.cpp" -o "$out/test"
"$out/test"
