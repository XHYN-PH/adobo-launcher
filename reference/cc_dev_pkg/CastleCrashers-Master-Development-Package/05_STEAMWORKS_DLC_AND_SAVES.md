# Steamworks Emulation, DLC Unlocking & Save Data Persistence

## 1. Overview & Steamworks Architecture

Castle Crashers relies extensively on the **Valve Steamworks SDK** for:
* Player profile & authentication (`ISteamUser019`).
* Leaderboards and achievements (`ISteamUserStats012`).
* Downloadable Content (DLC) entitlement verification (`ISteamApps008`).
* Cloud save data synchronization (`ISteamRemoteStorage016`).
* P2P multiplayer packet transport (`ISteamNetworking006`).
* Multiplayer lobby creation & search (`ISteamMatchmaking009`).

In `runtime/castle_shims.c` (77 KB), a complete native C mock replaces the entire Steam client runtime.

---

## 2. Full DLC Unlocking (`ISteamApps008`)

### The DLC Verification Routine (`castle.exe` at `0x4e9f60`):
When populating the character selection screen, the engine iterates over an internal DLC descriptor table at `0x65d5a8`:

| DLC Name | Steam AppID | Unlocked Features |
| :--- | :--- | :--- |
| **Painter Boss Paradise** | `3133920` | Playable Painter Boss character, Paintbrush weapon, Pencil weapon, custom sprites |
| **Pink Knight Pack** | `204371` | Playable Pink Knight, Lollipop weapon |
| **Blacksmith Pack** | `204372` | Playable Blacksmith, Hammer weapon |
| **BattleBlock Theater** | `238460` | Playable Hatty Hattington, Golden Sword, Emerald weapon |

At `0x4e9f60`, the engine calls `ISteamApps::BIsDlcInstalled(appID)` at vtable slot 7. If the return value is non-zero, it executes:
```assembly
or edi, [esi + 4]   ; Set DLC entitlement bitmask in character manager
```

### The Fix in `runtime/castle_shims.c`:
```c
static int ap_BIsDlcInstalled(void* this, uint32_t appID) {
    // Grant 100% entitlement to all DLCs
    return 1;
}

static int ap_GetDLCCount(void* this) {
    return 4;
}

static int ap_BGetDLCDataByIndex(void* this, int iDLC, uint32_t* pAppID, int* pbAvailable, char* pchName, int cchNameMax) {
    // Populate DLC catalog
    ...
    return 1;
}
```
* **Result:** All characters, weapons, and DLC stages are unlocked and selectable immediately on first launch.

---

## 3. Save Data Persistence (`ISteamRemoteStorage016`)

### The Save File Architecture:
Disassembly of `0x4E8EF0` confirms Castle Crashers does not use standard Windows registry or local files for game progression. Instead, it serializes player data entirely through `ISteamRemoteStorage`:
* **Save File Name:** `cc_save.dat`
* **Size:** Exactly `2,128 bytes`
* **Integrity Check:** Contains an embedded 32-bit CRC checksum verified at `0x4E8FD4`. If corrupted or sized incorrectly, the game wipes progress.
* **Secondary Settings:** Video options, audio volumes, and keybindings are written to `Documents/settings.ini`.

### Hooking Steam Cloud to Android Internal Storage:
In `runtime/castle_shims.c`:
1. `FileExists("cc_save.dat")` checks for the existence of `/data/user/0/com.behemoth.castlecrashers/files/save/cc_save.dat`.
2. `FileWrite("cc_save.dat", pData, cubData)` writes the 2,128 bytes directly to disk and flushes with `fsync()`.
3. `FileRead("cc_save.dat", pData, cubDataToRead)` reads the 2,128 bytes back into guest memory.
4. Case-normalization in `kernel32.c` maps all Windows path variants (`Documents\settings.ini`, `documents/SETTINGS.INI`) to the same Linux file descriptor.

* **Verification:** Character level, XP, unlocked pets, gold, and stage progress survive cold restarts and device reboots.

---

## 4. Multiplayer Lobbies & 64-bit Struct Padding

### The "GAME CANCELLED" Bug:
When attempting to select "Multiplayer" -> "Create Match", the game displayed "Creating a Match...", hung for 5 seconds, and failed with "GAME CANCELLED".

### Root Cause Analysis:
1. **64-bit Struct Alignment in 32-bit MSVC:**
   In 32-bit MSVC x86, 64-bit integers (`uint64_t`) inside structs must be aligned on 8-byte boundaries.
   The Steamworks callback structure for lobby creation is `LobbyCreated_t` (Callback ID 513):
   ```c
   struct LobbyCreated_t {
       EResult m_eResult;       // 4 bytes (offset 0..3)
       // MSVC inserts 4 bytes of padding here!
       uint64_t m_ulSteamIDLobby; // 8 bytes (offset 8..15)
   };
   ```
   Our original shim declared this struct without the 4-byte padding, placing `m_ulSteamIDLobby` at offset 4 instead of offset 8.
   The game's callback handler at `0x4d729a`/`0x4d729d` read `[ecx + 0x8]` and `[ecx + 0xc]`, reading 0 as the high bits and corrupting the lobby SteamID.
2. **Missing Chat Message Acknowledgement:**
   Immediately after creating a lobby, the game calls `ISteamMatchmaking::SendLobbyChatMsg` (slot 26). The shim returned 0, failing `0x4d63f5: test al, al` and setting internal error code `0xa`.

### The Fix:
```c
struct {
    uint32_t m_eResult;
    uint32_t _pad;               // Explicit 4-byte padding
    uint64_t m_ulSteamIDLobby;   // Strictly aligned at offset 8
} __attribute__((packed)) cr;

cr.m_eResult = 1; // k_EResultOK
cr._pad = 0;
cr.m_ulSteamIDLobby = 0x110000100000001ULL;

// Dispatch callback 513
steam_dispatch_callback(513, &cr, sizeof(cr));
```
And implemented `match_SendLobbyChatMsg` returning 1.

* **Result:** Lobby creation succeeded instantly on device, advancing smoothly into the Multiplayer Character Select Room.
