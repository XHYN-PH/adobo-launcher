# Crysis 2 APK static audit

[Findings and L4D2 comparison](../../docs/CRYSIS2_PORT_AUDIT.md).
Input is the supplied `Crysis 2.apk`; exact original path, SHA256, APK/native
sizes and all 22 PE-module identities are in `metadata.json`. The APK was not
installed or executed. No library, game routine or driver was imported.

- `inventory.json`: all 44 ZIP entries and compression/size/CRC metadata.
- `badging.txt`, `manifest.txt`, `signature.txt`: Android package/version,
  declared native activity/permissions and successful signature inspection.
- `elf.txt`, `dynsym.txt`, `symbols.txt`: main ELF identity, dependencies,
  sections, Build ID and exported symbols. `.comment` and a local `.symtab` are
  absent; compiler optimization flags, PGO and BOLT are not established.
- `ngfx-functions.json` / `.txt`, `symbol-summary.json`, `runtime-functions.txt`:
  selected symbols/demangled names. 117,370 `f_<address>(Cpu*)` exports support
  the static-recompilation interpretation; a symbol's presence alone does not
  prove a path is active, correct or faster in gameplay.
- `native-strings.txt`, `rodata-strings.txt`, `feature-strings.txt`: selected
  static text, with offsets. Some rodata is binary/shader data; incidental
  printable fragments are not interpreted as features.
- `selected-disassembly.txt`, `selected-functions.json`: actual AArch64 bodies
  and direct branch/call annotations for the discussed functions. Indirect
  calls are not resolved or treated as proof of their targets.
- `classes.dex`, `dex.txt`: small Java driver-selection/restart layer.
- `source-checkpoint.json`, `source-verification.json`: fingerprints for active
  implementation files around the final audit/documentation work. This is a
  documentation/reference pass; no rebuild/install/game launch occurred.

To regenerate selected disassembly from the original APK, using the existing
Capstone Python environment:

```sh
.venv/bin/python artifacts/crysis2-audit-2026-12-02/disassemble_selected.py '/absolute/path/Crysis 2.apk'
```

No 184 MB extracted main library or second full APK is retained in this audit
directory. Temporary extraction used for binutils inspection is removed after
the audit. The input remains at its original location. This checkpoint contains
no Crysis runtime acceptance test, FPS comparison, Mali-device test or verified
source revision for the supplied binary.
