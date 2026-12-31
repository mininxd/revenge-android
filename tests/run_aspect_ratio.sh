#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT

"${CXX:-c++}" -std=c++20 -O2 -Wall -Wextra -Werror -Isrc tests/aspect_ratio.cpp -o "$out/test"
"$out/test" "$out/ui.vert.hlsl"
if command -v glslangValidator >/dev/null 2>&1; then
    glslangValidator -D -V -S vert -e main "$out/ui.vert.hlsl" -o "$out/ui.spv"
fi
