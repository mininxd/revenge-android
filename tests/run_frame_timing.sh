#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

# Keep the real translated scheduler, including its startup and catch-up paths,
# without linking the rest of the game. Do not modify the generated sources.
python3 - "$out/scheduler.cpp" <<'PY'
import pathlib
import sys

source = pathlib.Path('generated/game/x86_recomp.27.cpp').read_text()
start = source.index('X86_FUNC(__imp__sub_001BBD00)')
end = source.index('X86_WEAK_FUNC(sub_001BBD00,', start)
prefix = '#include "cpu/x86_ops.h"\n'
for name in ['001D9AC3', '00276A80', '00276830']:
    prefix += f'X86_EXTERN_FUNC(sub_{name});\n'
pathlib.Path(sys.argv[1]).write_text(prefix + source[start:end])
PY

"${CXX:-c++}" -std=c++20 -O1 -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/frame_timing.cpp src/game/frame_timing.cpp "$out/scheduler.cpp" -o "$out/test"
"$out/test"
