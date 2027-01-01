#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}
python3 - "$out/display_timing_poll.inc" <<'PY'
from pathlib import Path
import sys
source = Path('native/vulkan.cpp').read_text()
start = source.index('void VulkanBackend::PollDisplayTiming()')
end = source.index('bool VulkanBackend::RecreateSurface()', start)
Path(sys.argv[1]).write_text(source[start:end])
PY
"${CXX:-c++}" -std=c++20 -O1 -pthread -include native/compat/crt.h \
    -I"$out" -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/display_refresh.cpp native/surface_sync.cpp -o "$out/test"
"$out/test"
