# Left 4 Dead 2 Android - Complete Compilation & Build Guide

## 1. Prerequisites & Toolchain Setup

### 1.1 Host Environment
- **Operating System**: Linux (Ubuntu 22.04+, Debian 12+, Arch Linux, or Fedora).
- **JDK**: OpenJDK 17 (`/home/xhyn/.local/share/jdk-17` or system standard).
- **Android SDK**: API Level 34 (`/home/xhyn/Android/Sdk`).
- **Android NDK**: r27c (`27.2.12479018`).
- **Build Tools**: CMake 3.22+, Ninja, Git, pkg-config, glslangValidator.

### 1.2 Python Virtual Environment
```bash
python3 -m venv .venv
source .venv/bin/activate
pip install capstone unicorn pefile meson==1.7.2
```

---

## 2. Directory Architecture
```
l4d2-android/
├── analysis/           # Rebase maps and function CFG JSON databases
├── android/            # Gradle Android Studio project
│   ├── app/
│   │   ├── jni/        # CMake build configuration and bridge headers
│   │   └── src/main/   # Kotlin Activity and AndroidManifest.xml
├── gen/                # 127,763 lifted C functions sharded across 17 modules
├── reference/          # Pinned SDL3, DXVK Native, and FFmpeg source/build outputs
├── runtime/            # Virtual CPU, 4GB arena, Win32 shims, PE loader, dispatch
│   └── shims/          # kernel32, user32, ws2_32, steam_api, touch controls
└── tools/              # Binary lifting pipeline (pe_scan, discover, lift, vpk_scan)
```

---

## 3. End-to-End Build Pipeline

### Step 1: Multi-Module PE32 Audit
Enforces the 32-bit x86 architecture gate and records section boundaries, `.reloc` tables, and image bases:
```bash
.venv/bin/python3 tools/pe_scan.py "<PATH_TO_GAME_DIR>"
```

### Step 2: CFG Discovery & Jump Table Resolution
Performs recursive descent disassembly and switch jump table resolution from `.rdata` and `.text`:
```bash
.venv/bin/python3 tools/discover.py "<PATH_TO_DLL>" analysis/<MODULE>.json <REBASED_BASE>
```

### Step 3: Static Function Lifting
Lifts discovered x86 functions into standard C shards:
```bash
.venv/bin/python3 tools/batch_lift.py
```
*Verification Gate*: Ensure all `gen/*_rejected.json` files contain `{}` (0 rejections).

### Step 4: Configure Android SDK and NDK
Create or verify `android/local.properties`:
```properties
sdk.dir=/home/xhyn/Android/Sdk
ndk.dir=/home/xhyn/Android/Sdk/ndk/27.2.12479018
```

### Step 5: Assemble Release APK
Build the pinned native Bink decoder, SDL3, and DXVK Native before the first APK build:
```bash
python3 tools/build_media.py
python3 tools/build_renderer.py --jobs 3
```

Build the complete native shared library (`libmain.so`) and assemble the signed release APK:
```bash
cd android
export JAVA_HOME=/home/xhyn/.local/share/jdk-17
export PATH=$JAVA_HOME/bin:$PATH
./gradlew assembleRelease
```
The APK is generated at `android/app/build/outputs/apk/release/app-release.apk`.
For an aligned, verified copy from the project root, run:

```bash
JAVA_HOME=/home/xhyn/.local/share/jdk-17 python3 tools/build_android.py --output Left4Dead2-v33-arm64.apk
```

The renderer uses Android's system Vulkan driver. Turnip, AdrenoTools, and SDL2
are excluded. Source pins, local patches, licenses, and output hashes are recorded
by `tools/build_renderer.py`; see `runtime/third_party/GPU.md`.

---

## 4. On-Device Installation & Deployment

### 4.1 Install APK via ADB
```bash
adb install -r /home/xhyn/.gemini/antigravity/scratch/l4d2-android/Left4Dead2-v33-arm64.apk
```

### 4.2 Push Game Assets
Copy your purchased Left 4 Dead 2 installation to your device's internal storage:
```bash
adb push "/home/xhyn/Downloads/Left-4-Dead-2-SteamRIP.com/Left 4 Dead 2" /sdcard/Left4Dead2
```

### 4.3 Initial Launch
1. Open the **Left 4 Dead 2** app on the device.
2. In the folder picker prompt, select the `/sdcard/Left4Dead2` folder.
3. The engine verifies file integrity against `MANIFEST_AND_INTEGRITY.md`, maps the 4GB guest arena, boots through recompiled entry `0x00401841`, and presents the main menu at native refresh rate.
