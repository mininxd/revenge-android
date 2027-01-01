#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}

"${CXX:-c++}" -std=c++20 -O1 -Wall -Wextra -Werror -fno-strict-aliasing -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    tests/loading_layout.cpp src/game/loading_layout.cpp -o "$out/test"
"$out/test"
