# Complete Engineering Post-Mortem: All 19 Issues & Resolutions

This document provides the definitive, technical breakdown of all 19 major bugs, crashes, performance bottlenecks, and architectural hurdles encountered and resolved during the porting of Castle Crashers to Android.

---

### Issue 1: Game Defaulted to Russian Language
* **Symptom:** On initial launch, all menu text, dialogues, and button prompts rendered in Russian Cyrillic.
* **Root Cause:** In `steam_settings/supported_languages.txt`, the Goldberg Steam emulator configuration file only listed `russian`. The lifted engine queried the emulator for language and defaulted to Russian.
* **Fix:** Replaced the contents of `steam_settings/supported_languages.txt` with `english` and updated `configs.user.ini` with `language=english`.

---

### Issue 2: Bogus Control Flow Targets in SteamStub Section
* **Symptom:** `discover.py` attempted to disassemble the `.bind` PE section (`0x0085e000`), creating hundreds of broken basic blocks and invalid instruction targets.
* **Root Cause:** The `.bind` section contained encrypted Valve Steam DRM stub code that was no longer active in the cracked v3.3 executable. Because the section was marked executable in the PE section header (`0x60000000`), the disassembler treated it as valid game code.
* **Fix:** Added an explicit address exclusion filter in `discover.py`:
  ```python
  if rva >= 0x0045E000: # Exclude .bind section
      continue
  ```

---

### Issue 3: Static Lifter Instruction Rejections
* **Symptom:** `lift.py` threw parsing errors on Intel MPX instructions and certain SSE/AVX vector operations.
* **Root Cause:** The MSVC 2017 compiler emitted Intel Memory Protection Extensions (`bnd jmp`, `bnd ret`, `bnd call`) as defense-in-depth security prefixes.
* **Fix:** Stripped `bnd` prefixes in the pre-translation pass in `lift.py` and added translations for 23 modern SSE/AVX vector instruction families.

---

### Issue 4: Compilation & Linker Errors
* **Symptom:** NDK Clang failed linking with undefined references to `Flags.af`, DXVK surface symbols, and 16-bit register aliases.
* **Root Cause:** Incomplete auxiliary carry flag emulation in `x86.h` and missing function exports in the DXVK Vulkan surface bridge.
* **Fix:** Completed flag definitions in `x86.h`, added `Flags.af` arithmetic macros, and aligned DXVK Android surface symbols in `d3d9_bridge.cpp`.

---

### Issue 5: Crash in `Game::Update` at `0x5089d7`
* **Symptom:** `SIGSEGV` signal 11 immediately upon booting into the game loop at address `0x5089d7`.
* **Root Cause:** In `castle_shims.c`, the vtable slot 0 stub for `ISteamUserStats012` popped the wrong number of stdcall arguments off the stack, corrupting callee-saved register `esi`. When `f_005089D0` returned, `esi` pointed to garbage, causing an invalid memory dereference.
* **Fix:** Audited all 42 vtable slot signatures in `castle_shims.c` and corrected the stdcall argument pop counts.

---

### Issue 6: Indefinite Hang on "WE RECOMMEND A CONTROLLER"
* **Symptom:** Splash screen rendered, displayed the controller advisory, and froze completely.
* **Root Cause:** Disassembly of `0x4e5f3f` revealed a tight spinlock:
  ```assembly
  0x4e5f3f: call [eax + 0x18]       ; IXAudio2SourceVoice::GetState
            cmp dword ptr [esp+8], 0 ; check state.BuffersQueued == 0
            jnz 0x4e5f3f            ; spin until buffer queue drains
  ```
  When the game called `Stop()` and `FlushSourceBuffers()`, our mock XAudio2 engine marked buffers as cancelled but never decremented `BuffersQueued`, causing the game loop to spin forever.
* **Fix:** Updated `engine_pass` in `xaudio2.c` to immediately flush and zero `BuffersQueued` upon receiving a flush request.

---

