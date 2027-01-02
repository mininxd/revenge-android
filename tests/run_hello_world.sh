#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

# Exercise the original translated bodies, without changing generated files.
python3 - "$out/original.cpp" <<'PY'
import pathlib
import re
import sys

selected = {
    0: ['00011740'],
    1: ['0002F0C0'],
    6: ['0006D830'],
    13: ['000DF1E0'],
    15: ['00100590'],
    16: ['00108690'],
    22: ['00173F30', '001742B0', '001744F0'],
    24: ['0018E2B0', '0018F530', '0018FB50', '0018E030', '00194DB0'],
}
bodies = []
for unit, names in selected.items():
    source = pathlib.Path(f'generated/game/x86_recomp.{unit}.cpp').read_text()
    for name in names:
        start = source.index(f'X86_FUNC(__imp__sub_{name})')
        end = source.index('X86_WEAK_FUNC(', start)
        bodies.append(source[start:end])
calls = sorted(set(re.findall(r'\bsub_[0-9A-F]{8}(?=\(ctx)', ''.join(bodies))))
prefix = '#include "cpu/x86_ops.h"\n'
prefix += ''.join(f'X86_EXTERN_FUNC({name});\n' for name in calls)
pathlib.Path(sys.argv[1]).write_text(prefix + ''.join(bodies) +
    'X86_WEAK_FUNC(sub_00011740, __imp__sub_00011740)\n' +
    'X86_WEAK_FUNC(sub_0002F0C0, __imp__sub_0002F0C0)\n' +
    'X86_WEAK_FUNC(sub_0006D830, __imp__sub_0006D830)\n' +
    'X86_WEAK_FUNC(sub_0018E030, __imp__sub_0018E030)\n' +
    'X86_WEAK_FUNC(sub_00194DB0, __imp__sub_00194DB0)\n')
PY

"${CXX:-c++}" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/hello_world.cpp src/game/hello_world.cpp "$out/original.cpp" -o "$out/test"
"$out/test" "${XBE:-assets/default.xbe}"
