# Technical Binary Audit: Castle Crashers (`castle.exe`)

**Target File:** `/home/beef/Desktop/castle crahsers project/game/castle.exe`  
**Audit Date:** November 4, 2026  
**Target Architecture:** x86 32-bit (PE32 / i386)  
**Project Objective:** Complete binary reverse engineering and asset decomposition for static recompilation and shim porting to native Android `arm64-v8a`.

## Table of Contents
1. [Executive Summary & PE Header Profile](#1-executive-summary--pe-header-profile)
2. [Section Layout & Memory Map](#2-section-layout--memory-map)
3. [PE Import Table (All 15 DLLs & 220 Imported Functions)](#3-pe-import-table-all-15-dlls--220-imported-functions)
4. [Dynamic Imports, Runtime Loading & COM Interfaces](#4-dynamic-imports-runtime-loading--com-interfaces)
5. [Function Discovery, Control Flow Guard & Relocations](#5-function-discovery-control-flow-guard--relocations)
6. [MSVC RTTI Class Hierarchy & Engine Architecture](#6-msvc-rtti-class-hierarchy--engine-architecture)
7. [Floating-Point Instruction Analysis (x87 vs SSE/SSE2)](#7-floating-point-instruction-analysis-x87-vs-ssesse2)
8. [Asset & Media Inventory](#8-asset--media-inventory)
9. [Static Recompilation & Shim Architecture Roadmap](#9-static-recompilation--shim-architecture-roadmap)

---
## 1. Executive Summary & PE Header Profile

`castle.exe` is a 32-bit Windows PE executable compiled with Microsoft Visual C++ 2017 (MSVC v141 / Toolset 14.1x). The binary employs Profile Guided Optimization (POGO / `LTCG:PGO`) as evidenced by the `GCTL` POGO debug stream. The codebase represents a high-performance custom C++ runtime executing a hybrid ActionScript 2 / Flash SWF animation and scene graph system atop a hardware-accelerated DirectX 9 backend.

| Property | Value | Description / Significance |
| :--- | :--- | :--- |
| **File Size** | 3,171,840 bytes (3.02 MiB) | Unstripped release binary |
| **Architecture** | x86 (i386, 32-bit) | Standard 32-bit Windows execution model |
| **ImageBase** | `0x00400000` | Default MSVC image base address |
| **AddressOfEntryPoint** | `0x005663be` (RVA `0x001663be`) | Standard MSVC CRT startup routine (`__scrt_common_main_seh`) |
| **Subsystem** | Windows GUI (`0x0002`) | Graphical desktop application |
| **Linker Version** | 14.16 (MSVC 2017) | Modern C++ runtime with C++14/17 features |
| **TimeDateStamp** | `0x6a4d42bf` | Deterministic linker timestamp |
| **DllCharacteristics** | `0x8140` | `DYNAMIC_BASE` (ASLR), `NX_COMPAT` (DEP), `TERMINAL_SERVER_AWARE` |
| **Original PDB Path** | `C:\projects\CastleCrashersWin32\Castle\dev\gamecode\win32\ProjectFiles\Release\CastleWin32.pdb` | Build directory path embedded in RSDS debug directory (Age=1) |
| **Control Flow Guard** | Enabled (`.gfids`, 71 entries) | Guard CF function pointer at `0x005a63ac` pointing to stub `0x00425c80` |
| **Exception Security** | SafeSEH Enabled | 1,156 registered handlers in `.rdata$sxdata` |
| **Stack Protection** | `/GS` Enabled | 572 functions compiled with compiler security cookies |
| **Total Imported DLLs** | 15 DLLs | Direct IAT dependencies |
| **Total Imported Functions** | 220 Functions | Fully cataloged below |

---
## 2. Section Layout & Memory Map

### 2.1 Primary PE Sections

The binary contains 8 top-level PE sections:

| Section | Virtual Address (VA) Range | Virtual Size | Raw Size | Raw File Offset | Characteristics Flags | Intended Purpose |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| `.text` | `0x00401000 - 0x005a50a4` | 0x001a40a4 (1.64 MiB) | 0x001a4200 | 0x00000400 | `0x60000020` (Code, Exec, Read) | Executable instructions, CRT startup, SEH funclets |
| `.rdata` | `0x005a6000 - 0x00658b24` | 0x000b2b24 (714.8 KiB) | 0x000b2c00 | 0x001a4600 | `0x40000040` (Initialized Data, Read) | Import Address Table (IAT), string literals, GUIDs, VTables, RTTI structures |
| `.data` | `0x00659000 - 0x007e17e8` | 0x001887e8 (1.53 MiB) | 0x00007200 | 0x00257200 | `0xc0000040` (Initialized Data, Read, Write) | Initialized globals (0x7200 bytes) + uninitialized BSS memory (1.52 MiB) |
| `.gfids` | `0x007e2000 - 0x007e211c` | 0x0000011c (284 bytes) | 0x00000200 | 0x0025e400 | `0x40000040` (Initialized Data, Read) | Control Flow Guard valid indirect target table (71 RVAs) |
| `.tls` | `0x007e3000 - 0x007e3009` | 0x00000009 (9 bytes) | 0x00000200 | 0x0025e600 | `0xc0000040` (Initialized Data, Read, Write) | Thread Local Storage directory and template |
| `.rsrc` | `0x007e4000 - 0x0083a730` | 0x00056730 (345.8 KiB) | 0x00056800 | 0x0025e800 | `0x40000040` (Initialized Data, Read) | Windows resource trees (Application icons, cursor, version manifest) |
| `.reloc` | `0x0083b000 - 0x0085dccc` | 0x00022ccc (139.2 KiB) | 0x00022e00 | 0x002b5000 | `0x42000040` (Read, Discardable) | Base relocation fixups (69,370 entries across 475 page blocks) |
| `.bind` | `0x0085e000 - 0x0088c608` | 0x0002e608 (185.5 KiB) | 0x0002e608 | 0x002d7e00 | `0x60000000` (Code, Exec, Read) | Valve Steam DRM wrapper code and signature chunk |

### 2.2 POGO Contribution Map (Internal Layout)

Extracted from the `IMAGE_DEBUG_TYPE_POGO` debug directory (signature `GCTL`, 47 segments), revealing the original object file contribution layout:

| Section Chunk | VA Start | VA End | Size | Function / Purpose |
| :--- | :--- | :--- | :--- | :--- |
| `.text$di` | `0x00401000` | `0x00425820` | 0x024820 (146.0 KiB) | Dynamic C++ global initializers and static constructors |
| `.text$mn` | `0x00425820` | `0x0058b6d0` | 0x165eb0 (1.40 MiB) | Main execution code (Game logic, engine core, rendering, Flash VM, CRT) |
| `.text$x` | `0x0058b6d0` | `0x005a4960` | 0x019290 (100.6 KiB) | Exception handling unwind funclets / catch blocks |
| `.text$yd` | `0x005a4960` | `0x005a50a4` | 0x000744 (1.8 KiB) | Dynamic atexit destructors |
| `.idata$5` | `0x005a6000` | `0x005a63ac` | 0x0003ac (940 bytes) | Import Address Table (IAT) |
| `.00cfg` | `0x005a63ac` | `0x005a63b0` | 0x000004 (4 bytes) | Guard CF check function pointer (`__guard_check_icall_fptr`) |
| `.CRT$XCU` | `0x005a63b8` | `0x005a645c` | 0x0000a4 (164 bytes) | CRT dynamic C++ constructor function pointer table (41 pointers) |
| `.rdata` | `0x005a64b0` | `0x00639afc` | 0x09364c (589.6 KiB) | Read-only literals, format strings, VTables, constants |
| `.rdata$sxdata` | `0x0063da00` | `0x0063ec10` | 0x001210 (4.5 KiB) | SafeSEH registered handler table (1,156 entries * 4 bytes) |
| `.rdata$zzzdbg` | `0x0063ec10` | `0x0063f048` | 0x000438 (1.0 KiB) | Debug directories (RSDS PDB, VC Feature, POGO, Repro) |
| `.xdata$x` | `0x0063f058` | `0x0065749c` | 0x018444 (97.1 KiB) | C++ EH scope tables and exception handling state data |
| `.idata$2`..`$6` | `0x0065749c` | `0x00658b24` | 0x001688 (5.6 KiB) | Import descriptors, lookup tables, and imported string names |
| `.data` | `0x00659000` | `0x0065dc60` | 0x004c60 (19.1 KiB) | Initialized global/static variables |
| `.data$r` | `0x0065dc60` | `0x00660138` | 0x0024d8 (9.2 KiB) | MSVC RTTI Type Descriptors (`.?AV...`) |
| `.bss` | `0x00660138` | `0x007e17e8` | 0x1816b0 (1.51 MiB) | Zero-initialized global structures, memory buffers, scratch state |
| `.gfids$x` / `$y` | `0x007e2000` | `0x007e211c` | 0x00011c (284 bytes) | Control Flow Guard valid indirect target address array |

---
## 3. PE Import Table (All 15 DLLs & 220 Imported Functions)

The executable statically binds to 15 dynamic link libraries. The complete breakdown below contains every single imported API name, hint, ordinal, and IAT RVA.

### 3.1 `DINPUT8.dll` (1 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6008` | `0x005a6008` | - | 0 | `DirectInput8Create` |

### 3.2 `WINHTTP.dll` (12 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a62f0` | `0x005a62f0` | - | 36 | `WinHttpQueryDataAvailable` |
| `0x001a62f4` | `0x005a62f4` | - | 8 | `WinHttpConnect` |
| `0x001a62f8` | `0x005a62f8` | - | 47 | `WinHttpSetStatusCallback` |
| `0x001a62fc` | `0x005a62fc` | - | 48 | `WinHttpSetTimeouts` |
| `0x001a6300` | `0x005a6300` | - | 43 | `WinHttpSendRequest` |
| `0x001a6304` | `0x005a6304` | - | 7 | `WinHttpCloseHandle` |
| `0x001a6308` | `0x005a6308` | - | 20 | `WinHttpOpenRequest` |
| `0x001a630c` | `0x005a630c` | - | 39 | `WinHttpReadData` |
| `0x001a6310` | `0x005a6310` | - | 37 | `WinHttpQueryHeaders` |
| `0x001a6314` | `0x005a6314` | - | 4 | `WinHttpAddRequestHeaders` |
| `0x001a6318` | `0x005a6318` | - | 19 | `WinHttpOpen` |
| `0x001a631c` | `0x005a631c` | - | 40 | `WinHttpReceiveResponse` |

### 3.3 `HID.DLL` (2 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6018` | `0x005a6018` | - | 5 | `HidD_GetHidGuid` |
| `0x001a601c` | `0x005a601c` | - | 14 | `HidD_GetSerialNumberString` |

### 3.4 `SETUPAPI.dll` (7 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6210` | `0x005a6210` | - | 445 | `SetupDiGetDeviceRegistryPropertyA` |
| `0x001a6214` | `0x005a6214` | - | 396 | `SetupDiEnumDeviceInfo` |
| `0x001a6218` | `0x005a6218` | - | 436 | `SetupDiGetDeviceInstanceIdA` |
| `0x001a621c` | `0x005a621c` | - | 439 | `SetupDiGetDeviceInterfaceDetailA` |
| `0x001a6220` | `0x005a6220` | - | 413 | `SetupDiGetClassDevsA` |
| `0x001a6224` | `0x005a6224` | - | 397 | `SetupDiEnumDeviceInterfaces` |
| `0x001a6228` | `0x005a6228` | - | 393 | `SetupDiDestroyDeviceInfoList` |

### 3.5 `WTSAPI32.dll` (2 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6324` | `0x005a6324` | - | 41 | `WTSRegisterSessionNotification` |
| `0x001a6328` | `0x005a6328` | - | 57 | `WTSUnRegisterSessionNotification` |

### 3.6 `d3d9.dll` (1 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6330` | `0x005a6330` | - | 9 | `Direct3DCreate9` |

### 3.7 `d3dx9_43.dll` (7 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6338` | `0x005a6338` | - | 279 | `D3DXSaveTextureToFileA` |
| `0x001a633c` | `0x005a633c` | - | 201 | `D3DXMatrixOrthoOffCenterLH` |
| `0x001a6340` | `0x005a6340` | - | 94 | `D3DXCreateTextureFromFileExA` |
| `0x001a6344` | `0x005a6344` | - | 146 | `D3DXGetImageInfoFromFileA` |
| `0x001a6348` | `0x005a6348` | - | 92 | `D3DXCreateTexture` |
| `0x001a634c` | `0x005a634c` | - | 97 | `D3DXCreateTextureFromFileInMemoryEx` |
| `0x001a6350` | `0x005a6350` | - | 147 | `D3DXGetImageInfoFromFileInMemory` |

### 3.8 `steam_api.dll` (13 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6374` | `0x005a6374` | - | 1069 | `SteamInternal_ContextInit` |
| `0x001a6378` | `0x005a6378` | - | 3 | `SteamAPI_GetHSteamUser` |
| `0x001a637c` | `0x005a637c` | - | 946 | `SteamAPI_RegisterCallResult` |
| `0x001a6380` | `0x005a6380` | - | 1041 | `SteamAPI_UnregisterCallResult` |
| `0x001a6384` | `0x005a6384` | - | 1072 | `SteamInternal_FindOrCreateUserInterface` |
| `0x001a6388` | `0x005a6388` | - | 1042 | `SteamAPI_UnregisterCallback` |
| `0x001a638c` | `0x005a638c` | - | 947 | `SteamAPI_RegisterCallback` |
| `0x001a6390` | `0x005a6390` | - | 954 | `SteamAPI_Shutdown` |
| `0x001a6394` | `0x005a6394` | - | 1074 | `SteamInternal_SteamAPI_Init` |
| `0x001a6398` | `0x005a6398` | - | 1070 | `SteamInternal_CreateInterface` |
| `0x001a639c` | `0x005a639c` | - | 950 | `SteamAPI_RunCallbacks` |
| `0x001a63a0` | `0x005a63a0` | - | 952 | `SteamAPI_SetMiniDumpComment` |
| `0x001a63a4` | `0x005a63a4` | - | 1044 | `SteamAPI_WriteMiniDump` |

### 3.9 `KERNEL32.dll` (119 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6024` | `0x005a6024` | - | 435 | `GetCPInfo` |
| `0x001a6028` | `0x005a6028` | - | 646 | `GetOEMCP` |
| `0x001a602c` | `0x005a602c` | - | 882 | `IsValidCodePage` |
| `0x001a6030` | `0x005a6030` | - | 456 | `GetCommandLineA` |
| `0x001a6034` | `0x005a6034` | - | 457 | `GetCommandLineW` |
| `0x001a6038` | `0x005a6038` | - | 551 | `GetEnvironmentStringsW` |
| `0x001a603c` | `0x005a603c` | - | 383 | `FindNextFileW` |
| `0x001a6040` | `0x005a6040` | - | 366 | `FindFirstFileExW` |
| `0x001a6044` | `0x005a6044` | - | 254 | `DecodePointer` |
| `0x001a6048` | `0x005a6048` | - | 289 | `EncodePointer` |
| `0x001a604c` | `0x005a604c` | - | 1314 | `SetStdHandle` |
| `0x001a6050` | `0x005a6050` | - | 515 | `GetCurrentDirectoryW` |
| `0x001a6054` | `0x005a6054` | - | 266 | `DeleteFileW` |
| `0x001a6058` | `0x005a6058` | - | 1102 | `ReadConsoleW` |
| `0x001a605c` | `0x005a605c` | - | 1277 | `SetFilePointerEx` |
| `0x001a6060` | `0x005a6060` | - | 709 | `GetStringTypeW` |
| `0x001a6064` | `0x005a6064` | - | 918 | `LCMapStringW` |
| `0x001a6068` | `0x005a6068` | - | 147 | `CompareStringW` |
| `0x001a606c` | `0x005a606c` | - | 759 | `GetTimeFormatW` |
| `0x001a6070` | `0x005a6070` | - | 531 | `GetDateFormatW` |
| `0x001a6074` | `0x005a6074` | - | 761 | `GetTimeZoneInformation` |
| `0x001a6078` | `0x005a6078` | - | 494 | `GetConsoleMode` |
| `0x001a607c` | `0x005a607c` | - | 476 | `GetConsoleCP` |
| `0x001a6080` | `0x005a6080` | - | 402 | `FlushFileBuffers` |
| `0x001a6084` | `0x005a6084` | - | 815 | `HeapAlloc` |
| `0x001a6088` | `0x005a6088` | - | 819 | `HeapFree` |
| `0x001a608c` | `0x005a608c` | - | 420 | `GetACP` |
| `0x001a6090` | `0x005a6090` | - | 704 | `GetStdHandle` |
| `0x001a6094` | `0x005a6094` | - | 611 | `GetModuleFileNameW` |
| `0x001a6098` | `0x005a6098` | - | 337 | `ExitProcess` |
| `0x001a609c` | `0x005a609c` | - | 349 | `FileTimeToSystemTime` |
| `0x001a60a0` | `0x005a60a0` | - | 1374 | `SystemTimeToTzSpecificLocalTime` |
| `0x001a60a4` | `0x005a60a4` | - | 1027 | `PeekNamedPipe` |
| `0x001a60a8` | `0x005a60a8` | - | 574 | `GetFileType` |
| `0x001a60ac` | `0x005a60ac` | - | 293 | `EnterCriticalSection` |
| `0x001a60b0` | `0x005a60b0` | - | 930 | `LeaveCriticalSection` |
| `0x001a60b4` | `0x005a60b4` | - | 839 | `InitializeCriticalSection` |
| `0x001a60b8` | `0x005a60b8` | - | 261 | `DeleteCriticalSection` |
| `0x001a60bc` | `0x005a60bc` | - | 526 | `GetCurrentThreadId` |
| `0x001a60c0` | `0x005a60c0` | - | 1362 | `Sleep` |
| `0x001a60c4` | `0x005a60c4` | - | 612 | `GetModuleHandleA` |
| `0x001a60c8` | `0x005a60c8` | - | 592 | `GetLastError` |
| `0x001a60cc` | `0x005a60cc` | - | 1451 | `WaitForSingleObject` |
| `0x001a60d0` | `0x005a60d0` | - | 1192 | `ResumeThread` |
| `0x001a60d4` | `0x005a60d4` | - | 127 | `CloseHandle` |
| `0x001a60d8` | `0x005a60d8` | - | 1088 | `RaiseException` |
| `0x001a60dc` | `0x005a60dc` | - | 871 | `IsDebuggerPresent` |
| `0x001a60e0` | `0x005a60e0` | - | 1168 | `ReleaseSemaphore` |
| `0x001a60e4` | `0x005a60e4` | - | 222 | `CreateSemaphoreA` |
| `0x001a60e8` | `0x005a60e8` | - | 755 | `GetTickCount64` |
| `0x001a60ec` | `0x005a60ec` | - | 1070 | `QueryPerformanceFrequency` |
| `0x001a60f0` | `0x005a60f0` | - | 179 | `CreateEventA` |
| `0x001a60f4` | `0x005a60f4` | - | 1104 | `ReadFile` |
| `0x001a60f8` | `0x005a60f8` | - | 106 | `CancelIo` |
| `0x001a60fc` | `0x005a60fc` | - | 674 | `GetProcessHeap` |
| `0x001a6100` | `0x005a6100` | - | 413 | `FreeEnvironmentStringsW` |
| `0x001a6104` | `0x005a6104` | - | 186 | `CreateFileA` |
| `0x001a6108` | `0x005a6108` | - | 1186 | `ResetEvent` |
| `0x001a610c` | `0x005a610c` | - | 647 | `GetOverlappedResult` |
| `0x001a6110` | `0x005a6110` | - | 364 | `FindFirstFileA` |
| `0x001a6114` | `0x005a6114` | - | 381 | `FindNextFileA` |
| `0x001a6118` | `0x005a6118` | - | 582 | `GetFullPathNameA` |
| `0x001a611c` | `0x005a611c` | - | 360 | `FindClose` |
| `0x001a6120` | `0x005a6120` | - | 560 | `GetFileAttributesA` |
| `0x001a6124` | `0x005a6124` | - | 1268 | `SetFileAttributesA` |
| `0x001a6128` | `0x005a6128` | - | 1170 | `RemoveDirectoryA` |
| `0x001a612c` | `0x005a612c` | - | 173 | `CreateDirectoryA` |
| `0x001a6130` | `0x005a6130` | - | 528 | `GetDateFormatA` |
| `0x001a6134` | `0x005a6134` | - | 301 | `EnumDateFormatsExA` |
| `0x001a6138` | `0x005a6138` | - | 933 | `LoadLibraryA` |
| `0x001a613c` | `0x005a613c` | - | 669 | `GetProcAddress` |
| `0x001a6140` | `0x005a6140` | - | 754 | `GetTickCount` |
| `0x001a6144` | `0x005a6144` | - | 521 | `GetCurrentProcess` |
| `0x001a6148` | `0x005a6148` | - | 1276 | `SetFilePointer` |
| `0x001a614c` | `0x005a614c` | - | 1264 | `SetEvent` |
| `0x001a6150` | `0x005a6150` | - | 764 | `GetUserDefaultLCID` |
| `0x001a6154` | `0x005a6154` | - | 1017 | `OutputDebugStringA` |
| `0x001a6158` | `0x005a6158` | - | 571 | `GetFileSize` |
| `0x001a615c` | `0x005a615c` | - | 1069 | `QueryPerformanceCounter` |
| `0x001a6160` | `0x005a6160` | - | 593 | `GetLocalTime` |
| `0x001a6164` | `0x005a6164` | - | 610 | `GetModuleFileNameA` |
| `0x001a6168` | `0x005a6168` | - | 1333 | `SetThreadPriority` |
| `0x001a616c` | `0x005a616c` | - | 232 | `CreateThread` |
| `0x001a6170` | `0x005a6170` | - | 946 | `LocalFree` |
| `0x001a6174` | `0x005a6174` | - | 194 | `CreateFileW` |
| `0x001a6178` | `0x005a6178` | - | 585 | `GetFullPathNameW` |
| `0x001a617c` | `0x005a617c` | - | 543 | `GetDriveTypeW` |
| `0x001a6180` | `0x005a6180` | - | 614 | `GetModuleHandleExW` |
| `0x001a6184` | `0x005a6184` | - | 415 | `FreeLibraryAndExitThread` |
| `0x001a6188` | `0x005a6188` | - | 338 | `ExitThread` |
| `0x001a618c` | `0x005a618c` | - | 1485 | `WideCharToMultiByte` |
| `0x001a6190` | `0x005a6190` | - | 977 | `MultiByteToWideChar` |
| `0x001a6194` | `0x005a6194` | - | 1291 | `SetLastError` |
| `0x001a6198` | `0x005a6198` | - | 1197 | `RtlUnwind` |
| `0x001a619c` | `0x005a619c` | - | 935 | `LoadLibraryExW` |
| `0x001a61a0` | `0x005a61a0` | - | 414 | `FreeLibrary` |
| `0x001a61a4` | `0x005a61a4` | - | 1396 | `TlsFree` |
| `0x001a61a8` | `0x005a61a8` | - | 1398 | `TlsSetValue` |
| `0x001a61ac` | `0x005a61ac` | - | 1397 | `TlsGetValue` |
| `0x001a61b0` | `0x005a61b0` | - | 1395 | `TlsAlloc` |
| `0x001a61b4` | `0x005a61b4` | - | 1258 | `SetEndOfFile` |
| `0x001a61b8` | `0x005a61b8` | - | 840 | `InitializeCriticalSectionAndSpinCount` |
| `0x001a61bc` | `0x005a61bc` | - | 843 | `InitializeSListHead` |
| `0x001a61c0` | `0x005a61c0` | - | 726 | `GetSystemTimeAsFileTime` |
| `0x001a61c4` | `0x005a61c4` | - | 522 | `GetCurrentProcessId` |
| `0x001a61c8` | `0x005a61c8` | - | 702 | `GetStartupInfoW` |
| `0x001a61cc` | `0x005a61cc` | - | 615 | `GetModuleHandleW` |
| `0x001a61d0` | `0x005a61d0` | - | 182 | `CreateEventW` |
| `0x001a61d4` | `0x005a61d4` | - | 1452 | `WaitForSingleObjectEx` |
| `0x001a61d8` | `0x005a61d8` | - | 877 | `IsProcessorFeaturePresent` |
| `0x001a61dc` | `0x005a61dc` | - | 1377 | `TerminateProcess` |
| `0x001a61e0` | `0x005a61e0` | - | 1347 | `SetUnhandledExceptionFilter` |
| `0x001a61e4` | `0x005a61e4` | - | 1410 | `UnhandledExceptionFilter` |
| `0x001a61e8` | `0x005a61e8` | - | 1261 | `SetEnvironmentVariableA` |
| `0x001a61ec` | `0x005a61ec` | - | 274 | `DeviceIoControl` |
| `0x001a61f0` | `0x005a61f0` | - | 1504 | `WriteConsoleW` |
| `0x001a61f4` | `0x005a61f4` | - | 824 | `HeapSize` |
| `0x001a61f8` | `0x005a61f8` | - | 822 | `HeapReAlloc` |
| `0x001a61fc` | `0x005a61fc` | - | 1505 | `WriteFile` |

### 3.10 `USER32.dll` (37 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6258` | `0x005a6258` | - | 589 | `MessageBoxW` |
| `0x001a625c` | `0x005a625c` | - | 783 | `SetWindowPos` |
| `0x001a6260` | `0x005a6260` | - | 173 | `DestroyWindow` |
| `0x001a6264` | `0x005a6264` | - | 542 | `LoadCursorA` |
| `0x001a6268` | `0x005a6268` | - | 755 | `SetRect` |
| `0x001a626c` | `0x005a626c` | - | 3 | `AdjustWindowRectEx` |
| `0x001a6270` | `0x005a6270` | - | 800 | `ShowWindow` |
| `0x001a6274` | `0x005a6274` | - | 278 | `GetAsyncKeyState` |
| `0x001a6278` | `0x005a6278` | - | 306 | `GetCursorInfo` |
| `0x001a627c` | `0x005a627c` | - | 780 | `SetWindowLongA` |
| `0x001a6280` | `0x005a6280` | - | 73 | `ClientToScreen` |
| `0x001a6284` | `0x005a6284` | - | 35 | `ChangeDisplaySettingsA` |
| `0x001a6288` | `0x005a6288` | - | 824 | `TrackMouseEvent` |
| `0x001a628c` | `0x005a628c` | - | 595 | `MoveWindow` |
| `0x001a6290` | `0x005a6290` | - | 2 | `AdjustWindowRect` |
| `0x001a6294` | `0x005a6294` | - | 647 | `RegisterClassA` |
| `0x001a6298` | `0x005a6298` | - | 112 | `CreateWindowExA` |
| `0x001a629c` | `0x005a629c` | - | 724 | `SetFocus` |
| `0x001a62a0` | `0x005a62a0` | - | 713 | `SetCursor` |
| `0x001a62a4` | `0x005a62a4` | - | 546 | `LoadIconA` |
| `0x001a62a8` | `0x005a62a8` | - | 293 | `GetClientRect` |
| `0x001a62ac` | `0x005a62ac` | - | 840 | `UnregisterClassA` |
| `0x001a62b0` | `0x005a62b0` | - | 855 | `UpdateWindow` |
| `0x001a62b4` | `0x005a62b4` | - | 725 | `SetForegroundWindow` |
| `0x001a62b8` | `0x005a62b8` | - | 795 | `ShowCursor` |
| `0x001a62bc` | `0x005a62bc` | - | 715 | `SetCursorPos` |
| `0x001a62c0` | `0x005a62c0` | - | 307 | `GetCursorPos` |
| `0x001a62c4` | `0x005a62c4` | - | 582 | `MessageBoxA` |
| `0x001a62c8` | `0x005a62c8` | - | 180 | `DispatchMessageA` |
| `0x001a62cc` | `0x005a62cc` | - | 685 | `ScreenToClient` |
| `0x001a62d0` | `0x005a62d0` | - | 426 | `GetSystemMetrics` |
| `0x001a62d4` | `0x005a62d4` | - | 160 | `DefWindowProcA` |
| `0x001a62d8` | `0x005a62d8` | - | 831 | `TranslateMessage` |
| `0x001a62dc` | `0x005a62dc` | - | 619 | `PeekMessageA` |
| `0x001a62e0` | `0x005a62e0` | - | 625 | `PostQuitMessage` |
| `0x001a62e4` | `0x005a62e4` | - | 459 | `GetWindowRect` |
| `0x001a62e8` | `0x005a62e8` | - | 311 | `GetDesktopWindow` |

### 3.11 `GDI32.dll` (1 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6010` | `0x005a6010` | - | 569 | `GetStockObject` |

### 3.12 `COMDLG32.dll` (1 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6000` | `0x005a6000` | - | 11 | `GetOpenFileNameA` |

### 3.13 `SHELL32.dll` (9 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6230` | `0x005a6230` | 644 | - | **Ordinal 644** (`SHChangeNotification_Lock`) |
| `0x001a6234` | `0x005a6234` | - | 153 | `SHCreateItemFromIDList` |
| `0x001a6238` | `0x005a6238` | - | 307 | `ShellExecuteA` |
| `0x001a623c` | `0x005a623c` | - | 181 | `SHFileOperationA` |
| `0x001a6240` | `0x005a6240` | 645 | - | **Ordinal 645** (`SHChangeNotification_Unlock`) |
| `0x001a6244` | `0x005a6244` | 2 | - | **Ordinal 2** (`SHChangeNotifyRegister`) |
| `0x001a6248` | `0x005a6248` | - | 266 | `SHParseDisplayName` |
| `0x001a624c` | `0x005a624c` | - | 6 | `CommandLineToArgvW` |
| `0x001a6250` | `0x005a6250` | 4 | - | **Ordinal 4** (`SHChangeNotifyDeregister`) |

### 3.14 `ole32.dll` (6 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6358` | `0x005a6358` | - | 127 | `CoUninitialize` |
| `0x001a635c` | `0x005a635c` | - | 118 | `CoSetProxyBlanket` |
| `0x001a6360` | `0x005a6360` | - | 26 | `CoCreateInstance` |
| `0x001a6364` | `0x005a6364` | - | 79 | `CoInitialize` |
| `0x001a6368` | `0x005a6368` | - | 123 | `CoTaskMemFree` |
| `0x001a636c` | `0x005a636c` | - | 80 | `CoInitializeEx` |

### 3.15 `OLEAUT32.dll` (2 functions)

| IAT RVA | Virtual Address (VA) | Ordinal | Hint | Function Name |
| :--- | :--- | :--- | :--- | :--- |
| `0x001a6204` | `0x005a6204` | 6 | - | **Ordinal 6** (`SysFreeString`) |
| `0x001a6208` | `0x005a6208` | 2 | - | **Ordinal 2** (`SysAllocString`) |

**Total Imported Functions:** 220

---
## 4. Dynamic Imports, Runtime Loading & COM Interfaces

In addition to its static import table, `castle.exe` dynamically loads libraries at runtime via `LoadLibraryA` / `LoadLibraryExW` / `GetProcAddress` and instantiates Component Object Model (COM) interfaces.

### 4.1 Dynamically Loaded Libraries

1. **XInput (`xinput1_4.dll` & `xinput1_3.dll`)**

   - **Loader Function:** VA `0x00476730` - `0x004767b0` in `.text`.
   - **Mechanism:**
     - Tests initialization flag at `0x00660e56`.
     - Attempts `LoadLibraryA("xinput1_4.dll")` (string at `0x005c79fc`).
     - If successful, retrieves ordinal 108 (`0x6c`), which is the undocumented `XInputGetStateEx` API (permitting guide-button reading), stored to `0x0065a1bc`.
     - If `xinput1_4.dll` is unavailable (e.g. Windows 7), falls back to `LoadLibraryA("xinput1_3.dll")` (string at `0x005c79ec`).
     - Resolves `XInputGetState` (string at `0x005c7a1c`) -> stored to `0x0065a1c0`.
     - Resolves `XInputSetState` (string at `0x005c7a0c`) -> stored to `0x0065a1c4`.
     - Sets initialized flag to `1`.

2. **XAudio 2.7 (`xaudio2_7.dll`)**

   - **Loader Function:** VA `0x004e6f80` - `0x004e7050` in `.text`.
   - **Mechanism:**
     - Calls `CoCreateInstance` at `0x004e6fa0` with `CLSID_XAudio2` and `IID_IXAudio2`.
     - Initializes the audio engine via `pXAudio2->Initialize(0, XAUDIO2_DEFAULT_PROCESSOR)` via vtable call `[ecx+0x14]`.
     - Immediately invokes `LoadLibraryA("xaudio2_7.dll")` (string at `0x005cd068`) at `0x004e6ff0` to pin the module in memory and prevent premature unloading.
     - Creates mastering voice via `pXAudio2->CreateMasteringVoice(...)` via vtable call `[esi+0x28]`.

3. **DirectInput 8 (`DINPUT8.dll`)**

   - **Loader Function:** VA `0x0042a550` - `0x0042a5a0` in `.text`.
   - **Mechanism:**
     - Calls imported `DirectInput8Create(GetModuleHandleA(NULL), 0x0800, IID_IDirectInput8W, &pDI8, NULL)`.
     - Uses `IID_IDirectInput8W` located at VA `0x005cc390` (`{bf798030-483a-4da2-aa99-5d64ed369700}`).
     - Enumerates devices and registers joystick axis properties using DirectInput GUIDs.

4. **MSVC CRT Dynamic API-Set Tables**

   - MSVC 2017 CRT dynamically probes for modern Windows NT / Win10 kernel capabilities via two internal pointer tables in `.rdata`:
   - **Table 1 (`0x005a67b4`):** Probes `advapi32.dll`, `kernel32.dll`, `api-ms-win-core-fibers-l1-1-1`, `api-ms-win-core-synch-l1-2-0` for condition variables (`InitializeConditionVariable`, `SleepConditionVariableCS`, `WakeAllConditionVariable`), fiber-local storage (`FlsAlloc`, `FlsFree`, `FlsGetValue`, `FlsSetValue`), and critical section extensions (`InitializeCriticalSectionEx`).
   - **Table 2 (`0x005a8d90`):** Probes 20 Windows 8/10 API sets (e.g. `api-ms-win-core-datetime-l1-1-1`, `api-ms-win-core-sysinfo-l1-2-1`, `api-ms-win-rtcore-ntuser-window-l1-1-0`, `ext-ms-win-ntuser-dialogbox-l1-1-0`) for high-precision time (`GetSystemTimePreciseAsFileTime`), WinRT (`RoInitialize`, `RoUninitialize`), and extended localization.

### 4.2 COM CLSIDs, IIDs & Subsystem GUIDs

| Memory VA | GUID | Symbol / Interface | Subsystem / Purpose |
| :--- | :--- | :--- | :--- |
| `0x005cd09c` | `{5a508685-a254-4fba-9b82-9a24b00306af}` | `CLSID_XAudio2` | DirectX SDK June 2010 XAudio 2.7 engine coclass |
| `0x005cd0ac` | `{8bcf1f58-9fe7-4583-8ac6-e2adc465c8bb}` | `IID_IXAudio2` | IXAudio2 main interface |
| `0x005cc390` | `{bf798030-483a-4da2-aa99-5d64ed369700}` | `IID_IDirectInput8W` | DirectInput 8 Unicode COM interface |
| `0x005cc2fc` | `{a36d02e0-c9f3-11cf-bfc7-444553540000}` | `GUID_XAxis` | Gamepad left thumbstick X axis |
| `0x005cc2d0` | `{a36d02e1-c9f3-11cf-bfc7-444553540000}` | `GUID_YAxis` | Gamepad left thumbstick Y axis |
| `0x005cc30c` | `{a36d02e2-c9f3-11cf-bfc7-444553540000}` | `GUID_ZAxis` | Gamepad trigger axis / throttle |
| `0x005cc2e0` | `{a36d02f4-c9f3-11cf-bfc7-444553540000}` | `GUID_RxAxis` | Gamepad right thumbstick X rotation axis |
| `0x005cc31c` | `{a36d02f5-c9f3-11cf-bfc7-444553540000}` | `GUID_RyAxis` | Gamepad right thumbstick Y rotation axis |
| `0x005cc2c0` | `{a36d02e4-c9f3-11cf-bfc7-444553540000}` | `GUID_RzAxis` | Gamepad right thumbstick Z axis |
| `0x005cc370` | `{a36d02e3-c9f3-11cf-bfc7-444553540000}` | `GUID_Slider` | Gamepad analog slider axis |
| `0x005cc32c` | `{a36d02f2-c9f3-11cf-bfc7-444553540000}` | `GUID_POV` | Gamepad D-pad / Point-Of-View hat switch |
| `0x005c60dc` | `{4590f811-1d3a-11d0-891f-00aa004b2e24}` | `CLSID_WbemLocator` | WMI / WBEM client locator |
| `0x005c60cc` | `{dc12a687-737f-11cf-884d-00aa004b2e24}` | `IID_IWbemLocator` | WMI interface used to query `Win32_PNPEntity` to filter out XInput devices from DirectInput enumeration |

---
## 5. Function Discovery, Control Flow Guard & Relocations

### 5.1 Function Entry Points & Discovery

Through multi-strategy function boundary analysis (combining direct `call rel32` analysis, `int3`/`nop` padding alignment detection, dynamic initializer tables `.CRT$XCU`, SafeSEH exception tables, and relocation pointer targets), a total of **7,563 unique function entry points** were identified:

| POGO Section Chunk | Function Count | Direct `call` Targets | Post-`int3` Starts | Description |
| :--- | :--- | :--- | :--- | :--- |
| `.text$di` | 41 | 0 | 40 | Dynamic global C++ initializers |
| `.text$mn` | 5,363 | 3,810 | 4,345 | Core game engine, gameplay logic, math routines, and CRT functions |
| `.text$x` | 2,132 | 0 | 1,097 | SEH/C++ exception handling unwind funclets |
| `.text$yd` | 27 | 0 | 27 | Dynamic atexit destructors |
| **Total Discovered** | **7,563** | **3,810** | **5,509** | **Complete function entry point inventory** |

### 5.2 Indirect Call & Jump Dispatch Analysis

In `.text`, dynamic execution occurs across the following indirect transfer patterns:
- **Indirect `call` instructions (6,564 total):**
  - **IAT direct call (`call dword ptr ds:[IAT]`):** 2,905 calls (direct invocations of Win32 APIs).
  - **VTable / struct method call (`call dword ptr [reg + offset]`):** 2,396 calls (C++ polymorphism & Flash object model dispatch).
  - **Register call (`call reg`):** 1,697 calls (`eax`: 787, `edi`: 381, `esi`: 380, `ebx`: 346, `ecx`: 92, `edx`: 45).
  - **Control Flow Guard check (`call dword ptr ds:[__guard_check_icall_fptr]`):** 47 calls.
  - **Global function pointer call (`call dword ptr ds:[mem]`):** 18 calls.
- **Indirect `jmp` instructions (217 total):**
  - **Switch jump table (`jmp dword ptr [reg*4 + table]`):** 144 compiler-generated jump tables with 1,657 target entries.
  - **Switch byte-index lookup tables:** 32 compact byte index tables.
  - **IAT tail-call thunks (`jmp dword ptr ds:[IAT]`):** 5 thunks.
  - **VTable tail calls (`jmp dword ptr [eax + offset]`):** 38 tail jumps.

### 5.3 Control Flow Guard (`.gfids`)

- **Location:** VA `0x007e2000 - 0x007e211c` (File Offset `0x0025e400`).
- **Size:** 284 bytes (0x11c).
- **Entry Count:** **71 function pointer entries** (each a 4-byte RVA).
- **Target RVAs:** Valid indirect branch targets verified by CFG (e.g. `0x00174d0a`, `0x001799a1`, `0x00025aa0`, `0x001865c0`).
- **Guard Pointer:** Located at VA `0x005a63ac` in `.00cfg`, pointing to `0x00425c80`, which contains an immediate `ret` (`0xc3`), serving as the default CFG stub when running without OS-level CFG enforcement.

### 5.4 Base Relocations (`.reloc`)

- **Location:** VA `0x0083b000 - 0x0085dccc` (File Offset `0x002b5000`).
- **Directory Size:** 142,540 bytes (0x22ccc).
- **Page Blocks:** 475 relocation blocks (4 KB pages).
- **Total Entries:** **69,370 relocations**:
  - **Type 3 (`IMAGE_REL_BASED_HIGHLOW`):** 69,094 active pointer fixups.
  - **Type 0 (`IMAGE_REL_BASED_ABSOLUTE`):** 276 padding entries.
- **Fixups by Source Section:**
  - `.text`: 53,675 relocations (immediate pointer references in code).
  - `.rdata`: 12,800 relocations (VTable pointers, string tables, RTTI descriptors).
  - `.data`: 2,619 relocations (global static pointers, state tables).
- **Unique Target VAs:** 10,258 distinct addresses in `.text` are pointed to by relocated pointers (providing complete coverage for indirect targets).

---
## 6. MSVC RTTI Class Hierarchy & Engine Architecture

The binary preserves complete Microsoft C++ Run-Time Type Information (RTTI) in `.data$r` (`0x0065dc60 - 0x00660138`) with corresponding Complete Object Locators (COL) in `.rdata` (`0x00639b14 - 0x0063da00`).

### 6.1 Architectural Subsystems Discovered via RTTI

Analysis of the **207 RTTI TypeDescriptors** reveals the foundational engine components:

1. **Flash SWF & ActionScript 2 Execution Engine (`IFlashGame` / `GameManager`)**
   - Castle Crashers runs on The Behemoth's proprietary ActionScript 2 / Flash SWF virtual machine.
   - `IFlashGame` -> `GameManager` (VTable at `0x005ce820`, 22 virtual methods): Central game coordinator managing Flash scenes, movies, and game loops.
   - `Object` (Root object for all ActionScript types):
     - `Character` -> `MovieClip` (33 virtual methods): Sprite hierarchies, timeline frames, event dispatches.
     - `Character` -> `Graphic` (33 virtual methods): Vector art shapes, meshes, textures.
     - `Character` -> `Sound` (32 virtual methods): Audio events attached to Flash timelines.
     - `Character` -> `Font` (32 virtual methods): Font glyph mapping and vector font rendering.
     - `Character` -> `Text` -> `DynamicText` (35 virtual methods): ActionScript dynamic text rendering.
     - `FlashString` (10 methods), `Array` (10 methods), `Function` (10 methods), `Maths` (10 methods), `Key` (10 methods): Native C++ implementations of ActionScript 2 built-in classes.
     - `CXform` / `CXformA`: ActionScript color transform matrices.

2. **Rendering & Graphic Device Abstraction**
   - `BeGraphicDevice` -> `BeGraphicDevice32` (VTable `0x005cf534`, 7 virtual methods): Hardware graphics device wrapper (Direct3D 9 device holder).
   - `BeRenderTarget` -> `PlatformRenderTarget` (VTable `0x005ce1c8`): Off-screen framebuffers, render-to-texture targets.
   - `TextureAtlasBook`: Dynamic texture page packing and atlas management.

3. **UI & Menu State Machine**
   - `FlashController` -> `BaseMenu`:
     - `MainMenu` (VTable `0x005d07b8`, 5 methods): Title and start menu navigation.
     - `PauseMenu` (VTable `0x006332e8`, 5 methods): In-game pause modal.
     - `ResultsMenu` (VTable `0x006333fc`, 5 methods): Stage completion score tally.
   - `Menu` -> `DefaultMenu` (13 methods):
     - `MenuItem` -> `TextMenuItem` -> `ToggleMenuItem`, `TitleMenuItem`
     - `MenuItem` -> `TextMenuItem` -> `GraphicMenuItem` -> `ButtonMenuItem`, `MovieMenuItem`, `InteractiveGraphicMenuItem`, `KeyboardInteractiveGraphicMenuItem`.

4. **Input Abstraction Layer**
   - `PlatformInputPadDrvr`:
     - `PlatformInputPadDriverXInput`: Handles Xbox 360 / Xbox One controllers via XInput.
     - `PlatformInputPadDriverDInput`: DirectInput 8 fallback gamepad driver.
     - `PlatformSteamControllerInputDevice`: Native Steam Controller integration via Steamworks API.
     - `PlatformHidGamePadInputDevice`: Raw HID controller enumeration.
   - Button Mappings: `DefaultPadButtonMap`, `NykoPadButtonMap`, `LogitechPadButtonMap`, `PlatformInputPadButtonMap`.

5. **Networking & Steamworks Integration**
   - `BNetPeer` -> `PlatformBNetPeer`: Network peer connection abstraction.
   - `BNetReservationMgr` -> `PlatformBNetReservationMgr`: Lobby reservation and player slot management.
   - `Leaderboard` / `PlatformLeaderboardDispatch`: Steam leaderboard score upload/download results (`CCallResult`).
   - `BeUGCTransaction` -> `PlatformUGCCreateItemTransaction`, `PlatformUGCDeleteItemTransaction`, `PlatformUGCDownloadTransaction`: Steam Workshop User Generated Content (custom skins).

6. **Diagnostics & XML**
   - `BeLogListener` -> `BeConsoleLogger`, `BeLogManager`.
   - `tinyxml2::XMLVisitor` -> `tinyxml2::XMLPrinter`: XML parsing and serialization.

---
## 7. Floating-Point Instruction Analysis (x87 vs SSE/SSE2)

A full disassembly audit of `.text` (548,173 instructions) was performed to determine the compiler floating-point generation target (`/arch:SSE2` vs legacy x87):

| Instruction Set Category | Instruction Count | Percentage of FP Math | Predominant Mnemonics |
| :--- | :--- | :--- | :--- |
| **SSE/SSE2 Floating-Point** | **22,565** | **97.4%** | `movss` (5,328), `movups` (3,194), `movaps` (2,462), `mulss` (1,712), `xorps` (1,640), `mulps` (1,341), `addps` (1,063), `addss` (877), `comiss` (587), `cvtdq2ps` (530), `subss` (431) |
| **SSE/MMX Integer/SIMD** | **3,260** | - | `movd` (943), `pshufd` (700), `movq` (308), `psrld` (118), `movdqa` (115), `por` (88), `pand` (83), `paddd` (78) |
| **x87 Legacy FPU** | **602** | **2.6%** | `fstp` (151), `fld` (142), `fldz` (33), `fnstsw` (24), `fldcw` (21), `fstsw` (21), `fxch` (17), `fld1` (13), `fpatan` (1) |

### 7.1 Location Breakdown of x87 FPU Instructions

- **In Game/Engine Code (`0x00401000 - 0x00565e00`):** Only **84 x87 instructions** exist in the entire game binary. These are confined to:
  - `0x004829eb`: Trigonometric arc tangent (`fpatan`) in Flash angle calculation.
  - `0x004440b4`: Curve/bezier evaluation routines.
  - `0x0045b72e`: Float-to-integer truncation control word swaps (`fnstcw` / `fldcw` / `fistp`).
- **In MSVC CRT / Math Library (`0x00565e00 - 0x0058b6d0`):** **518 instructions** (internal CRT implementations of `sin`, `cos`, `atan2`, `pow`, `fmod`, `_cabs`, `_hypot`).
- **Recompilation Impact:** The compiler targeted modern SSE2 scalar and vector registers (`xmm0`-`xmm7`). For an ARM64 port, nearly all floating-point math directly maps 1:1 to ARM64 NEON instructions (`fmov`, `fadd`, `fmul`, `fsub`, `fcmp`, `fcvtzs`).

---
## 8. Asset & Media Inventory

The game data directory (`game/data/`) contains **722 files** totaling **121,733,037 bytes (116.09 MiB)**.

### 8.1 Asset Directory Distribution

| Directory | File Count | Size (Bytes) | Size (MiB) | File Types | Content Description |
| :--- | :--- | :--- | :--- | :--- | :--- |
| `data/game/` | 96 | 56,758,138 | 54.13 MiB | `.pak` | Core game archives (menus, characters, animations, weapons) |
| `data/music/` | 46 | 23,781,180 | 22.68 MiB | `.xma` | Stage and boss background soundtrack streams |
| `data/levels/` | 62 | 17,493,030 | 16.68 MiB | `.pak` | Level archives (tilemaps, background layouts, stage scripts) |
| `data/fonts/` | 4 | 16,960,397 | 16.17 MiB | `.fnt`, `.dds` | AngelCode BMFont binary metrics & 2048x2048 DDS textures |
| `data/sounds/` | 420 | 6,423,090 | 6.13 MiB | `.xma` | Sound effects (combat, UI, Foley, vocalizations) |
| `data/bsps/` | 75 | 308,134 | 0.29 MiB | `.pak` | Level collision geometry & BSP partition archives |
| `data/shaders/` | 19 | 9,068 | 0.01 MiB | `.xpu`, `.xvu` | Compiled DirectX 9 Shader Model 2.0 bytecode |
| `data/pbplocal/`| 0 | 0 | 0.00 MiB | - | Empty placeholder directory |
| `steam_settings/`| 33 | 67,653 | 0.06 MiB | `.json`, `.ini`, `.txt`, `.jpg` | Steam AppID 204360 config, 24 achievement badge images |

### 8.2 Shaders (`data/shaders/`)

All 19 shaders are precompiled DirectX 9 Shader Model 2.0 bytecode binaries compiled with `Microsoft (R) HLSL Shader Compiler 9.29.952.3111` (DirectX SDK June 2010 D3DX9). Each contains embedded `CTAB` (Constant Table) reflection metadata:

| Shader File | Type / Profile | Size | Bound Uniforms & Constants (CTAB) | Visual Effect / Usage |
| :--- | :--- | :--- | :--- | :--- |
| `GenericVS.xvu` | Vertex (`vs_2_0`) | 304 B | `matWVP` (float4x4, c0-c3) | Standard 2D/3D world-view-projection transform |
| `OverlayVS.xvu` | Vertex (`vs_2_0`) | 308 B | `matImage` (float4x4, c0-c3) | Full-screen quad / overlay quad transform |
| `SpritePS.xpu` | Pixel (`ps_2_0`) | 220 B | `tex` (sampler2D, s0) | Standard modulated 2D sprite rendering |
| `FontPS.xpu` | Pixel (`ps_2_0`) | 220 B | `tex` (sampler2D, s0) | Alpha font glyph texture rendering |
| `VertexColorFillPS.xpu` | Pixel (`ps_2_0`) | 124 B | None | Solid vertex color / flat fill rendering |
| `BlacknWhitePS.xpu` | Pixel (`ps_2_0`) | 464 B | `Image` (sampler2D, s0) | Thresholded black-and-white visual filter |
| `GreyscalePS.xpu` | Pixel (`ps_2_0`) | 236 B | `Image` (sampler2D, s0) | Luminance desaturation / greyscale filter |
| `InvertedPS.xpu` | Pixel (`ps_2_0`) | 344 B | `Image` (sampler2D, s0) | Color inversion filter |
| `BlurPS.xpu` | Pixel (`ps_2_0`) | 508 B | `Image` (sampler2D, s0) | Multi-tap Gaussian blur |
| `BloomPS.xpu` | Pixel (`ps_2_0`) | 592 B | `Image` (sampler2D, s0), `Screen` (sampler2D, s1) | High-pass bloom compositing pass |
| `HeatPS.xpu` | Pixel (`ps_2_0`) | 516 B | `Image` (sampler2D, s0), `timer` (float, c13) | Animated heat wave distortion (Desert/Lava stages) |
| `WaterPS.xpu` | Pixel (`ps_2_0`) | 224 B | `Image` (sampler2D, s0) | Water ripple reflection / refraction |
| `SobelEdgePS.xpu` | Pixel (`ps_2_0`) | 952 B | `Image` (sampler2D, s0) | Sobel filter edge detection |
| `OutlinePS.xpu` | Pixel (`ps_2_0`) | 456 B | `Image` (sampler2D, s0), `Screen` (sampler2D, s1) | Character silhouette outline shader |
| `MaskPS.xpu` | Pixel (`ps_2_0`) | 544 B | `Image` (sampler2D, s0), `Mask` (s1), `texCoordCheck` (c14) | ActionScript masking / stencil clipping |
| `HardLightBlendPS.xpu`| Pixel (`ps_2_0`) | 1,116 B | `Image` (s0), `Base` (s1), `width` (c11), `height` (c12) | Photoshop Hard Light blend mode compositing |
| `OverlayBlendPS.xpu`  | Pixel (`ps_2_0`) | 1,104 B | `Image` (s0), `Base` (s1), `width` (c11), `height` (c12) | Photoshop Overlay blend mode compositing |
| `RasterHackPS.xpu` | Pixel (`ps_2_0`) | 260 B | `Image` (sampler2D, s0) | Sub-pixel raster alignment correction |
| `ExperimentPS.xpu` | Pixel (`ps_2_0`) | 576 B | `tex` (s0), `EPparam` (float4, c10) | Experimental test shader |

### 8.3 Audio Format (`data/music/` and `data/sounds/`)

All 466 audio files (`.xma`) use the **RIFF/XWMA** container (Xbox/DirectX WMA stream):

- **Container Signature:** `RIFF....XWMAfmt `
- **Format Tag:** `0x0161` (`WAVE_FORMAT_WMAUDIO2` / Windows Media Audio V2)
- **Sample Rate:** `44,100 Hz` (44.1 kHz)
- **Bit Depth:** `16-bit`
- **Bit Rate:** `48,000 bps` (48 kbps compressed)
- **Channel Configuration:**
  - `data/music/` (46 files): **Stereo (2 channels)**
  - `data/sounds/` (420 files): **418 Mono (1 channel)** + **2 Stereo (2 channels)**
- **Seek Packet Table:** Every file contains a `dpds` (Decode Packet Description) chunk providing explicit seek frame packet offsets for real-time looping and streaming.

### 8.4 Package Archives (`data/game/`, `data/levels/`, `data/bsps/`)

All 233 `.pak` archives (`96` in `data/game/`, `62` in `data/levels/`, `75` in `data/bsps/`) are **standard PKZip (PK\x03\x04) archives** with no proprietary encryption on the container:
- Inside each archive is a single uncompressed/deflated data record named `[NAME].[TYPE].NREC` (e.g., `AMENU.COK6.NREC`, `LEVEL1.COK6.NREC`, `BSP1.PDAG.NREC`).
- `COK6.NREC`: Pre-compiled binary SWF / ActionScript symbol definitions, sprite sheets, and animation curves.
- `PDAG.NREC`: Pre-calculated directed acyclic graph / BSP 2D collision geometry.

---
## 9. Static Recompilation & Shim Architecture Roadmap

For porting `castle.exe` to native Android (`arm64-v8a`), the audit reveals a remarkably clean boundary surface:

### 9.1 Graphics Subsystem (Direct3D 9 -> Vulkan / OpenGL ES 3.0)
- `castle.exe` only imports a single entry point from `d3d9.dll` (`Direct3DCreate9`) and 7 texture utility functions from `d3dx9_43.dll` (`D3DXCreateTexture`, `D3DXCreateTextureFromFileExA`, `D3DXCreateTextureFromFileInMemoryEx`, `D3DXGetImageInfoFromFileA`, `D3DXGetImageInfoFromFileInMemory`, `D3DXSaveTextureToFileA`, `D3DXMatrixOrthoOffCenterLH`).
- All 19 shaders are SM 2.0 with minimal arithmetic instructions. They can be trivially decompiled to standard GLSL ES 3.0 / SPIR-V or mapped to a thin DirectX 9 wrapper.
- Shaders use only basic samplers (`s0`, `s1`) and simple constant registers (`c0`-`c14`).

### 9.2 Audio Subsystem (XAudio 2.7 -> OpenSL ES / Oboe / AAudio)
- Sound playback is encapsulated behind `CLSID_XAudio2` / `IID_IXAudio2`.
- The `.xma` audio files are standard WMA v2 streams. For Android, these can either be decoded using FFmpeg (`libavcodec`) into PCM buffers or batch-converted offline into high-efficiency Ogg Vorbis / Opus files, while the thin XAudio 2.7 C++ wrapper dispatches to Android's Oboe or AAudio.

### 9.3 Input Subsystem (XInput & DirectInput -> Android GameController)
- Both `xinput1_4.dll` and `xinput1_3.dll` are dynamically loaded via `GetProcAddress`. A shim library simply exports `XInputGetState`, `XInputSetState`, and `XInputGetStateEx` mapping directly to `AInputEvent` / Android `MotionEvent` key codes.
- DirectInput 8 is only used as a secondary fallback and can be stubbed or mapped to the same underlying Android input events.

### 9.4 Steamworks Subsystem (`steam_api.dll` -> Offline Shim)
- The binary requires only 13 exported functions from `steam_api.dll`.
- All 13 can be answered with a lightweight offline shim library that simulates a logged-in user (`SteamAPI_GetHSteamUser` -> `1`), returns `true` for `SteamInternal_SteamAPI_Init`, and stubs callback dispatching (`SteamAPI_RunCallbacks`), allowing full gameplay without Steam running.

### 9.5 Memory & System APIs (`KERNEL32` / `USER32` / `ole32`)
- Threading, critical sections, heap allocation, and timing in `KERNEL32` map 1:1 to POSIX threads (`pthread`), `malloc`/`free`, and `clock_gettime(CLOCK_MONOTONIC)`.
- The 37 `USER32` imports are standard Win32 window message loop primitives (`CreateWindowExA`, `PeekMessageA`, `DispatchMessageA`, `DefWindowProcA`), which map naturally to an Android `ANativeActivity` event loop.
