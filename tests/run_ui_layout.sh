#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT

"${CXX:-c++}" -std=c++20 -O2 -Wall -Wextra -Werror -Isrc tests/ui_layout.cpp -o "$out/test"
"$out/test"
