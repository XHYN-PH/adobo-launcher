# Full-checkout preservation

Status: **INCOMPLETE — uploading and verifying**.

The Git source tree is a browsable snapshot, not the entire backup. A full
checkout archive will preserve every remaining file and symlink beneath the
original project directory, including ignored/build files and original Git
metadata. Only the 58 explicitly approved cleanup files were removed beforehand.

The release will include numbered `adobo-checkout.tar.zst.partNNNN` files, a
SHA256 checksum list, an archive file inventory and verification results.
After all parts pass verification, restoration uses:

```sh
sha256sum -c SHA256SUMS
mkdir restored-adobo
cat adobo-checkout.tar.zst.part* | zstd -d | tar -xpf - -C restored-adobo
```

Do not run a restoration command until the published completion report confirms
all parts are present. External SDKs, the phone's game data and anything outside
the original project directory are not included. Original absolute symlinks and
build paths may need relocation when restoring onto another computer.
