# Public project preservation — December 6, 2026

The owner requested a public Adobo repository, explicitly approved the 58-file
storage cleanup, then requested only the latest APK and a public README /
separate release changelog stating development has stopped.

- Source: https://github.com/XHYN-PH/adobo-launcher
- Final APK: https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159
- Working-file archive: https://github.com/XHYN-PH/adobo-launcher/releases/tag/project-preservation-2026-12-06

The source was published as a fresh snapshot, preserving the original local
Git checkout. Initial published paths/modes/blob IDs match an independent clone.
Original committed master history is in a verified Git bundle; the historical
checkpoint source and tree index are saved separately. Root Git object caches /
internal task metadata are omitted. Historical APKs/idsig sidecars are excluded
at the owner's request. No unique local historical APK was deleted by this step.

The working-file archive has 105,642 entries, 38,883,730,297 logical regular-file
bytes and 60 parts totalling 15,895,593,179 compressed bytes. Full decompression /
tar parsing checks file SHA256 values, types, links and permission bits. A fresh
path/type/mode/size census and an independent read/hash pass verify 95,869 files,
9,705 directories and 68 symlinks against the original checkout. All remote
part sizes and server SHA256 values match. Metadata/checksum/restore assets are
published with the preservation release. A plain Git clone is not the complete
working-file backup.

A transient upload connection failure was retried, reusing already verified
parts. An initial round-trip comparison correctly stopped publication because
its verifier compared complete filesystem st_mode values to tar permission bits.
The comparison was corrected with stat.S_IMODE while keeping file type as a
separate check. The full stream was rerun against the unchanged remote parts;
all file contents/types/links/permissions pass. Failed attempts were not promoted.

The v159 APK's original SHA256, Android package/version identity and v3 signature
were verified; a GitHub download matches the retained bytes. No new APK was
built, installed or device-tested. This publication does not fix the cropped
loading artwork or remaining CPU stalls and does not change device acceptance.

The archive predates these final public-documentation/receipt additions. Those
files are retained in the GitHub source tree. Runtime, generated code, SDL/input,
driver binaries and PGO inputs were not modified. The original local project
has not been deleted. External SDKs/keys and phone game data are outside this
project-directory backup. The separate source-port cloud track remains separate.
