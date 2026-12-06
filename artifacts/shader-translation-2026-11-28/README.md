# M2B shader translation evidence — November 28, 2026

Accepted checkpoint: [report](accepted/report.json),
[provisional decision](decision.json), [source provenance](source.json),
[native integration inventory](integration-contracts.json).
Read [the interpretation and limits](../../docs/SHADER_TRANSLATION.md) and
[tool/rebuild instructions](../../tools/shader_compare/README.md).

The four M2A fixtures yield five unique SM2/SM3 shader inputs, including the
stock private compatibility vertex variant. All five compile and validate for
DXSO, vkd3d portable and vkd3d strict: **15/15 modules**, deterministic across
three processes × 21 calls. The twelve fixture/profile interfaces and binding
payload/layout checks pass. These are offline checks; no native GPU draws or
Android/gameplay benchmark ran.

- `accepted/inputs/`: exact verified bytecodes, named by SHA-256.
- `accepted/<compiler>/<shader>/`: SPIR-V, disassembly, reflection, three
  per-process timing/metadata files and validator output.
- [DXSO host build manifest](dxso-build/build.json) and
  [vkd3d host build manifest](vkd3d-build.json): commands, source/library hashes.
- [Sanitizer acceptance](sanitized-accepted/report.json): actual DXSO sources
  instrumented; vkd3d adapter instrumented with its normal C library.
- [Controlled failure checks](negative-checks-final.json): invalid inputs and
  strict float-controls-unavailable rejection, with binary identities.
- [Unpaired negative report](unpaired-final/report.json): all eight vkd3d
  pairs reject without the real VS-to-PS signature map.

The adapter now sets explicit VS descriptor set 0 / PS set 1 and records all
source register mappings. It uses the actual consumer signature when compiling
vertex output. Portable f32 denormal ANY and strict float-controls profiles
are separate and explicit. Neither is automatically enabled on a phone.

Total generated SPIR-V: DXSO **146,788**, vkd3d portable **95,924**, strict
**96,184** bytes. Host API medians are in the report; ABI setup is separate.
Code footprint/API timing are not GPU code size or FPS evidence. vkd3d-shader
2.2 is the provisional first-native-fixture candidate, pending GPU image proof.

Earlier `comparison`, `comparison-paired`, `final`, `sanitized` and
`sanitized-final` directories preserve intermediate states and are superseded
by `accepted` / `sanitized-accepted`. In particular, default unpaired vkd3d
interfaces were not accepted, and the first strict API attempt lacked required
float-control support. The prototype adapter initially freed output after a
failed compile and aborted on the host; failure ownership was corrected before
acceptance. This was not an Android/game crash.

The upstream SHA1 helper's NULL/zero memcpy is caught by halt-on-error UBSan.
Only a generated host support copy gets an empty-update guard. The shared
DXVK source/Android DSOs remain unchanged. Empty/`abc` hash checks and identical
SPIR-V output verify that support guard. `sanitized-final` preserves the
pre-guard rejection; it is excluded from acceptance.

Wine 2.2 and the small local JSON 4.10 Perl dependency were downloaded from the
official URLs recorded in source.json. Configure/direct-target build failures
are retained in the vkd3d build logs; the supported builder generates all
required headers through `make all`. No global package install, SDL overwrite,
bridge regeneration, APK build/install, driver experiment, add-on change or
settings UI was performed. v119 remains the installed-package baseline.
