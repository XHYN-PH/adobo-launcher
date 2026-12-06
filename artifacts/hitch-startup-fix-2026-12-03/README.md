# Startup/CPU follow-up — v148 verified checkpoint

**Startup crash fixed. Long CPU stalls remain open. Items 11–15 remain paused.**

[Full report](../../docs/HITCH_STARTUP_FIX.md) · [Validation](validation-status.json)

- Installed signed APK: [Adobo-v148-hitch-fixes-arm64.apk](Adobo-v148-hitch-fixes-arm64.apk)
- SHA256: `92700a4ea1dd1d8091b02f5d23f3886d535d44aa9e9a9523f7cfed0421515c9a`
- Main BuildID: `9b35fa988e8bdfabc66699a6cbee4b89438d7666`
- [Package audit](package-verification.json), [source audit](source-verification.json), [review patch](changes.patch), [final sources](final/).
- [Host suite](hotpaths-v148-host.log), [ARM64 suite](hotpaths-v148-arm64.log), [strict fallback](hotpaths-v148-host/strict.log): 435,006 full CPU/stack cases each.
- [Steam ABI](steam-final.log), [path cache](path-cache-final.log), [sampler](sampler-host-final/result.json), [I/O trace](stall-io-test.log).
- [PGO manifest](training-revalidated/manifest.json), [revalidation](pgo-revalidation.log), [matching debug ELF](symbols-v148/libmain.so).
- [Both-driver essential checks](essential-v148.json), [restoration](device-final/restoration.json).

Stock/DD direct startup, menu/video, live SGSR/FSR/CAS/Off, six-second Home/resume,
26 menu CVars/four deferred, 30 map CVars and 12 DXVK settings pass. GPL0 stock,
GPL1 DD. Original preferences/config/driver marker/logging/private test files are
restored; all21 checks pass. Exact72-off addonlist and installed bytes match;
game stopped. Only owned test cache/demo/CFG were removed; production caches and
unbaselined diagnostic outputs remain.

[Paired CPU captures](cpu-comparison.json): v147 late intervals3161/3108ms versus
v1482613/3151ms. The initial whole-frame gain did not reproduce. Shader samples
fell and [phone microbenchmarks](shader-microbench/summary.json) are faster, but
**no reliable whole-pause or FPS gain is claimed**. Model/material, file/path
and allocation work remain. No full-game/combat/physical Mali acceptance.

The original v147 host checkpoint is preserved in `host-v147-*`; earlier failed
and diagnostic trials remain evidence. The failed NaN-state normal-packing
candidate remains withdrawn under `rejected-normal-cache/`. Keep the derived
PGO manifest and private native-probe build flag. Native renderer work, legacy
async and experimental UI remain on hold/off.
