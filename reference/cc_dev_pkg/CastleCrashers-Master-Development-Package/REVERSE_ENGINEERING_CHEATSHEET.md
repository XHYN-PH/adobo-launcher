# Castle Crashers: Reverse Engineering & Runtime Cheatsheet

A quick-reference guide for developers inspecting, hooking, and building on the Castle Crashers Android source code.

---

## 1. Register Mapping & Calling Conventions

Inside any lifted function `void f_XXXXXX(CPU *c)`:

| x86 Register | `CPU` Struct Field | C Local Variable | Common MSVC 32-bit Role |
| :--- | :--- | :--- | :--- |
| **`EAX`** | `c->r[0]` | `eax` | Function return value, accumulator |
| **`ECX`** | `c->r[1]` | `ecx` | `this` pointer in `__thiscall` methods, loop counter |
| **`EDX`** | `c->r[2]` | `edx` | High 32 bits of 64-bit return value, general scratch |
| **`EBX`** | `c->r[3]` | `ebx` | Callee-saved register, base pointer |
| **`ESP`** | `c->r[4]` | `esp` | Guest stack pointer (grows downwards) |
| **`EBP`** | `c->r[5]` | `ebp` | Callee-saved register, stack frame base |
| **`ESI`** | `c->r[6]` | `esi` | Callee-saved register, source index / object pointer |
| **`EDI`** | `c->r[7]` | `edi` | Callee-saved register, destination index |

### Calling Convention Helpers (`runtime/rt.h`)
* `ARG(0)`: 1st parameter on stack (`M32(esp + 4)`)
* `ARG(1)`: 2nd parameter on stack (`M32(esp + 8)`)
* `ARG(n)`: `(n+1)`-th parameter on stack (`M32(esp + 4 + 4*n)`)
* `RET(val, nargs)`: Sets `eax = val`, pops return address + `nargs * 4` bytes from stack (for `__stdcall`).
* `RETC(val)`: Sets `eax = val`, pops only return address (for `__cdecl`).

---

## 2. Key Game Function Catalog

| Guest Address | Lifted C Function | File | Description & Purpose |
| :--- | :--- | :--- | :--- |
| **`0x005663BE`** | `f_005663BE` | `gen/exe_43.c` | **CRT Entry Point (`__scrt_common_main_seh`):** Game boot entry point. |
| **`0x005089D0`** | `f_005089D0` | `gen/exe_38.c` | **`Game::Update`:** Main game update tick loop. |
| **`0x004CD230`** | `f_004CD230` | `gen/exe_31.c` | **Network Packet Dispatcher:** Queries incoming multiplayer packets. |
| **`0x004D4D30`** | `f_004D4D30` | `gen/exe_33.c` | **P2P Poll Routine:** Queries `ISteamNetworking::IsP2PPacketAvailable`. |
| **`0x004E9F60`** | `f_004E9F60` | `gen/exe_36.c` | **DLC Verifier:** Populates character select screen DLC bitmasks. |
| **`0x004E8EF0`** | `f_004E8EF0` | `gen/exe_36.c` | **Cloud Save Serializer:** Saves player XP, stats, and gold to `cc_save.dat`. |
| **`0x004E8FD4`** | `f_004E8FD4` | `gen/exe_36.c` | **Save CRC Verifier:** Computes and verifies 32-bit CRC checksum on `cc_save.dat`. |
| **`0x004EE790`** | `f_004EE790` | `gen/exe_36.c` | **`PlatformInputPad::Update`:** Polls controllers and triggers rumble. |
| **`0x00429C6F`** | `f_00429C6F` | `gen/exe_08.c` | **Keyboard Poller:** Calls `USER32!GetAsyncKeyState` across virtual keys 0..255. |
| **`0x004E5F3F`** | `f_004E5F3F` | `gen/exe_36.c` | **Audio Voice Stopper:** Flushes and drains XAudio2 voice buffers. |
| **`0x004E6080`** | `f_004E6080` | `gen/exe_36.c` | **`PlaySound`:** Submits SFX voice buffer. |
| **`0x004E65D0`** | `f_004E65D0` | `gen/exe_36.c` | **`PlayMusic`:** Submits background level music track. |

---

## 3. Steamworks Interfaces & VTable Slot Numbers

