# Adobo project preservation

**Development of this Adobo version has stopped.** This release preserves the
final working files and development evidence. For the Android app, download
[Adobo v159](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159).

## Contents

- **60 ordered archive parts**, totalling **14.80 GiB** compressed.
- **105,642 entries**: 95,869 files, 9,705 directories and 68 symbolic links.
- Approximately **36.21 GiB** of regular-file data before filesystem overhead.
- `CHECKOUT_INVENTORY.json.zst` with paths, file hashes, modes and exclusions.
- `BACKUP_VERIFICATION.json` and the independent file-inventory check result.
- `original-master.bundle`, containing the original committed master history.
- `original-source-checkpoint.tar.zst` and `ORIGINAL_GIT_SNAPSHOT.json.zst`,
  preserving an earlier source checkpoint and its tree index.
- `SHA256SUMS` and the file-by-file restoration verifier.

## What is excluded

- The **58 cleanup files explicitly approved before upload**: 47 unused old
  Git temporary packs and 11 duplicate APK packaging intermediates.
- Historical APKs and their `.idsig` sidecars. **Only the retained v159 APK is
  included**, as requested.
- The root Git object cache and internal task metadata. Committed history is
  saved separately; the historical source-only export omits older binaries and
  build outputs. The current working-file archive includes its remaining build
  outputs and symbols.
- External Android SDK/NDK/JDK installations, signing keys outside the project,
  and the phone's game data. These are outside the backed-up project directory.

The browsable Git repository is a source snapshot. **A normal Git clone does
not download this preservation release.**

## Restore the working files

Use a machine with `gh`, `zstd`, `tar`, Python 3 and enough storage for the
downloaded parts and extracted files. You can also download the assets manually.

```sh
gh release download project-preservation-2026-12-06 \
  --repo XHYN-PH/adobo-launcher --dir adobo-backup

cd adobo-backup
sha256sum -c SHA256SUMS

mkdir restored-adobo
cat adobo-checkout.tar.zst.part* | zstd -d | tar -xpf - -C restored-adobo

python3 verify_restored_checkout.py restored-adobo CHECKOUT_INVENTORY.json.zst
```

Keep the part filenames unchanged so they concatenate in the correct order.
The verifier checks restored file hashes, sizes, types and symbolic-link targets.
The original absolute symlinks and build paths may require relocation on another
machine; the archive preserves their original values. Recreate tools or build
caches as needed for the new host.

To inspect the original committed history without replacing restored files:

```sh
git clone original-master.bundle adobo-original-history
```

Extract the historical source checkpoint into another empty directory if you
need to inspect it. Follow the repository's build guide for rebuilding; restoring
files is not a new game-build or cross-device acceptance test.

## Verification performed

- The full archive was decompressed and parsed during creation. File SHA256
  values, entry types, links and permission bits matched the source inventory.
- Every uploaded archive part's size and GitHub-provided SHA256 matched.
- The final path/type/mode/size inventory was checked again against the original
  checkout, followed by an independent read and hash check of all 95,869 files.
- The published source tree's paths, modes and blob IDs matched an independent
  GitHub clone.
- The v159 APK's package identity and signature passed checks. A download from
  its release matched the retained SHA256.

No new APK, gameplay fix, hardware test or performance gain is claimed by this
preservation publication. The original local checkout was removed after a fresh backup recheck on December 6, 2026. See the [local cleanup record](../docs/LOCAL_STORAGE_CLEANUP_2026_12_06.md) for the scope and result.
