#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT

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
if [ ! -f "$sdk/runtime/gpu/texture.h" ]; then
    echo 'Set SDK to the XboxXBERecomp checkout pinned in CMakeLists.txt.' >&2
    exit 1
fi

# Exercise the renderer's actual cache and binding methods, with driver calls
# replaced by recorders. No Vulkan device or Android build is needed.
python3 - "$out" <<'PY'
from pathlib import Path
import sys
source = Path('native/vulkan.cpp').read_text()
out = Path(sys.argv[1])
def extract(name, start, end):
    first = source.index(start)
    (out / name).write_text(source[first:source.index(end, first)])
extract('target.inc', 'struct Target {', 'struct Tex {')
extract('target_match.inc', 'TexKind TextureKind(', 'bool SameTexture(')
extract('target_key.inc', 'uint64_t TargetMapKey(', '\n\n')
extract('target_cache.inc', 'Target* VulkanBackend::FindTarget(', '// Xbox signed blend ops')
extract('target_bind.inc', 'VkImageView VulkanBackend::BindTexture(', 'bool VulkanBackend::BindStageTextures(')
PY

"${CXX:-c++}" -std=c++20 -O1 -pthread -ffunction-sections -fdata-sections -Wl,--gc-sections \
    -fno-strict-aliasing -include native/compat/crt.h -I"$out" -Inative/compat \
    -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/vulkan_target_cache.cpp src/d3d/texture.cpp "$sdk/runtime/kernel/memory.cpp" -o "$out/test"
"$out/test"
