# Directory-cache OOM fix and profiling — v151

[Full report](../../docs/CACHE_OOM_PROFILE.md) · [Shared handoff](../../PROJECT_HANDOFF.md) ·
[Signed APK](Adobo-v151-cache-oom-profile-arm64.apk)

The confirmed directory-cache allocation-failure crash is fixed. Fine diagnostic
timings are now explicit opt-in; frame-only diagnostics retain presentation
intervals without per-call trace work. These CPU/filesystem changes target all
supported ARM64 Android devices, including Mali/system Vulkan, without GPU/model
gates. Physical coverage is one Adreno750.

- [Validation](validation.json): host ASan/UBSan/ARM64 OOM/contract checks,
  stock/DD essential checks, stock frame-only check and exact restoration.
- [Mode analysis](mode-analysis.json), [readable table](mode-analysis.log),
  [reproduction helper](analyze_modes.py): real pause remains about2.7s in both
  sampling-off captures. Separate client field/symbol and model/resource stacks
  plus read/open/stat wrappers remain. No reliable overall FPS/whole-pause gain.
- [Package verification](package-verification.json), [build metadata](build-v151/build.json).
  Only main changes from v150; all13 DSOs retain>=16KiB LOAD alignment.
  Matching compressed ELF: `symbols-v151/libmain.so`.
- [Restoration](device-final/restoration.json): all21 checks pass, original prefs/
  configs/marker/private files/logging restored;72 mods off, game stopped, v151
  installed SHA matches; one owned cache/CFG/demo removed. Production caches and
  unbaselined diagnostics retained.
- [Source preservation](source-preservation.json), [current hashes](sources-final.json),
  [review patch](review.patch), `sources-final/` snapshots. No dependency rebuild,
  SDL Java replacement or source regeneration. Original normal callee/helper/
  global SIMD tool remain unchanged. Earlier evidence is left intact.
- [Own staging cleanup](owned-staging-cleanup.json): only this build's duplicate
  aligned APK removed after payload/hash verification. Signed APK retained;
  no more Git/cache cleanup.

Normal tracing/sampling remain off; new private `frame_only` and `model_detail`
controls default0. The tests' physical serial and scene are test inputs, not
production device restrictions. No physical Mali/16KiB-page, full-game or
sustained-combat acceptance. Items11–15/native Vulkan/UI experiments remain paused.
