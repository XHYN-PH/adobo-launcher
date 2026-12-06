# Local Adobo cleanup — December 6, 2026

The owner requested local cleanup after the public source and preservation
archives were verified. The legacy local checkout and this task's temporary
upload/verification directories have now been removed.

## Checks before removal

- All 69 preservation assets were rechecked against their server SHA256 values.
- The final v159 release remained public with its original APK checksum.
- A fresh file-by-file check found zero unbacked file payloads: 95,935 files or
  links matched the archive, and 12 later documentation files matched the
  published Git source tree.
- The original local Git refs were unchanged from preservation.
- No open or mapped project files were found among readable same-user
  processes. Four tool workers held only their working directory; two other
  same-user process entries were unreadable.
- The 334 historical APK/idsig paths and root Git object cache were intentionally
  discarded under the previously documented latest-APK-only preservation scope.

## Result

Filesystem free space increased by **65.18 GiB**, with **90.42 GiB available**
immediately after removal. These are measured filesystem figures.

A small recovery record, archive inventory, checksums, restore verifier and key
handoff/analysis notes were retained outside the removed directory. Other local
projects, SDKs, external signing keys, phone data and cloud workspaces were
outside the deletion scope.

The source, analysis and preserved working files remain available through:

- [Source repository](https://github.com/XHYN-PH/adobo-launcher)
- [Final v159 APK](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159)
- [Preservation archive](https://github.com/XHYN-PH/adobo-launcher/releases/tag/project-preservation-2026-12-06)
- [Restoration instructions](../BACKUP/README.md)

Earlier publication records describe the checkout before this cleanup; their
statements that the local directory remained present are historical. Restore
the preserved files before resuming any work that requires those local paths.
Legacy Adobo development remains stopped. The separate source-port feasibility
track was outside this cleanup.
