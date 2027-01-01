#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT

# A sibling SDK may have moved past the API used by this build. Read the pinned files without changing its checkout.
sdk=${SDK:-sdk}
if [ ! -d "$sdk/runtime" ] && [ -z "${SDK:-}" ]; then
    rev=$(sed -n '/FetchContent_Declare(xbe_sdk/,/)/s/.*GIT_TAG \([0-9a-f]*\).*/\1/p' CMakeLists.txt)
    for repo in ../XboxXBE-Recomp ../XboxXBERecomp; do
        if git -C "$repo" cat-file -e "$rev^{commit}" 2>/dev/null; then
            git -C "$repo" archive "$rev" runtime harness/compat | tar -x -C "$out"
            sdk=$out
            break
        fi
    done
fi
if [ ! -f "$sdk/runtime/gpu/backend.h" ]; then
    echo 'Set SDK to the XboxXBERecomp checkout pinned in CMakeLists.txt.' >&2
    exit 1
fi

"${CXX:-c++}" -std=c++20 -O1 -pthread -ffunction-sections -fdata-sections -Wl,--gc-sections \
    -fno-strict-aliasing -include native/compat/crt.h -Inative/compat -I"$sdk/harness/compat" \
    -Inative -Isrc -I"$sdk/runtime" -Igenerated/game tests/d3d_target_scissors.cpp \
    src/d3d/d3d8.cpp src/d3d/render_thread.cpp src/d3d/texture.cpp src/game/rt_tracker.cpp src/game/frame_timing.cpp \
    "$sdk/runtime/kernel/memory.cpp" "$sdk/runtime/gpu/vertex.cpp" -o "$out/test"
"$out/test"