In `runtime/castle_shims.c`, game calls to Steamworks use COM-style vtables:

### `ISteamApps008` (AppID Verification & DLC)
* Slot 0: `BIsSubscribed`
* Slot 1: `BIsLowViolence`
* Slot 2: `BIsCybercafe`
* Slot 3: `BIsVACBanned`
* Slot 4: `GetCurrentGameLanguage`
* Slot 5: `GetAvailableGameLanguages`
* Slot 6: `BIsSubscribedApp`
* **Slot 7 (`0x1C` offset): `BIsDlcInstalled(appID)`** *(Returns 1 to unlock Painter Boss Paradise, Pink Knight, Blacksmith)*
* Slot 8: `GetEarliestPurchaseUnixTime`
* Slot 9: `BIsSubscribedFromFreeWeekend`
* **Slot 10 (`0x28` offset): `GetDLCCount()`** *(Returns 4)*
* **Slot 11 (`0x2C` offset): `BGetDLCDataByIndex(index, ...)`**

### `ISteamRemoteStorage016` (Save Game Cloud)
* Slot 0: `FileWrite(name, pData, cubData)` -> Writes to `files/save/cc_save.dat`
* Slot 1: `FileRead(name, pData, cubDataToRead)` -> Reads from `files/save/cc_save.dat`
* Slot 2: `FileForget(name)`
* Slot 3: `FileDelete(name)`
* Slot 4: `FileShare(name)`
* Slot 5: `SetSyncPlatforms(name, platforms)`
* Slot 6: `FileExists(name)` -> Checks if `cc_save.dat` exists
* Slot 7: `FilePersisted(name)`
* Slot 8: `GetFileSize(name)` -> Returns 2,128 bytes for `cc_save.dat`

### `ISteamNetworking006` (P2P Multiplayer)
* Slot 0: `SendP2PPacket(steamIDRemote, pData, cubData, eP2PSendType, nChannel)`
* **Slot 1 (`0x04` offset): `IsP2PPacketAvailable(pcubMsgSize, nChannel)`** *(Takes 2 args, pops 8 bytes)*
* Slot 2: `ReadP2PPacket(pDest, cubDest, pcubMsgSize, psteamIDRemote, nChannel)`
* Slot 3: `AcceptP2PSessionWithUser(steamIDRemote)`
* Slot 4: `CloseP2PSessionWithUser(steamIDRemote)`

---

## 4. Memory Pointers & Offsets

All guest pointers are accessed relative to host `MEM`:
```c
uint8_t *MEM = (reserved 4GB arena);
```

| Memory Range | Region Name | Description |
| :--- | :--- | :--- |
| `0x00400000 - 0x00782000` | `.text` | Executable game code (mapped to lifted C functions). |
| `0x00782000 - 0x007DF000` | `.rdata` | Read-only data: Jump tables, string literals, RTTI structures. |
| `0x007DF000 - 0x0083B000` | `.data` | Global game state, singletons, static manager instances. |
| `0x10000000 - 0x17800000` | Stacks | Thread stacks (4MB allocated per active thread slot). |
| `0x18000000 - 0x18020000` | TEB | Thread Environment Blocks (FS segment register). |
| `0x20000000 - 0x60000000` | Heap | Dynamic guest heap allocations (`malloc` / `free`). |
| `0x60000000 - 0xE0000000` | VirtualAlloc | Large dynamic game buffers (textures, vertex buffers, audio streams). |
| `0xFF000000 - 0xFF008000` | Thunks | Host C function thunks for Win32 API imports. |

---

## 5. Useful Debugging Commands

```bash
# Monitor live game logcat output
adb logcat -s SDL CastleCrashers DXVK CC_NET

# Inspect runtime file log
adb shell cat /data/user/0/com.behemoth.castlecrashers/files/log.txt

# Inspect last process crash exit reason recorded by CastleActivity
adb shell cat /data/user/0/com.behemoth.castlecrashers/files/last_exit.txt

# Inspect persistent touch button layout configuration
adb shell cat /data/user/0/com.behemoth.castlecrashers/files/save/touch_layout.cfg

# Backup save file
adb pull /data/user/0/com.behemoth.castlecrashers/files/save/cc_save.dat .
```
