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

### Display proportions

The 3D camera follows the Android window's aspect ratio, including 20:9, 21:9, and wider displays. Menus, HUD artwork, and videos retain their original 16:9 proportions in a centered area. Touch controls stay positioned across the display.

Graphics Settings appears on the main menu with the subtitle “[Adjust Display Settings]”. Display Settings also appears after Options in the single-player, two-player, and tour pause menus. Both open a page made from the game's native Apt menu buttons, focus manager, highlights, title bar, and input callbacks. Use left/right or A to adjust a value; each change applies immediately and saves to the existing settings file. B returns with those changes kept. Touch players use the normal virtual controller. If saving fails, the live adjustment remains active and the page shows a storage error; the next adjustment retries saving. The FPS cap offers 30, 60, 90, 120, 144, 165 and 240 FPS, Display Refresh, and Unlimited. The default remains 60 FPS.

Above 60 FPS is experimental. During normal races, an elapsed-time scheduler allows extra rendered frames without forcing an extra physics tick. The game's automatic fixed-step gameplay mode uses that scheduler too, including its two-tick frames. Once simulation is independent of rendering, Xbox presentation intervals no longer impose a 60/30/20/15 FPS render cap. Simulation keeps its original timestep and catch-up limit; timer startup, forced frame advancement, explicit debug overrides and paused fixed-step frames retain their original behavior. Host pacing, Vulkan presentation timing and dynamic resolution use the effective rendering cap. This does not add motion interpolation: vehicles and other simulation-driven objects can still move in 60 Hz steps. Higher caps need a suitable display and enough CPU/GPU performance, and gameplay compatibility still needs device testing.

Display Refresh targets the highest supported panel rate at the current physical resolution, even if Android is currently running at 60 Hz. Unlimited also requests that panel rate; numeric caps above the panel maximum keep their CPU limit while requesting a supported display rate. Above 60 FPS, the CPU limiter owns pacing and Vulkan does not add a second future presentation deadline. Full and Debug display logs show the effective cap and actual display Hz alongside measured FPS. The app log records those values every two seconds, including short gameplay sections that the less frequent renderer summaries can miss.

### Installing game files

Revenge uses the same storage and import flow as **MC3D Remix**:

1. Install the APK (`Revenge.apk`, package `io.github.mininxd.revengerecomp`).
2. Launch **Revenge** and grant **"All files access"** (`MANAGE_EXTERNAL_STORAGE`) when prompted.
3. Place your **Burnout Revenge (USA)** disc image (`.iso` / `.xiso`) or extracted game folder (with `default.xbe`, `Data/`, `FE/`, `Graphics/`, `Language/`, `PVEH/`, `Sound/`, `Tracks/`, `ovid/`) in:
   ```text
   /storage/emulated/0/revenge/
   ```
   *(or `/sdcard/revenge/`, or `<SD card>/revenge/`)*
4. If Revenge finds no game files, choose **Import .iso** to extract your `.iso` or `.xiso`, or **Download Data** to restore your files from a configured S3 backup. Both use `/sdcard/revenge/`. If you cancel a download, choose **Download Data** again to reuse files that pass verification. The download leaves `hdd/` and `shadercache/` alone.
5. Connect your gamepad and play.

Runtime and crash logs are written to `/sdcard/revenge/app_logs.txt` and `/sdcard/revenge/crash_log.txt`.

---

## Building the APK

APKs are built via **GitHub Actions** ([.github/workflows/build.yml](.github/workflows/build.yml)) on pushes to `main`/`master`, pull requests, and manual `workflow_dispatch` runs.

- Outputs artifact: **`Revenge`** (`Revenge.apk`)
- Uses Java 17, Android SDK Platform 35, NDK `28.2.13676358`, and CMake `3.31.6`.
- Fetches SDL3 (`release-3.4.16`) and native dependencies automatically during CI build — no game files are required to compile the APK.

### First-launch downloads

Revenge downloads and verifies files in parallel, using two workers per available CPU core with a minimum of 8 and a maximum of 16. It starts the largest files first and installs `default.xbe` after all other files pass verification.

For builds with downloads, set GitHub Actions secrets `ENDPOINT`, `ACCESS_KEY`, and `PRIVATE_ACCESS_KEY` for a read-only S3 account. `REGION` defaults to `auto`. The account needs permission to list `game-files` under `revenge/` and read the game objects there. The build never reads a local `.env` file.

On push and manual builds, `tools/game_downloads.py` checks the paths, sizes, and ETags against the verified USA installation before signing any links. The APK contains individual GET links, so anyone with that APK can download those files for **seven days from build time**. Only share a configured build with authorized users. Rebuild to issue fresh links. Installed games and ISO imports work offline after the links expire. Pull requests and builds without S3 settings support local installation only.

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
