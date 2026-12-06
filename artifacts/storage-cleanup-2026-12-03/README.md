# Storage cleanup — December 3, 2026

Completed safe cleanup while preserving the shared working tree:

- Removed **11 duplicate aligned APK staging files**. Each retained final signed
  APK matched its build SHA256 and staging payload ZIP CRC/size metadata.
- Compressed the three debug ELF copies owned by this CPU/startup investigation:
  `symbols-v140`, `symbols-v141`, `symbols-v144` under the hitch/startup artifact.
  Each shrank from about888MiB to323MiB at the same path. Decoded DWARF bytes,
  symbol names/values/types and loaded bytes (apart from ELF section-table
  offset metadata) match. LLVM address/line lookups also match. ELF string-table
  representation is rebuilt by objcopy; old/new file hashes are recorded.
- All **306 protected fingerprints** and all11 retained signed
  APK hashes match after cleanup. Latest v148 APK and matching v147/v148 symbols,
  compiler/PGO inputs, captures, source and active build caches are preserved.
  No Android build/install/device operation ran.

Measured free-space increase: **1.24GiB**; **9.41GiB available** at final
measurement. The nominal file reduction is larger; actual filesystem free space
is reported separately. No specific cause for that difference is asserted.

## Approved Git temporary-pack cleanup — complete

The owner explicitly approved deleting only the55 audited old temporary packs,
with the requirement to preserve main sources. Exactly **55 files /11.58GiB**
were removed after fresh age/inode/size/mtime, Git activity/reference and
connectivity checks. Newer temporary files remain. No gc/prune/repack/reset or
working-tree cleanup command ran.

Verification immediately after deletion:

- **1,259 protected source/config fingerprints unchanged**, including
  untracked/generated and other-party files. This precedes the intentional
  handoff documentation update below.
- All **16 valid pack/index file hashes** and metadata for
  **26,565 remaining Git object files** are unchanged.
- HEAD/refs/index/config and tracked status are unchanged. Repository connectivity
  checks pass before and after. Every approved target is absent.
- No active Git process or target reference was found among readable processes;
  five same-user processes were unreadable. No source or Git integrity drift was
  observed in the post-removal verification.

Filesystem free space measured **22.58GiB** after this phase, an increase of
13.43GiB during the operation. This differs from the nominal 11.58GiB of
deleted files; concurrent/delayed filesystem effects are not attributed to a
specific cause. Earlier phase figures above remain their historical readings.

`git-temporary-pack-plan.json` preserves the original unapproved audit snapshot;
`approved-git-temporary-pack-scope.json` records the subsequent approval and exact
executed scope. `deleted-git-temporary-packs.json`, `git-deletion-verification.json`
and `git-deletion-result.json` record execution and verification. The55 targets
were not broadened to include other temporary files.

## Evidence

- `preflight.json`, `removed-apk-staging.json`: exact APK targets and retained counterparts.
- `compressed-symbols.json`, `symbols-v*-elf-proof.json`, `symbols-v*-addr2line.txt`: lossless debug/symbol verification.
- `protected-before.json`, `verification.json`, `result.json`: fingerprints and measured free space.
- `git-count-objects.txt`, `git-temporary-pack-plan.json`, `git-connectivity-before.log`: read-only Git audit.
- Verification/compression helpers are retained here. The initial helper stopped
  before removals on a replaced older APK record; it was excluded. It later
  correctly refused replacement when objcopy rebuilt ELF string metadata. The
  final verifier compares resolved symbols and decoded debug content; no symbol
  original was replaced until that verification passed.

Historical `aligned.apk` metadata paths intentionally no longer resolve. Use the
retained signed counterpart in `removed-apk-staging.json`. Profile symbol paths
continue to work with standard ELF tools and retain their BuildIDs. Production
settings, renderer progress and prior device acceptance are unchanged.
