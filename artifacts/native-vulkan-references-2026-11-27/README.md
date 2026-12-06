# Further native Vulkan reference audit — November 27, 2026

Read [NATIVE_VULKAN_REFERENCES.md](../../docs/NATIVE_VULKAN_REFERENCES.md).

- `source-provenance.json`: pinned repositories/refs, 23 selected public-source
  Git blob IDs and verified local SHA-256. Includes the README-only official T6
  release-repository inventory.
- `sources/`: unexecuted source snapshots for BlackOpsARM, FNA3D, Khronos
  Vulkan-Samples, VMA and the independent older T6 Mali patch.
- `t6-release.json`: official Beta 2.4.1 release/asset metadata.
- `T6Requiem-v2.4.1-beta.apk`: original official release asset, SHA-256 verified
  against GitHub's published asset digest; not installed or executed.
- `t6-inventory.json`, `t6-badging.txt`, `t6-static-findings.json`: package identity
  and native-renderer selection evidence.
- `t6-apk/`, `classes*-dex.txt`, `t6-native-selection-disassembly.txt`: static
  ELF/DEX/symbol/string/disassembly evidence. No frame-generation or pipeline
  draw-skipping default/runtime behavior was established by executing this APK.
- `l4d2-baseline-unchanged.json`: all 16 recorded v106 runtime/build/test inputs
  still match the previous checkpoint.

No application source, GPU driver, APK installation or phone state was changed.
No external native code or test harness was executed. Changes are audit/roadmap
and continuity documentation only.
