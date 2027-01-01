#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

# Keep the actual final compositor and its attribute command writer. Only
# surrounding device/scene services are replaced by controlled boundaries.
python3 - "$out/compositor_guest.cpp" <<'PY'
from pathlib import Path
import re
import sys

sources = [p.read_text() for p in Path('generated/game').glob('x86_recomp.*.cpp')]
def body(name):
    signature = f'X86_FUNC(__imp__{name})'
    source = next(s for s in sources if signature in s)
    return signature + source.split(signature, 1)[1].split('X86_WEAK_FUNC', 1)[0]

real = ['sub_0004E840', 'sub_00390EB0']
bodies = [body(name) for name in real]
calls = set(re.findall(r'sub_[0-9A-F]{8}(?=\(ctx)', ''.join(bodies)))
output = ['#include "cpu/x86_ops.h"']
output += [f'X86_EXTERN_FUNC({name});' for name in sorted(calls)]
output += bodies
output += ['X86_WEAK_FUNC(sub_00390EB0, __imp__sub_00390EB0)']
Path(sys.argv[1]).write_text(chr(10).join(output))
PY

"${CXX:-c++}" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/compositor_layout.cpp src/game/compositor_layout.cpp "$out/compositor_guest.cpp" -o "$out/test"
"$out/test"
