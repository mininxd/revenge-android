#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT

"${CXX:-c++}" -std=c++20 -Inative tests/anti_aliasing.cpp -o "$out/test"
"$out/test"