### Issue 7: Severe Audio Stutter & Glitching
* **Symptom:** Music and sound effects were crackly, pitched down, and dropped out during gameplay.
* **Root Cause:**
  1. `xs_SubmitSourceBuffer` decoded entire MS-ADPCM audio files while holding `g_lock`, stalling the real-time mixer thread.
  2. Queue target was only 40ms with a 1,024-sample SDL buffer.
  3. Audio thread inherited the guest core affinity and suffered preemption by the game loop.
* **Fix:** Pre-decoded MS-ADPCM outside `g_lock`, increased buffer target to 160ms (8 passes of 20ms), expanded SDL buffer to 2,048 samples, and pinned the mixer thread to host performance cores via `rt_host_affinity_begin/end`.

---

### Issue 8: No Gamepad or Keyboard Input on Title Screen
* **Symptom:** Game sat at "PRESS START" with no response to gamepad or keyboard presses.
* **Root Cause:**
  1. Castle Crashers polls keyboard state by calling `USER32!GetAsyncKeyState` across virtual keys 0..255; the shim returned 0.
  2. XInput 1.3 was loaded via undocumented ordinal `0x6c` (`#108`, `XInputGetStateEx`), which was misassigned in the export table.
* **Fix:** Mapped `GetAsyncKeyState` to track SDL key states and controller buttons, and assigned ordinal `#108` to `XInputGetStateEx` in `input.c`.

---

### Issue 9: Crash on Game Mode Select (`0x7000000041`)
* **Symptom:** Tapping "Castle Crashers" crashed instantly with `SIGSEGV signal 11 code 2 at address 0x7000000041` in `f_4CD230` (`0x4CD262`).
* **Root Cause:**
  At `0x4CD25F`, `f_4CD230` calls vtable slot 6 (`f_4D4D30`), which queries `ISteamNetworking006::IsP2PPacketAvailable(uint32 *pcubMsgSize, int nChannel)` — taking 2 stdcall arguments (8 bytes).
  `castle_shims.c` had `k_net[1]` set to `steam_stub_ret0_3`, popping 12 bytes instead of 8 bytes off the stack frame!
  This corrupted `esi` with value `4`. In `f_4CD230`, `mov al, [esi + 0x3d]` accessed `4 + 0x3d = 0x41`, dereferencing guest null page memory.
* **Fix:** Set slot 1 (`IsP2PPacketAvailable`) to `steam_stub_ret0_2` in `castle_shims.c`.

---

### Issue 10: Painter DLC and DLC Characters Not Selectable
* **Symptom:** Painter Boss Paradise DLC, Pink Knight, Blacksmith, and Hatty Hattington slots were locked and grayed out.
* **Root Cause:** Disassembly of `0x4e9f60` revealed that the engine checks DLC entitlement using `ISteamApps::BIsDlcInstalled` (vtable slot 7) for AppIDs `3133920`, `204371`, `204372`, and `238460`. The shim returned 0 (false), failing to set the entitlement bitmask `or edi, [esi + 4]`.
* **Fix:** Implemented `ap_BIsDlcInstalled` returning 1, `ap_GetDLCCount`, and `ap_BGetDLCDataByIndex` in `castle_shims.c`.

---

### Issue 11: Texture Quality Capped at Medium (Ultra Missing)
* **Symptom:** Graphics settings only showed "Low" and "Medium" texture options; "High" and "Ultra" were completely absent.
* **Root Cause:** On 32-bit Windows, games were constrained to 2GB virtual memory, so Castle Crashers disabled 2048x2048 textures unless running on a 64-bit OS via WOW64. The game dynamically queried `kernel32!IsWow64Process`. Because this function was unimplemented, `GetProcAddress` returned NULL, causing the engine to assume a 32-bit OS and clamp quality to Medium.
* **Fix:** Implemented `IsWow64Process` (returning `*pWow64 = 1`) and `GlobalMemoryStatusEx` reporting 64-bit virtual memory in `kernel32.c`. Ultra textures (2048x2048) unlocked and loaded cleanly.

---

