# Castle Crashers: Native Android Port — Developer Architecture & Extensibility Guide

> **Target Audience:** Software engineers, game engine porters, and developers looking to understand the internal architecture of the native Castle Crashers Android port, reverse engineer its systems, add custom features, and build new capabilities atop this codebase.

---

## Table of Contents
1. [Core Architecture & Mental Model](#1-core-architecture--mental-model)
2. [The Static Recompilation Pipeline](#2-the-static-recompilation-pipeline)
   * [Phase A: Control Flow & Function Discovery (`tools/discover.py`)](#phase-a-control-flow--function-discovery-toolsdiscoverpy)
   * [Phase B: Static Instruction Lifting (`tools/lift.py`)](#phase-b-static-instruction-lifting-toolsliftpy)
   * [Phase C: Total Store Order (TSO) & Multithreaded Memory Synchronization](#phase-c-total-store-order-tso--multithreaded-memory-synchronization)
   * [Phase D: Asset Packaging & Audio Transcoding (`tools/package_assets.py`)](#phase-d-asset-packaging--audio-transcoding-toolspackage_assetspy)
3. [Deep-Dive Source Code Tour](#3-deep-dive-source-code-tour)
   * [The Virtual Machine & Registers (`runtime/x86.h`)](#the-virtual-machine--registers-runtimex86h)
   * [Memory Layout & Unaligned Access (`runtime/rt.h`)](#memory-layout--unaligned-access-runtimerth)
   * [Function Dispatch & Thunking (`runtime/dispatch.c`)](#function-dispatch--thunking-runtimedispatchc)
   * [Graphics: Direct3D 9 over Native Vulkan (`runtime/d3d9_bridge.cpp`)](#graphics-direct3d-9-over-native-vulkan-runtimed3d9_bridgecpp)
   * [The Flash / SWF ActionScript Rendering Engine Architecture](#the-flash--swf-actionscript-rendering-engine-architecture)
   * [Audio: XAudio2 Engine & Mixer Thread (`runtime/xaudio2.c`)](#audio-xaudio2-engine--mixer-thread-runtimexaudio2c)
   * [Input & Physical Haptics (`runtime/input.c`)](#input--physical-haptics-runtimeinputc)
   * [Customizable Touch Controls (`runtime/touch.cpp`)](#customizable-touch-controls-runtimetouchcpp)
   * [Steamworks, Cloud Saves & Full DLC Unlocks (`runtime/castle_shims.c`)](#steamworks-cloud-saves--full-dlc-unlocks-runtimecastle_shimsc)
   * [P2P LAN Multiplayer Protocol Architecture (`runtime/castle_shims.c`)](#p2p-lan-multiplayer-protocol-architecture-runtimecastle_shimsc)
   * [Android Platform Host (`android/CastleActivity.java`)](#android-platform-host-androidcastleactivityjava)
4. [Step-by-Step Developer Tutorials: Modding & Extending](#4-step-by-step-developer-tutorials-modding--extending)
   * [Tutorial 1: Reverse Engineering Game Logic in Ghidra/IDA and Mapping to Lifted C](#tutorial-1-reverse-engineering-game-logic-in-ghidraida-and-mapping-to-lifted-c)
   * [Tutorial 2: Hooking Any Game Function with Custom C/C++ Code](#tutorial-2-hooking-any-game-function-with-custom-cc-code)
   * [Tutorial 3: Live In-Game Memory Inspection & Manipulation (God Mode / Stats)](#tutorial-3-live-in-game-memory-inspection--manipulation-god-mode--stats)
   * [Tutorial 4: Invoking Internal Game Functions from C (`rt_invoke`)](#tutorial-4-invoking-internal-game-functions-from-c-rt_invoke)
   * [Tutorial 5: Implementing a Custom ImGui Developer Console / Cheat Menu](#tutorial-5-implementing-a-custom-imgui-developer-console--cheat-menu)
   * [Tutorial 6: Expanding LAN Multiplayer to Internet Co-Op via WebSockets/UDP](#tutorial-6-expanding-lan-multiplayer-to-internet-co-op-via-websocketsudp)
5. [Complete Build and Deployment Workflow](#5-complete-build-and-deployment-workflow)

---

## 1. Core Architecture & Mental Model

Instead of using runtime emulation (Wine, Box64, FEX), this port uses **Static Binary Recompilation (Static Lifter)**:
1. The original x86 machine instructions inside `game/castle.exe` were parsed ahead-of-time and converted directly into standard, portable C code (`gen/exe_00.c` .. `gen/exe_63.c`).
2. That C code is compiled by the standard Android NDK `clang++ -O3` into a native ARM64 dynamic library (`libmain.so`).
3. When the game executes on Android, it runs directly on the device's CPU with **100% native execution speed**, zero JIT compilation, and zero emulation overhead.
4. Win32 OS APIs, Direct3D 9, XAudio2, and Steamworks are implemented as thin, lightweight native C/C++ shim libraries in `runtime/`.

```
+-------------------------------------------------------------------+
|                        castle.exe (x86)                           |
+-------------------------------------------------------------------+
                                  |
               [ discover.py + lift.py (Host Tools) ]
                                  |
                                  v
+-------------------------------------------------------------------+
|                       Lifted C Code Base                          |
|             (13,265 Functions in gen/exe_00.c .. 63.c)            |
+-------------------------------------------------------------------+
        |                         |                         |
        v                         v                         v
 [ Win32 Shims ]          [ Direct3D 9 Bridge ]     [ XAudio2 Sound ]
 (kernel32, user32)          (DXVK Native Vulkan)     (MS-ADPCM / SDL2)
        |                         |                         |
        +-------------------------+-------------------------+
                                  |
                  [ Android NDK Clang (ARM64) ]
                                  |
                                  v
+-------------------------------------------------------------------+
|               libmain.so + CastleActivity.java                    |
|             (Native Android APK running on ARM64)                 |
+-------------------------------------------------------------------+
```

---

## 2. The Static Recompilation Pipeline

The tools directory (`tools/`) contains the complete translation pipeline. If you ever update the PC executable or port another title, these scripts perform the entire decompilation.

### Phase A: Control Flow & Function Discovery (`tools/discover.py`)
`discover.py` disassembles the 32-bit Windows PE binary using the **Capstone** disassembly engine.

* **PE Parsing:**
  * Reads the PE header, Section Table (`.text`, `.rdata`, `.data`, `.reloc`), ImageBase (`0x00400000`), and AddressOfEntryPoint (`0x005663be`).
  * Ingests the SafeSEH exception table (`.rdata$sxdata`) with 1,156 registered handlers and the Control Flow Guard (`.gfids`) table with 71 function targets.
* **Recursive CFG Traversal:**
  * Starting from all entry points, it traces every direct branch (`jmp`, `call`, `je`, `jne`, etc.) to map every basic block.
* **Jump Table (`switch`) Resolution:**
  * Identifies indirect jump patterns:
    ```assembly
    cmp eax, 0x1A
    ja default_target
    jmp ds:0x0061A2B0[eax*4]
    ```
  * Reads the pointer array from the `.rdata` section in the binary image, resolves all branch targets, and adds them to the discovery queue.
* **Filtering:**
  * Explicitly excludes the `.bind` section (SteamStub DRM wrapper), preventing dead encrypted code from polluting the function table.
* **Output:** A function map cataloging all 13,265 unique functions.

### Phase B: Static Instruction Lifting (`tools/lift.py`)
`lift.py` iterates over every discovered function and outputs valid, structured C code:
* Translates x86 opcodes (`add`, `sub`, `xor`, `mov`, `imul`, etc.) into arithmetic C expressions.
* Evaluates condition codes (`CF`, `ZF`, `SF`, `OF`, `AF`, `PF`) using lazy evaluation macros defined in `runtime/x86.h`.
* Translates SSE/SSE2 vector instructions (`MOVAPS`, `XORPS`, `ADDPS`, `MULPS`) into C vector union operations (`Xmm`).
* Strips Intel MPX security prefixes (`bnd jmp`, `bnd ret`, `bnd call`).
* Partitions the output across 64 C files (`gen/exe_00.c` .. `gen/exe_63.c`) so Clang can compile them in parallel without exhausting system memory.

### Phase C: Total Store Order (TSO) & Multithreaded Memory Synchronization
* **The Memory Model Problem:** x86 guarantees **Total Store Order (TSO)**—loads are not reordered with older loads, and stores are not reordered with older stores. In contrast, **ARM64 features a weakly-ordered memory model** where independent memory reads and writes can be executed out-of-order by the CPU pipeline.
* **The Solution in `lift.py` & `x86.h`:**
  * For multithreaded shared memory accesses, `lift.py` emits `TL32()` (Total Load) and `TS32()` (Total Store) macros.
  * Atomic operations (`LOCK CMPXCHG`, `LOCK XADD`, `LOCK BTS`, `XCHG` with memory) are mapped directly to GCC/Clang C11 atomic built-ins:
    ```c
    // Lifted lock xchg on memory:
    __atomic_exchange_n((uint32_t*)(MEM + addr), new_val, __ATOMIC_SEQ_CST);
    ```
  * This guarantees that multithreaded synchronization, spinlocks, and critical sections inside the game engine run safely on multi-core ARM64 processors without data races.

### Phase D: Asset Packaging & Audio Transcoding (`tools/package_assets.py`)
* Game assets are located in `game/data/` (SWF sprites, levels, scripts) and `game/config/`.
* **Audio Transcoding:** PC audio is encoded in proprietary Microsoft XWMA format (`0x0161`). `package_assets.py` transcodes all audio files into **MS-ADPCM (Format `0x0002`)**. MS-ADPCM provides 4:1 compression and can be decoded into 16-bit PCM on mobile Kryo CPUs with negligible CPU overhead.
* Packages all assets into `gamedata.zip`, placed in `android/app/src/main/assets/` to be extracted to internal storage on first launch.

---

## 3. Deep-Dive Source Code Tour

### The Virtual Machine & Registers (`runtime/x86.h`)
The lifted code executes within an emulated x86 CPU context:

```c
typedef union {
    float f[4];
    double d[2];
    uint8_t b[16];
    uint16_t w[8];
    uint32_t u[4];
    int32_t i[4];
    uint64_t q[2];
} Xmm;

typedef struct CPU {
    uint32_t r[8];          /* r[0]=eax, r[1]=ecx, r[2]=edx, r[3]=ebx, 
                               r[4]=esp, r[5]=ebp, r[6]=esi, r[7]=edi */
    uint32_t fs_base;       /* Guest TEB base address */
    uint32_t df;            /* Direction Flag */
    uint32_t eflags_hi;     /* Upper EFLAGS bits */
    
    // x87 Floating Point Unit
    double st[8];
    uint32_t top;
    
    // SSE/SSE2 Vector Registers
    Xmm xmm[8];             /* 128-bit vector unions */
    uint32_t mxcsr;
} CPU;
```

Inside lifted functions, local variables cache the registers. They are saved back to `c->r[...]` when calling subroutines, allowing the C compiler to optimize away dead register and flag updates.

### Memory Layout & Unaligned Access (`runtime/rt.h`)
The runtime reserves a continuous 4GB virtual address arena mapped via `mmap`:

```c
#define GUEST_IMAGE_BASE   0x00400000u  // castle.exe code & data
#define GUEST_STACK_BASE   0x10000000u  // Thread stacks (4MB per slot)
#define GUEST_TEB_BASE     0x18000000u  // Thread Environment Blocks
#define GUEST_HEAP_BASE    0x20000000u  // Guest dynamic heap
#define GUEST_VA_BASE      0x60000000u  // VirtualAlloc arena
#define GUEST_THUNK_BASE   0xFF000000u  // Pointers to host C shims
```

* **Memory Access Macros:**
  Because x86 allows unaligned memory reads/writes (e.g. reading a 32-bit `int` at an odd address), standard pointer dereferences on ARM64 would trigger alignment faults or bus penalties. `x86.h` defines:
  ```c
  #define M8(a)   (*(uint8_t *)(MEM + (uint32_t)(a)))
  #define M16(a)  (*(u16u *)(MEM + (uint32_t)(a)))
  #define M32(a)  (*(u32u *)(MEM + (uint32_t)(a)))
  #define MF32(a) (*(f32u *)(MEM + (uint32_t)(a)))
  ```
  Where `u32u` is `uint32_t __attribute__((aligned(1), may_alias))`. This instructs Clang to emit ARM64 unaligned load/store instructions (`LDR` / `STR`).

* **Calling Conventions & Return Macros:**
  * `ARG(n)`: Retrieves stdcall argument `n` from guest stack: `M32(c->r[4] + 4 + 4 * (n))`
  * `RET(v, nargs)`: Sets return value `eax = v` and cleans `4 + 4*nargs` bytes off stack (`esp`).
  * `RETC(v)`: Sets return value `eax = v` and pops 4 bytes (for `__cdecl` functions).

### Function Dispatch & Thunking (`runtime/dispatch.c`)
Castle Crashers uses indirect function calls for virtual methods and callback handlers (e.g. `call [esi + 0x14]`).
* `dispatch.c` maintains a direct-mapped atomic cache `g_cache[1 << 14]` in front of the global sorted function table.
* **Host Thunks (`rt_thunk`):** When the game calls an imported DLL function (e.g. `kernel32!VirtualAlloc`), the import address points to a synthetic address in `GUEST_THUNK_BASE` (`0xFF000000 + i*4`). When dispatched, the runtime jumps directly to the host C function.

### Graphics: Direct3D 9 over Native Vulkan (`runtime/d3d9_bridge.cpp`)
Castle Crashers renders its Flash SWF vector graphics, character sprites, and post-processing using Direct3D 9.
* `d3d9_bridge.cpp` and `d3d9_bridge_gen.cpp` implement the C++ COM interface vtables for `IDirect3D9` and `IDirect3DDevice9`.
* Every call is forwarded directly to **DXVK Native (`libdxvk_d3d9.so`)**, which converts D3D9 commands and HLSL bytecode shaders into Vulkan render passes and SPIR-V shaders.
* **Block Compression Emulation (`d3d9_bcemu.cpp`):** Handles DXT1/DXT3/DXT5 (BC1..BC3) compressed texture formats. On Qualcomm Adreno 740, textures pass straight to hardware; on GPUs lacking BC support, a software SIMD decoder decompresses them into `RGBA8888` at texture upload.
* **Viewport Preservation:** `touch.cpp` saves and restores the game's letterboxed viewport (`GetViewport` / `SetViewport`) so the full-screen touch overlay never distorts the 16:9 gameplay aspect ratio.

### The Flash / SWF ActionScript Rendering Engine Architecture
Castle Crashers' internal engine is unique: The Behemoth developed a high-performance **custom C++ runtime that executes pre-compiled ActionScript 2 bytecode and Adobe Flash SWF assets**.
* **Vector Tessellation:** Vector shapes and Bézier curves defined in `.pak` / SWF data are dynamically tessellated into triangle strips and loaded into dynamic Direct3D 9 vertex buffers.
* **Bone Hierarchies & Animation Interpolation:** Character limbs, weapons, and facial expressions are separate SWF sprites parented to an internal bone transformation hierarchy, animated smoothly at 60 FPS.
* **Software Rasterizer Hybrid:** Color fills, alpha masks, and gradient ramps are baked into dynamic D3D9 textures on demand.

### Audio: XAudio2 Engine & Mixer Thread (`runtime/xaudio2.c`)
* Implements `IXAudio2`, `IXAudio2MasteringVoice`, and `IXAudio2SourceVoice`.
* Manages up to 256 simultaneous sound channels.
* Spawns an isolated real-time mixing thread with host performance-core affinity (`rt_host_affinity_begin/end`).
* Every 20ms, the mixer blends active voices into a 16-bit stereo PCM stream fed to SDL2's audio device buffer (2,048 samples).
* MS-ADPCM audio buffers are pre-decoded *outside* the global mutex lock, preventing audio buffer underruns.

### Input & Physical Haptics (`runtime/input.c`)
* Polls SDL2 GameControllers. Automatically detects and opens the integrated physical gamepad on handhelds (AYN Odin 2 Portal) at boot via `scan_pads()`.
* **Linear Haptic Motor Bridge:**
  When Castle Crashers triggers rumble via `XInputSetState`:
  ```c
  int max_motor = MAX(pVibration->wLeftMotorSpeed, pVibration->wRightMotorSpeed);
  int intensity = (max_motor * 255) / 65535;
  jni_vibrate_device(40 /* ms */, intensity);
  ```
  This calls `CastleActivity.vibrateDevice` via JNI, activating the Odin 2 Portal's linear resonant actuators via Android's `VibrationEffect.createOneShot()`.

### Customizable Touch Controls (`runtime/touch.cpp`)
* Provides an on-screen virtual gamepad: Analog stick, D-Pad, A/B/X/Y, LB/RB, LT (Shield), RT (Magic), Start, Back.
* **In-Game Edit Mode:** Touching the gold `[EDIT]` button pauses game input polling and allows fluid drag-and-drop repositioning of any button. Changes are clamped to safe screen margins (`0.04 .. 0.96`) and saved to `save/touch_layout.cfg`.

### Steamworks, Cloud Saves & Full DLC Unlocks (`runtime/castle_shims.c`)
* **Full DLC Unlocking:** Stubs `ISteamApps::BIsDlcInstalled` (vtable slot 7) to always return `1`. Unlocks:
  * The Painter Boss Paradise DLC (AppID `3133920`)
  * Pink Knight Pack (AppID `204371`)
  * Blacksmith Pack (AppID `204372`)
  * BattleBlock Theater Crossover (AppID `238460`)
* **Save Game Persistence:** Intercepts `ISteamRemoteStorage016` (`FileWrite`, `FileRead`, `FileExists`) and redirects `cc_save.dat` (2,128-byte character save with 32-bit CRC) directly to Android internal storage (`files/save/cc_save.dat`).

### P2P LAN Multiplayer Protocol Architecture (`runtime/castle_shims.c`)
`castle_shims.c` implements a lightweight, high-performance UDP networking layer:
* **Protocol Header:** Every packet begins with a 4-byte magic signature (`0x43434E45` = `"CCNE"`):
  * `CC_MSG_QUERY (0x01)`: Client broadcasts on UDP port `47584` looking for local LAN lobbies.
  * `CC_MSG_BEACON (0x02)`: Host responds with lobby details, max players (4), level ID, and host SteamID.
  * `CC_MSG_JOIN_REQ (0x03)`: Client requests to connect to host.
  * `CC_MSG_JOIN_ACK (0x04)`: Host confirms slot assignment.
  * `CC_MSG_P2P (0x05)`: Carries encapsulated `ISteamNetworking` packet payloads directly between peers.
* **Wi-Fi Multicast Lock:** `CastleActivity.java` acquires `android.net.wifi.WifiManager.MulticastLock` so Android's kernel does not filter out LAN broadcast packets during discovery.

### Android Platform Host (`android/CastleActivity.java`)
Subclasses `org.libsdl.app.SDLActivity`:
* **Hardware Tiering:** Dynamically scales VRAM limits (512MB-2048MB) and texture settings based on device RAM and CPU cores.
* **Display Refresh Lock:** Locks display refresh rate to 60Hz or 120Hz on OLED screens to eliminate gamma fluctuation.
* **Asset Unpacker:** Automatically decompresses `gamedata.zip` to internal files on first launch.

---

## 4. Step-by-Step Developer Tutorials: Modding & Extending

### Tutorial 1: Reverse Engineering Game Logic in Ghidra/IDA and Mapping to Lifted C

1. **Load `game/castle.exe` into Ghidra or IDA Pro:**
   * Select 32-bit x86 Portable Executable (`PE32`).
   * Set the Image Base to `0x00400000`.
2. **Find Target Logic (e.g. Player Health / Gold):**
   * Search Strings for in-game prompts, items, or weapon names (e.g. `"Gold"`, `"Painter"`).
   * Note the function address (e.g., `0x004CD230`).
3. **Map Directly to Lifted C Code:**
   * In the Android port source tree, open `source/gen/`:
     ```bash
     grep -rn "f_004CD230" gen/
     ```
   * It will point you immediately to `gen/exe_31.c:void f_004CD230(CPU *c)`.
   * You can inspect the exact C statements, read register accesses (`c->r[1]` for `ecx`), and modify the function directly!

---

### Tutorial 2: Hooking Any Game Function with Custom C/C++ Code

Suppose you want to intercept player damage or inject custom game mechanics.

#### Option A: Direct Function Editing (`gen/exe_XX.c`)
Add your logic directly to the top of the function:
```c
void f_004CD230(CPU *c) {
    uint32_t this_ptr = c->r[1]; // ecx is 'this' in MSVC __thiscall
    
    // Developer Custom Code:
    LOG("f_004CD230 called! Object at 0x%08X", this_ptr);
    
    // Proceed with original lifted logic:
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3];
    ...
```

#### Option B: Dynamic Override via Dispatch Table
In `runtime/main.c`:
```c
static void my_custom_damage_hook(CPU *c) {
    uint32_t player = c->r[1];
    uint32_t damage = ARG(0);
    
    LOG("Player at %08x took %u damage", player, damage);
    
    // Call original function
    f_0045A120(c);
}

// In main initialization:
g_cache_override(0x0045A120, my_custom_damage_hook);
```

---

### Tutorial 3: Live In-Game Memory Inspection & Manipulation (God Mode / Stats)

Guest pointers in this engine are simple offsets added to `MEM`. You can read and write game variables live from any C function in `runtime/`:

```c
#include "rt.h"

// Example: Maximize Gold and Health for Player 1
void cheat_give_max_stats(uint32_t player_ptr) {
    if (!player_ptr) return;
    
    // Health is stored as float at offset +0x54
    MF32(player_ptr + 0x54) = 999.0f;
    
    // Max Health float at offset +0x58
    MF32(player_ptr + 0x58) = 999.0f;
    
    // Gold integer stored at offset +0x70
    M32(player_ptr + 0x70) = 99999;
    
    LOG("Stats updated for player at 0x%08X!", player_ptr);
}
```

---

### Tutorial 4: Invoking Internal Game Functions from C (`rt_invoke`)

You do not need to rewrite game systems—you can call internal game routines directly:

```c
#include "rt.h"

void trigger_level_warp(CPU *c, uint32_t level_id) {
    // Suppose function 0x004E1200 is LoadLevel(int levelId)
    uint32_t args[1] = { level_id };
    
    // Calls the guest function using stdcall conventions
    uint32_t result = rt_invoke(c, 0x004E1200, 1, args);
    LOG("Level warp triggered! Return code: %u", result);
}
```

---

### Tutorial 5: Implementing a Custom ImGui Developer Console / Cheat Menu

You can easily bind **Dear ImGui** into `runtime/hud_screen.cpp` atop DXVK's Direct3D 9 device:
1. In `d3d9_bridge.cpp` inside `IDirect3DDevice9::Present()`:
   ```cpp
   // Initialize ImGui once on device creation
   ImGui_ImplDX9_NewFrame();
   ImGui_ImplSDL2_NewFrame();
   ImGui::NewFrame();
   
   // Draw Developer Window
   ImGui::Begin("Castle Crashers Dev Console");
   if (ImGui::Button("Heal Player")) {
       cheat_give_max_stats(g_player1_ptr);
   }
   if (ImGui::Button("Unlock All Weapons")) {
       cheat_unlock_all_weapons();
   }
   ImGui::End();
   
   ImGui::Render();
   ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
   ```

---

### Tutorial 6: Expanding LAN Multiplayer to Internet Co-Op via WebSockets/UDP

The networking architecture in `runtime/castle_shims.c` already formats complete game packets (`CC_MSG_P2P`). To enable global online multiplayer over the internet:
1. Replace `net_send_bcast()` with a connection to an external relay matchmaking server (e.g. AWS/DigitalOcean VPS running a lightweight Go or Node.js UDP forwarder).
2. The relay server routes packets between Room IDs using the existing `CC_MSG_P2P` framing.
3. This allows Castle Crashers Android players anywhere in the world to co-op together with zero changes to the underlying game logic!

---

## 5. Complete Build and Deployment Workflow

### Development Prerequisites
* Linux host (Ubuntu/Debian, Fedora, Arch, or WSL2 on Windows)
* **Android NDK:** Version `r23c` (`23.2.8568313`) or newer
* **Android SDK:** API Level 21+ (Build Tools 34.0.0+)
* **JDK:** Version 17+
* **CMake:** Version 3.18+

### How to Build the Standalone APK

From the source directory:
```bash
cd /home/beef/Desktop/CastleCrashers-Master-Development-Package/source
./build_universal_apk.sh
```

Or build directly using the Gradle wrapper:
```bash
cd /home/beef/Desktop/CastleCrashers-Master-Development-Package/source/android
./gradlew assembleDebug
```
The output APK is generated at:
`source/android/app/build/outputs/apk/debug/app-debug.apk`

### Live Debugging on Device
Connect your Android device via USB and monitor live execution logs:
```bash
# Filter for game logs, SDL events, and graphics messages
adb logcat -s SDL CastleCrashers DXVK CC_NET
```

The app also writes a persistent debug log file directly into its internal storage:
```bash
# Pull the runtime log from the device
adb shell cat /data/user/0/com.behemoth.castlecrashers/files/log.txt
```
