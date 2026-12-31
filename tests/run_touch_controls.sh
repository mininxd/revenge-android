#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}
sdl=${SDL_DIR:-third_party/SDL}
luna=${LUNASVG_DIR:?Set LUNASVG_DIR to the LunaSVG 2.4.1 source directory}
lib=${LUNASVG_LIB:-}
if [ -z "$lib" ]; then
    cmake -S "$luna" -B "$out/luna" -DBUILD_SHARED_LIBS=OFF -DLUNASVG_BUILD_EXAMPLES=OFF
    cmake --build "$out/luna" --parallel 2
    lib="$out/luna/liblunasvg.a"
fi
"${CXX:-c++}" -std=c++20 -O1 -pthread -include native/compat/crt.h \
    -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" -Igenerated/game \
    -I"$sdl/include" -I"$luna/include" tests/touch_controls.cpp src/game/touch_context.cpp \
    src/common/graphics_menu.cpp src/game/graphics_menu.cpp \
    native/touch.cpp native/touch_layout.cpp native/touch_overlay.cpp "$lib" -o "$out/test"
"$out/test" "$out"
