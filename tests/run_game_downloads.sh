#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
PYTHONPATH=. python3 tests/game_download_manifest.py
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
java -m jdk.compiler/com.sun.tools.javac.Main --release 17 -d "$work" \
    app/src/main/java/io/github/mininxd/revengerecomp/S3GameDownloader.java tests/S3GameDownloaderTest.java
java -ea -cp "$work" io.github.mininxd.revengerecomp.S3GameDownloaderTest "$work/game"
