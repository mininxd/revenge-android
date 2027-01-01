#!/bin/sh
set -eu
cd "$(dirname "$0")/.."
out=$(mktemp -d)
trap 'rm -rf "$out"' EXIT
sdk=${SDK:-../XboxXBERecomp}
sdl=${SDL_DIR:-third_party/SDL}

# The host test exercises the real Android JNI entry points without a JVM.
cat > "$out/jni.h" <<'EOF'
#pragma once
#include <cstdint>
#define JNIEXPORT
#define JNICALL
using jint = int;
using jlong = int64_t;
using jboolean = uint8_t;
using jfloat = float;
using jclass = void*;
using jstring = void*;
struct JNIEnv {
    const char* GetStringUTFChars(jstring, void*) { return ""; }
    void ReleaseStringUTFChars(jstring, const char*) {}
};
EOF

"${CXX:-c++}" -std=c++20 -O1 -pthread -include native/compat/crt.h \
    -I"$out" -Inative/compat -I"$sdk/harness/compat" -Inative -Isrc -I"$sdk/runtime" \
    -I"$sdl/include" tests/input_activity.cpp native/input.cpp -o "$out/test"
"$out/test"
