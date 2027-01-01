#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=$(printenv SDK || true)
if [ -z "$sdk" ]; then sdk=../XboxXBERecomp; fi
compiler=$(printenv CXX || true)
if [ -z "$compiler" ]; then compiler=c++; fi

# Exercise the native ready-prompt update; input/tap handling is never called.
python3 - "$out/ready_prompt.cpp" <<'PY'
import pathlib
import sys
source = pathlib.Path('generated/game/x86_recomp.5.cpp').read_text()
start = source.index('X86_FUNC(__imp__sub_00063780)')
end = source.index('X86_WEAK_FUNC(sub_00063780,', start)
prefix = '#include "cpu/x86_ops.h"\n'
for name in ['001CB850', '001CB7C0', '001CC250']:
    prefix += f'X86_EXTERN_FUNC(sub_{name});\n'
pathlib.Path(sys.argv[1]).write_text(prefix + source[start:end])
PY

"$compiler" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/crash_prompt.cpp src/game/crash_prompt.cpp "$out/ready_prompt.cpp" -o "$out/test"
"$out/test"