### Issue 12: Save Data Lost on Game Exit
* **Symptom:** Character XP, level, unlocked weapons, and stage progress reset to zero every time the app restarted.
* **Root Cause:** Castle Crashers persists progress through `ISteamRemoteStorage016` (`cc_save.dat`, 2,128 bytes with 32-bit CRC) rather than standard local files.
* **Fix:** Implemented Steam Remote Storage file hooks in `castle_shims.c` mapping `FileWrite` and `FileRead` to `/data/user/0/com.behemoth.castlecrashers/files/save/cc_save.dat`.

---

### Issue 13: Controller Vibration / Rumble Inoperative
* **Symptom:** Physical gamepad motor rumble never activated during combat hits or explosions.
* **Root Cause:** SDL2's Android backend stubs out `ANDROID_JoystickRumble` (`return SDL_Unsupported()`). The Odin 2 Portal routes its linear resonant actuators through Android's system `Vibrator` service.
* **Fix:** Added `vibrateDevice(int durationMs, int intensity255)` in `CastleActivity.java` and routed `XInputSetState` motor speeds directly to Android's `Vibrator` service via JNI.

---

### Issue 14: Profiler Interrupt Overhead
* **Symptom:** CPU usage showed 5-10% wasted cycles across all cores.
* **Root Cause:** The sampling profiler in `prof.c` set up an unconditional 1ms timer (`setitimer(ITIMER_PROF, ...)`), delivering 1,000 kernel interrupts per second (`SIGPROF`).
* **Fix:** Inverted profiler activation to opt-in: only enables if `save/prof.txt` exists.

---

### Issue 15: Touch Overlay Viewport Distortion & Stack Crash
* **Symptom:** Touching virtual controls stretched the game vertically, clipped HUD elements, and crashed intermittently on toggle.
* **Root Cause:**
  1. `touch_draw()` overrode D3D9 viewport with `{0, 0, 1920, 1080}` without restoring the game's letterboxed viewport.
  2. `touch_draw()` allocated a 180-vertex stack array, but rendering the full button layout required 204 vertices (34 quads), smashing the stack canary.
* **Fix:** Saved and restored the game viewport with `d->GetViewport(&old_vp)` / `d->SetViewport(&old_vp)`, and expanded the vertex array to `MAX_QUADS = 128`.

---

### Issue 16: Touch Layout Customization & Persistence
* **Symptom:** Virtual controls covered crucial screen elements on non-standard aspect ratio displays.
* **Solution:** Built an interactive in-game Edit Mode in `touch.cpp` with drag-and-drop repositioning, margin clamping (`0.04 .. 0.96`), and automatic serialization to `save/touch_layout.cfg`.

---

### Issue 17: Twitch Input Latency in Fast Combat
* **Symptom:** Slight perceptible delay between pressing Jump/Attack and the on-screen animation.
* **Root Cause:** Default Vulkan swapchain presentation buffered 2-3 frames ahead.
* **Fix:** Configured DXVK with `d3d9.maxFrameLatency = 1` and `dxvk.enableAsync = True`, synchronizing inputs to the immediate next rendered frame.

---

### Issue 18: Universal Android Compatibility & Hardware Tiering
* **Symptom:** Running on low-end budget devices triggered Out-Of-Memory (OOM) aborts.
* **Fix:** Built dynamic hardware tier detection in `CastleActivity.java` (Low, Medium, High) scaling VRAM caps (512MB-2048MB), anisotropic filtering (1x-16x), and texture memory.

---

### Issue 19: Multiplayer Lobby Creation "GAME CANCELLED"
* **Symptom:** Attempting to create an online/LAN multiplayer match hung for 5 seconds and failed.
* **Root Cause:** In 32-bit MSVC x86, `LobbyCreated_t` requires a 4-byte padding between `m_eResult` (offset 0..3) and `m_ulSteamIDLobby` (offset 8..15). The original shim lacked the padding, corrupting the lobby ID. Additionally, `SendLobbyChatMsg` returned 0 instead of 1.
* **Fix:** Added explicit 4-byte padding to `LobbyCreated_t` and implemented `match_SendLobbyChatMsg` returning 1. Confirmed working live on device.
