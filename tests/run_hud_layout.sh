#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

# Exercise the actual gameplay pass and component rectangle dispatcher.
python3 - "$out/hud_guest.cpp" <<'PY'
import pathlib
import sys

output = '#include "cpu/x86_ops.h"\n'
for name in ['001CE850', '00029050']:
    output += f'X86_EXTERN_FUNC(sub_{name});\n'
for unit, name in [('6', '0006C9A0'), ('29', '001CE580')]:
    source = pathlib.Path(f'generated/game/x86_recomp.{unit}.cpp').read_text()
    start = source.index(f'X86_FUNC(__imp__sub_{name})')
    end = source.index(f'X86_WEAK_FUNC(sub_{name},', start)
    output += source[start:end]
pathlib.Path(sys.argv[1]).write_text(output)
PY

"${CXX:-c++}" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/hud_layout.cpp src/game/hud_layout.cpp "$out/hud_guest.cpp" -o "$out/test"
"$out/test"
