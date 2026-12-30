# Revenge — Burnout Revenge (Android Static Recompilation)

<p align="center">
  <img src="logo_hd.png" alt="Revenge Logo" width="100"/>
</p>

<p align="center">
  <strong>Unofficial Native Android (ARM64-v8a) Port of Burnout Revenge (USA)</strong><br>
  Statically recompiled ahead-of-time with <strong>XboxXBERecomp</strong>, <strong>SDL3</strong>, and <strong>Vulkan 1.1</strong>.
</p>

---

> [!IMPORTANT]
> **No Game Files Included**: This repository contains **NO** copyrighted game files, binaries (`.xbe`), disc images (`.iso` / `.xiso`), music, textures, videos, or game archives. You must provide your own legally acquired copy of **Burnout Revenge (USA)** for the original Xbox on your device storage.

---

## How the Recompilation Works

**Revenge** is **not** a CPU emulator. The original Xbox executable (`default.xbe`, Title ID `0x45410076`, XDK `5849`) is translated ahead-of-time into native C++ and compiled directly to ARM64 machine code (`libmain.so`):

- **Static Recompilation (`XboxXBERecomp`)**: The x86 game code is lifted across **64 C++ partitions** in `generated/game/` (`x86_recomp.0.cpp` – `x86_recomp.63.cpp`):
  - **25,988 functions** and **1,082,298 instructions** (489 jump tables)
  - Pinned to `XboxXBERecomp` commit `99078b119b5d5e0d1d6afb1390e29437c0c984c0` for portable Clang/GCC Android NDK compilation.
  - Expected reference `default.xbe` SHA-1: `9eed1111ef36fbcf85f1646ae8c1d1712eaedba1`
- **Graphics**: Direct3D 8 (XDK 5849) translated to **Vulkan 1.1** on a dedicated render thread (`src/d3d/`, `native/vk_*.cpp`), with custom Adreno/Turnip driver loading support via `libadrenotools`.
- **Audio**: DirectSound software mixer, ADPCM streams, and reverb (`src/sound/`) output through **OpenSL ES / AAudio** (via Oboe) and SDL3.
- **Input & Windowing**: **SDL3** native Android host with physical Xbox / Bluetooth gamepad support. Touchscreen controls are intentionally omitted during this initial bring-up so the focus stays on getting the game cleanly playable with a controller first.
- **Filesystem & Storage**: Automatic XDVDFS (`.iso` / `.xiso`) mounting and extracted-folder discovery with case-insensitive Xbox path lookup (`src/kernel/files.cpp`, `native/game_files.cpp`).

### Bring-Up Status (D3D8LTCG)
Burnout Revenge uses link-time code generation (`D3D8LTCG`). [config/game.toml](config/game.toml) maps **214 / 309** listed XDK functions and **12 / 15** data symbols. These counts cover both host implementations and functions that run their recompiled XDK code. Device creation calls `D3D_InitDefaultState` at `0x393E10` to initialize transforms, render states, and all four texture stages.

The recompiled XDK calculates surface, mip level and cube face addresses. The renderer tracks queued use by backing allocation and invalidates cached data on writable locks. Visibility tests use precise Vulkan occlusion queries when supported. Results become available after the frame completes, with sample counts adjusted for render scale and MSAA. Drivers without precise occlusion queries leave the test pending.

---

## Requirements

- **Android 10+ (API 29+)**, 64-bit ARM (`arm64-v8a`)
- GPU with **Vulkan 1.1** support
- **Physical Xbox / Bluetooth Gamepad** (required during initial bring-up)
- Your own legal copy of **Burnout Revenge (USA)** for original Xbox (`.iso`, `.xiso`, or extracted files containing `default.xbe`)

---

## Game Installation

Revenge uses the same storage and import flow as **MC3D Remix**:

1. Install the APK (`Revenge.apk`, package `io.github.mininxd.revengerecomp`).
2. Launch **Revenge** and grant **"All files access"** (`MANAGE_EXTERNAL_STORAGE`) when prompted.
3. Place your **Burnout Revenge (USA)** disc image (`.iso` / `.xiso`) or extracted game folder (with `default.xbe`, `Data/`, `FE/`, `Graphics/`, `Language/`, `PVEH/`, `Sound/`, `Tracks/`, `ovid/`) in:
   ```text
   /storage/emulated/0/revenge/
   ```
   *(or `/sdcard/revenge/`, or `<SD card>/revenge/`)*
4. Alternatively, tap **Import ISO** in the in-app prompt to extract a `.iso` / `.xiso` directly into `/sdcard/revenge/`.
5. Connect your gamepad and play.

Runtime and crash logs are written to `/sdcard/revenge/app_logs.txt` and `/sdcard/revenge/crash_log.txt`.

---

## Building the APK

APKs are built via **GitHub Actions** ([.github/workflows/build.yml](.github/workflows/build.yml)) on pushes to `main`/`master`, pull requests, and manual `workflow_dispatch` runs.

- Outputs artifact: **`Revenge`** (`Revenge.apk`)
- Uses Java 17, Android SDK Platform 35, NDK `28.2.13676358`, and CMake `3.31.6`.
- Fetches SDL3 (`release-3.4.16`) and native dependencies automatically during CI build — no game files are required to compile the APK.

---

## Repository Structure

```text
revenge/
├── .github/workflows/build.yml  # GitHub Actions CI workflow (builds Revenge.apk)
├── app/                         # Android app (RevengeActivity, GameImporter, CustomDriverManager)
├── config/game.toml             # Recompiler config & XDK 5849 symbol table
├── generated/game/              # 64 C++ partitions of lifted code (no copyrighted assets)
├── native/                      # Android host, SDL3 loop, Vulkan backend, audio, input stub
├── src/
│   ├── d3d/                     # Direct3D 8 (XDK 5849) translation to Vulkan 1.1
│   ├── sound/                   # DirectSound mixer & ADPCM streams
│   ├── kernel/                  # Xbox kernel filesystem & object layer
│   ├── cpu/                     # Optimized indirect-call dispatcher
│   ├── video/                   # Video hook layer
│   ├── common/                  # Game info, options & minimal menu stubs
│   └── game/                    # MMIO apertures, hardware ticker & minimal headers
├── tools/xdvdfs.py              # Helper script to extract files from Xbox XISO images
├── CMakeLists.txt               # Native library (libmain.so) CMake build script
└── logo_hd.png                  # App branding icon (transparent HD)
```

---

## Legal Disclaimer

**Burnout Revenge** and all associated names, logos, and trademarks are the property of **Electronic Arts** and **Criterion Games**. This repository is an independent, unofficial fan preservation/recompilation project and is not affiliated with or endorsed by EA or Criterion Games. **No copyrighted game files are stored or distributed here.**
