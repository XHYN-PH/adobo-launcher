# Castle Crashers — Universal Android (ARM64) Source Code

Complete, standalone source code for the native ARM64 Android port of **Castle Crashers**.

This port is built using a **static x86-to-C recompilation** architecture:
1. **Binary Lifting**: 13,265 functions (1,050,000+ instructions) from `castle.exe` were lifted directly into native C code (`gen/exe_00.c` through `gen/exe_63.c`).
2. **Win32 & DirectX Runtime Shims**: A modular Win32, D3D9 (via DXVK Vulkan), XAudio2, XInput, and Steamworks subsystem layer (`runtime/`).
3. **Android Platform Bridge**: `CastleActivity.java` with adaptive hardware tiering, SDL2 integration, native controller & rumble support, and touchscreen drag-and-drop controls.

---

## Directory Structure

```text
CastleCrashers-Universal-SourceCode/
├── build_universal_apk.sh    # One-click shell script to build the APK
├── README.md                 # This documentation
├── HANDOFF.md                # Detailed technical notes and issue resolutions
├── BINARY_AUDIT.md           # Binary audit of castle.exe sections and entry points
├── SHIM_GAP_ANALYSIS.md      # Mapping of every imported Win32/Steam symbol
│
├── android/                  # Android Studio / Gradle Project
│   ├── build.gradle          # Root gradle build configuration
│   ├── settings.gradle       # Project settings
│   ├── gradlew / gradlew.bat # Gradle wrapper scripts
│   └── app/
│       ├── build.gradle      # App module configuration & NDK CMake linkage
│       ├── jni/              # Native build definitions
│       │   ├── CMakeLists.txt# Root CMake configuration
│       │   ├── SDL2/         # SDL2 Android source tree
│       │   ├── dxvk/         # DXVK native D3D9-to-Vulkan translation layer
│       │   └── game/         # Game compile targets linking gen/ and runtime/
│       └── src/main/
│           ├── AndroidManifest.xml # App manifest with gamepad & Vulkan requirements
│           ├── java/         # Android Java sources
│           │   ├── com/behemoth/castlecrashers/CastleActivity.java # Main Activity
│           │   └── org/libsdl/app/ # SDL2 Java backend
│           ├── res/          # Android app icons, layout, and strings
│           └── assets/       # Packaged game data
│               └── gamedata.zip # Compressed core assets extracted on first launch
│
├── runtime/                  # C/C++ Win32 & Platform Shim Implementation
│   ├── castle_shims.c        # Steamworks API mock (Lobbies, Cloud saves, DLC unlocks)
│   ├── kernel32.c            # Memory, WOW64 64-bit address space detection, Threads, IO
│   ├── user32.c              # Win32 message loop, windows, keyboard state tracking
│   ├── input.c               # Gamepad abstraction, XInput ordinal 108, rumble haptics
│   ├── touch.cpp             # Interactive multi-touch overlay with drag-and-drop Edit Mode
│   ├── xaudio2.c             # Real-time MS-ADPCM multi-voice sound & music engine
│   ├── d3d9_bridge.cpp       # Direct3D 9 to DXVK Vulkan surface bridge
│   ├── hud_screen.cpp        # On-screen HUD, frame timing, and resolution control
│   ├── main.c                # Native entrypoint (`SDL_main`)
│   └── x86.h                 # x86 CPU register, flags, and instruction emulation macros
│
├── gen/                      # Statically Recompiled C Code
│   ├── exe_00.c .. exe_63.c  # Lifted C implementation of all game logic
│   └── d3d9_bridge_gen.cpp   # Generated D3D9 vtable entry bridges
│
└── tools/                    # Recompilation and Asset Tooling
    ├── discover.py           # Control-flow graph discovery on x86 binary
    ├── lift.py               # x86 machine code to structured C translator
    └── package_assets.py     # Asset extractor, XWMA to MS-ADPCM audio converter
```

---

## Key Features & Implementations

### 1. Hardware-Adaptive "Universal" Profile
In `CastleActivity.java`, the engine automatically probes device hardware:
- **RAM & Core Tiering**: Automatically detects available memory and CPU topology (`Low`, `Medium`, or `High` hardware tiers).
- **Dynamic VRAM Limits**: VRAM budgets automatically adapt between 512MB and 2048MB based on device physical memory.
- **Display Refresh Optimization**: Syncs with high refresh rate panels (60Hz, 90Hz, 120Hz).
- **Auto-Controller Detection**: If a physical controller is attached, the touchscreen overlay hides automatically.

### 2. Full DLC Unlocking
In `runtime/castle_shims.c`:
- **The Painter Boss Paradise DLC** (AppID `3133920`): Unlocked and fully playable.
- **Pink Knight DLC** (AppID `204371`): Unlocked.
- **Blacksmith DLC** (AppID `204372`): Unlocked.
- **BattleBlock Theater Crossover** (AppID `238460`): Unlocked.

### 3. Ultra Texture Graphics (2048x2048)
In `runtime/kernel32.c`:
- Implements `IsWow64Process` returning `TRUE` and `GlobalMemoryStatusEx` reporting 64-bit virtual memory.
- Bypasses original 32-bit Windows 2GB virtual memory cap, enabling the native **High** and **Ultra** 2048x2048 texture settings.

### 4. Customizable Touch Controls (Edit Mode)
In `runtime/touch.cpp`:
- Complete virtual gamepad: Left Stick, D-Pad, Buttons (A, B, X, Y), Bumpers (LB, RB), Triggers (LT, RT), Start, and Back.
- **Interactive Edit Mode**: Tap `EDIT` to drag and reposition any button with live preview. Changes are persisted to `save/touch_layout.cfg`.

### 5. Native Rumble & Haptics
In `runtime/input.c` and `CastleActivity.java`:
- Translates XInput motor speeds into Android `VibrationEffect` calls via JNI.

---

## Building the APK

### Prerequisites
- **Android SDK** (API Level 21+)
- **Android NDK** (`23.2.8568313` or newer recommended)
- **CMake** (3.18+)
- **JDK 17+**

### Method 1: Command Line
Run the included build script:
```bash
cd /home/beef/Desktop/CastleCrashers-Universal-SourceCode
./build_universal_apk.sh
```

Or run gradle directly:
```bash
cd /home/beef/Desktop/CastleCrashers-Universal-SourceCode/android
./gradlew assembleDebug
```
The output APK will be located at:
`android/app/build/outputs/apk/debug/app-debug.apk`

### Method 2: Android Studio
1. Launch Android Studio.
2. Select **Open** and choose the `android` folder (`CastleCrashers-Universal-SourceCode/android`).
3. Allow Gradle to sync.
4. Select **Build > Build Bundle(s) / APK(s) > Build APK(s)**.

---

## Installing on Device

```bash
adb install -r CastleCrashers-Universal-Built.apk
```
Launch the app on your Android device or handheld (AYN Odin 2, Retroid, phone, tablet). On first launch, the game automatically unpacks its internal assets and launches into the title screen.
