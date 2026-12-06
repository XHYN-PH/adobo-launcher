# Castle Crashers: Native Android Port — Master Development Package

Welcome to the **Master Development Package** for the native ARM64 Android port of **Castle Crashers** (PC Steam Edition v3.3).

This directory contains the complete source code, toolchain, binary audits, production APKs, gameplay verification captures, and a comprehensive technical documentation suite explaining every single step taken to bring Castle Crashers natively to Android.

---

## Master Documentation Suite

| Document | Subject & Contents |
| :--- | :--- |
| **[DEVELOPER_HANDOFF.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/DEVELOPER_HANDOFF.md)** | **Primary Developer Guide:** Full tour of the source code, mental model, memory & registers, how to decompile/reverse engineer functions, how to hook/replace code, live modding, and adding next-level features. |
| **[00_EXECUTIVE_SUMMARY_AND_DEVELOPMENT_TIMELINE.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/00_EXECUTIVE_SUMMARY_AND_DEVELOPMENT_TIMELINE.md)** | **Executive Summary & Chronological Evolution:** Why static recompilation was chosen over emulation/source ports, phase-by-phase timeline from day 1 to release. |
| **[01_STATIC_RECOMPILATION_DEEP_DIVE.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/01_STATIC_RECOMPILATION_DEEP_DIVE.md)** | **The Static Lifter Pipeline:** Deep dive into `discover.py` (Capstone CFG recovery, jump table resolution, SafeSEH) and `lift.py` (instruction-to-C translation, virtual x86 register machine, lazy flag evaluation, function splitting). |
| **[02_GRAPHICS_PIPELINE_D3D9_TO_VULKAN.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/02_GRAPHICS_PIPELINE_D3D9_TO_VULKAN.md)** | **Direct3D 9 to Vulkan via DXVK:** COM bridge generation (`gen_d3d9_bridge.py`), Block Compression (BC1/BC2/BC3) emulation, viewport preservation, and async Vulkan pipeline caching. |
| **[03_AUDIO_SUBSYSTEM_XAUDIO2_MS_ADPCM.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/03_AUDIO_SUBSYSTEM_XAUDIO2_MS_ADPCM.md)** | **XAudio2 Mock & MS-ADPCM Engine:** Converting proprietary XWMA to MS-ADPCM, multi-voice real-time mixer thread, resolving buffer spinlock hangs, and fixing audio thread lock contention. |
| **[04_INPUT_HAPTICS_AND_TOUCH_CUSTOMIZATION.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/04_INPUT_HAPTICS_AND_TOUCH_CUSTOMIZATION.md)** | **Input, Haptics & Virtual Controls:** XInput 1.3/DirectInput 8 SDL2 integration, Odin 2 Portal linear resonant haptic bridge via JNI, and full touchscreen overlay with drag-and-drop in-game Edit Mode. |
| **[05_STEAMWORKS_DLC_AND_SAVES.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/05_STEAMWORKS_DLC_AND_SAVES.md)** | **Steamworks, DLC & Cloud Saves:** Unlocking Painter Boss Paradise DLC (`3133920`), Pink Knight, Blacksmith, `ISteamRemoteStorage` persistent save management (`cc_save.dat`), and multiplayer lobby struct alignment. |
| **[06_COMPLETE_POSTMORTEM_OF_ALL_19_ISSUES.md](file:///home/beef/Desktop/CastleCrashers-Master-Development-Package/06_COMPLETE_POSTMORTEM_OF_ALL_19_ISSUES.md)** | **Complete Engineering Post-Mortem:** Comprehensive diagnostic traces, root-cause analyses, disassembly addresses, and code fixes for all 19 major bugs and crashes encountered. |

---

## Package Directory Layout

```text
CastleCrashers-Master-Development-Package/
├── README.md                                  # This master index and guide
├── 00_EXECUTIVE_SUMMARY_AND_DEVELOPMENT_TIMELINE.md
├── 01_STATIC_RECOMPILATION_DEEP_DIVE.md
├── 02_GRAPHICS_PIPELINE_D3D9_TO_VULKAN.md
├── 03_AUDIO_SUBSYSTEM_XAUDIO2_MS_ADPCM.md
├── 04_INPUT_HAPTICS_AND_TOUCH_CUSTOMIZATION.md
├── 05_STEAMWORKS_DLC_AND_SAVES.md
├── 06_COMPLETE_POSTMORTEM_OF_ALL_19_ISSUES.md
│
├── apks/                                      # Production Ready Android APKs
│   ├── CastleCrashers-Odin2Portal-Optimized.apk # Tailored for Snapdragon 8 Gen 2 / 120Hz OLED
│   └── CastleCrashers-Universal.apk           # Adaptive profile for any Android phone/tablet
│
├── audits/                                    # Original Binary & Dependency Audits
│   ├── BINARY_AUDIT.md                        # Full PE32 section and entry point inventory
│   └── SHIM_GAP_ANALYSIS.md                   # 15 DLLs & 220 imported symbols mapping
│
├── screenshots/                               # Live Gameplay Verification Captures
│   ├── odin2_title_screenshot.png             # Animated Title Screen ("PRESS START")
│   ├── odin2_live_screenshot.png              # Character Selection Screen
│   ├── odin2_gameplay_painter.png             # Live In-Game Combat with Painter Boss DLC
│   └── odin2_after_audio_fix.png              # Clean Audio Playback Verification
│
└── source/                                    # Standalone Recompilation Source Code
    ├── build_universal_apk.sh                 # One-click APK compilation script
    ├── Makefile                               # Host test compilation makefile
    ├── tools/                                 # discover.py, lift.py, package_assets.py
    ├── gen/                                   # Lifted C code (exe_00.c .. exe_63.c)
    ├── runtime/                               # Native C Win32, D3D9, XAudio2, and Steam shims
    └── android/                               # Complete Android Studio / Gradle Project
```

---

## How to Build the APK

### One-Click Command Line Build:
```bash
cd /home/beef/Desktop/CastleCrashers-Master-Development-Package/source
./build_universal_apk.sh
```

### Direct Gradle Build:
```bash
cd /home/beef/Desktop/CastleCrashers-Master-Development-Package/source/android
./gradlew assembleDebug
```
The output APK is generated at:
`source/android/app/build/outputs/apk/debug/app-debug.apk`

---

## Installing and Running on Device

```bash
adb install -r /home/beef/Desktop/CastleCrashers-Master-Development-Package/apks/CastleCrashers-Universal.apk
```
On first launch, the app automatically extracts its internal compressed game assets (`gamedata.zip`) into internal storage and boots directly into the title screen.
