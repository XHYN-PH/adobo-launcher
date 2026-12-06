# Pre-publication storage cleanup — December 6, 2026

The owner explicitly approved: **Clean these 58 files, then upload**.

- Removed exactly 47 Git `tmp_pack_*` files older than 24 hours, each reported
  as garbage by Git, with no reference found among readable same-user processes.
  Two same-user process entries were unreadable. Newer temporary packs remain.
- Removed exactly 11 `aligned.apk` packaging intermediates. Retained signed
  final APK hashes and payload ZIP CRC/size tables matched before deletion.
- All 33,021 protected source/config/dependency/profile/current-v159-package /
  symbol fingerprints match afterward. All 16 valid Git pack/index hashes,
  metadata for 27,630 other Git object files, HEAD/refs/index/config and tracked
  status are unchanged. Git connectivity checks pass before and after.
- All 11 retained signed final APK hashes still match. No source, final APK,
  symbol, PGO input or active build cache was deleted. No gc/prune/repack/reset,
  renderer regeneration, build, installation or phone operation ran.

Nominal removed size: 24,188,764,905 bytes (22.53 GiB). Filesystem free space
measured 2,221,146,112 bytes before removal and 28,153,221,120 bytes afterward
(26.22 GiB available). Nominal size and filesystem savings differ; no particular
concurrent/shared/delayed filesystem cause is asserted.

`approved-plan.json` records the exact approved paths and preflight checks;
`deleted.json` records actual removals; `protected-before.json`, `git-before.json`,
the connectivity logs and `result.json` record verification. This README and the
shared handoff were intentionally added after that source verification.

Historical `aligned.apk` paths no longer resolve. Their final signed
counterparts remain at the paths recorded in the approved plan. All unique
historical final APKs remain for the subsequent GitHub preservation upload.
