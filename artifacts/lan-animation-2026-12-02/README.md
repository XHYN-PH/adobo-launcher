# LAN animation investigation — withdrawn, December 2

The owner stopped the investigation after the reporter confirmed that disabling
mods on **both Android host and joiner** resolved the reported static/T-pose.
This is the reporter's finding, not a two-device reproduction performed here.
No engine/renderer fix or mod compatibility guard was retained.

## Restored state

- Installed original Adobo package `com.xhyn.adobo.launcher`, version 136 /
  `0.136.0-native-swapchain`, using `adb install -r -d device-before.apk` (Success).
- Original APK SHA256:
  `191e7444b0a823d65d3167b51303e585826afbf88a60528802fef5a2dc3d29e2`.
  Standard `android/app/build/outputs/apk/release/app-release.apk` is restored to
  those exact original bytes. No game launch followed rollback.
- `withdrawal-verification.json` confirms runtime header/input, activity, Gradle,
  CMake and stability-status bytes match the pre-investigation files. New tracer
  source/tests were removed from active source and retained under `withdrawn/`.
- Launcher preferences and addonlist bytes are unchanged. The current Adobo game
  directory has 72 listed VPK entries, all disabled (the older checkout/device
  record refers to 73). Nothing was enabled or deleted.
- Native build intermediates may still contain v137 objects; perform the normal
  retained-PGO/probe rebuild before using native build intermediates again.

## Rejected diagnostic, not a fix

v137 compiled, passed its **mock-only** ASan/UBSan suite and installed. Its phone
run reached Hotel with DD-Turnip/DXVK, but emitted no usable player rows. Binary
inspection exposed an ABI mismatch: this client has GetClientClass at networkable
slot 1, IsDormant at 7 and GetDataTableBasePtr at 10, whereas the public SDK header
includes an earlier Release slot. The attempted calls at SDK slots 2/11 were
incorrect; CPU register preservation does not prevent guest-memory side effects.
The process was force-stopped; v137 was rejected and replaced by the original APK.
`withdrawn/Adobo-v137-REJECTED-DO-NOT-INSTALL.apk` is audit evidence only.
The mock tests did **not** validate the real game ABI or multiplayer behavior.
No T-pose root-cause/fix claim may be based on this trace.

Client/server DLLs were pulled read-only from the connected phone. The client
SHA256 is `d2553cca3a63bdd844864f5fee2c20a233ab19dee816463a90857b95309982a2`;
RTTI/vtable evidence and generated-function excerpts are retained here. These
were inspection inputs, not regenerated/replaced game modules.

The supplied Samsung SM-A165M debug log was explicitly withdrawn by the owner
as the wrong session. It is **not** LAN/T-pose evidence.

## Possible follow-up, not implemented

Use existing add-on profiles and exact-path conflict detection. Prioritize a
vanilla LAN preset plus an explicit pending/applied mod state and full game
process restart before Host/Join after mod changes. Later add targeted survivor /
animation conflict/dependency warnings and optional peer mod manifest comparison.
A matching mod set alone cannot make an incompatible/broken mod safe. No specific
culprit VPK or incompatibility rule was identified in this investigation.
