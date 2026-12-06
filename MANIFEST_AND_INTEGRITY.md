# Left 4 Dead 2 Android - Legal Model, Asset Manifest & Integrity Specification

## 1. Legal & Distribution Model
This project operates under a strict clean-room re-engineering and runtime execution model:
- **Zero Proprietary Content Distributed**: The Android APK contains **zero** Valve code, **zero** VPK archives, **zero** game textures, and **zero** copyrighted audio assets.
- **User-Supplied Legally Purchased Assets**: All game assets, PE binaries, configuration files, and VPK archives are loaded directly from the user's legally owned PC installation of Left 4 Dead 2 via Android's Storage Access Framework (SAF).
- **No DRM Circumvention Logic**: The toolchain and runtime contain no decryption, key cracking, or anti-tamper bypass logic. Input executables are provided pre-unpacked by the owner.
- **Non-Infringing Steam Shim**: The bundled `steam_api.c` shim provides only interface mocks required to boot and coordinate memory/filesystem calls for single-player and local LAN play. It does not forge entitlements, simulate Steam Store purchases, or emulate Steam master authentication.

---

## 2. First-Launch Storage Access Framework (SAF) Workflow
1. On initial startup, `L4D2Activity` checks for the existence of `files/gamedir.txt`.
2. If `gamedir.txt` is missing or empty, an honest setup dialog prompts the user:
   > *"Left 4 Dead 2 Setup: Select the game folder on your device storage containing left4dead2.exe and the left4dead2/ directory."*
3. The user selects the directory using Android's native `Intent.ACTION_OPEN_DOCUMENT_TREE`.
4. The application takes persistable URI permissions:
   ```kotlin
   contentResolver.takePersistableUriPermission(
       uri,
       Intent.FLAG_GRANT_READ_URI_PERMISSION or Intent.FLAG_GRANT_WRITE_URI_PERMISSION
   )
   ```
5. The absolute path is resolved and written to `files/gamedir.txt`.

---

## 3. Cryptographic Asset Manifest (SHA-256)
Prior to loading, critical modules and game packages are verified against the stored manifest:

| File Relative Path | SHA-256 Checksum | Purpose / Description |
| :--- | :--- | :--- |
| `left4dead2.exe` | `c1007187e05ed681173b1c44c043980edf72dfcb2183ad90ec8e6d874d1b14e3` | Main game launcher executable |
| `bin/engine.dll` | `677bbdc3430879a3c2bf25bd3a181791f2286e540260c946425746456cd3ce2f` | Source Engine host runtime & frame loop |
| `left4dead2/bin/client.dll` | `d2553cca3a63bdd844864f5fee2c20a233ab19dee816463a90857b95309982a2` | Client simulation, HUD, and entity prediction |
| `left4dead2/bin/server.dll` | `278a48dbc2668d6a9e826b3ba47ce798e343b46d4f8b26eda30e8ccc72f1d3dd` | Game logic, AI Director, infected swarm simulation |
| `left4dead2/pak01_dir.vpk` | `51cc2957bbc5fd545357fd6b8da0fd5c387243756cd6f82e067d5e256e48fcdd` | Core master VPK directory (22,273 entries) |
| `bin/filesystem_stdio.dll` | `0f8b9982b423f6aa447f7bfe66bb0b50abfe0eff497d40538af0beb5c0929638` | Filesystem VPK mount and STDIO provider |
| `bin/tier0.dll` | `b8455bc87953bccbcb83e84e6226412f73f4b570a00ae7d6a9eec0b1162dbae6` | Valve Tier0 diagnostics, logging, and memory hooks |
| `bin/vstdlib.dll` | `c61c2bcf4f3d66187d5950ffb188221442799c6cc6a677c0f7e0ab71de759904` | Source utility and math functions |
| `bin/materialsystem.dll` | `a166c46028bbd3c700ba641c9a086962dc7ef1a2b50f32828ccea5dfd1263d84` | Shaders, materials, and rendering pipeline |

---

## 4. User Addons & VPK Mounting
- **User Ownership**: Addons (`.vpk` files placed in `left4dead2/addons/`) are strictly the user's own content imported on-device.
- **Engine-Native CRC Checks**: Addon packages are validated purely by the engine's built-in CRC checking in `filesystem_stdio.dll` and `engine.dll`.
- **Zero Tampering**: Addons are never blocked, never modified, and never downloaded remotely by the application.
