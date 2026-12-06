# Manifest & Game Content Integrity Model

## 1. Legal and Clean-Room Architecture

- **Zero Shipped Assets**: The APK ships with zero Valve copyright assets, binaries, or game content.
- **First Launch SAF Workflow**:
  1. Prompts the user via Android Storage Access Framework (`ACTION_OPEN_DOCUMENT_TREE`).
  2. Resolves and validates the user-selected game folder.
  3. Writes canonical path to `files/gamedir.txt`.
- **Integrity Gate**: Computes SHA-256 digests over core game binaries and the primary VPK directory:
  - `left4dead2.exe`
  - `bin/engine.dll`
  - `bin/client.dll`
  - `bin/server.dll`
  - `left4dead2/pak01_dir.vpk`
- If hashes match known clean Steam releases, the runtime proceeds. If files are missing or modified, an informative error specifies exactly which file failed validation.

---

## 2. VPK Scanning & Addon Architecture

Addons are imported directly by the user on device:
1. User imports custom campaigns or skins (`.vpk`) via SAF picker.
2. The file is copied to `<gamedir>/left4dead2/addons/`.
3. `tools/vpk_scan.py` (and the embedded C runtime equivalent) parses:
   - Header magic (`0x55AA1234`), version (v1 or v2).
   - Directory tree and internal chunk archives (`pak01_000.vpk`, etc.).
   - Detects `addoninfo.txt`, campaign mission manifests (`missions/*.txt`), custom maps (`.bsp`), audio, and models.
4. Mount state is recorded in `left4dead2/addonlist.txt` and preserved across sessions.
5. In-game mounting, VPK verification, and CRC checks are executed exclusively by Valve's lifted `filesystem_steam.dll`.
