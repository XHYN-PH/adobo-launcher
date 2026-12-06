# Static APK audit — November 27, 2026

Read [the findings and ranked work](../../docs/PC_PORT_AUDIT.md).

- `binary-summary.json`: original APK identities, SHA-256, native library hashes,
  AArch64 machine IDs, ELF alignment and dynamic-symbol counts.
- Each game directory: ZIP inventory, manifest/badging, DEX disassembly, native
  libraries and static ELF/symbol/string evidence. These were not executed.
- `bioshock/shader-asset-headers.json`: actual shader/warmup header counts and
  warmup file-length validation.
- `source-provenance.json`: pinned public refs, Git blob identities and verified
  local SHA-256. BioShock's APK-declared `dec353db` did not resolve publicly;
  public source is a separately pinned, newer reference.
- `public-source/` and `mafia-public-source/`: selected unexecuted public source
  files retained for source-line verification. Not application build inputs.
- `l4d2-baseline-unchanged.json`: all 16 recorded v106 runtime/build/test inputs
  still match the preceding checkpoint. No game rebuild/install/device test
  was performed for this audit.

Original APKs remain in Downloads. L4D2 retains v106, PGO, SDL3, GPL Auto,
legacy async off and its current driver policy. Experimental UI remains deferred;
all 73 add-ons must stay disabled for later performance comparisons.
