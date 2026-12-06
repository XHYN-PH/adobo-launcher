# Project preservation and restoration

Status: **INCOMPLETE — uploading and verifying the preservation archive**.

The source snapshot is on `main`. The latest retained APK is available in
[release v159](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159).
Its package identity/signature were checked, and a download from GitHub matches
the retained SHA256. No historical APK is published.

The preservation release will contain every other remaining working-tree file,
including ignored files, dependencies, build outputs, symbols, profiles, reports
and captures. Exceptions are the explicitly removed 58 cleanup files, older
APKs and idsig sidecars, and the root Git object cache/internal task snapshots.
The original committed master history is separately preserved in the verified
`original-master.bundle`; the source snapshot has its own GitHub history.

The release will include numbered `adobo-checkout.tar.zst.partNNNN` files,
`SHA256SUMS`, `CHECKOUT_INVENTORY.json.zst` and `BACKUP_VERIFICATION.json`.
After the completion report confirms every part is uploaded and verified:

```sh
sha256sum -c SHA256SUMS
mkdir restored-adobo
cat adobo-checkout.tar.zst.part* | zstd -d | tar -xpf - -C restored-adobo
```

The archive is round-trip decompressed and parsed locally while uploading;
regular-file SHA256 values, entry types, links and modes are compared, and each
uploaded part's size and server SHA256 are checked. These checks do not claim
that a rebuilt game has been tested on another computer or GPU.

External SDKs, signing keys outside the project and phone game data are not in
this directory backup. Original absolute symlinks/build paths may require
relocation. Virtualenv/build outputs are preserved as evidence, but tools may
need rebuilding on a different host. No local project deletion has been run.
