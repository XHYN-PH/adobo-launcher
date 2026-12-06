# Startup/CPU follow-up — host checkpoint

**v147 is built and host-verified; not installed or device-accepted.**
The owner chose host work only after the phone disconnected. Items 11–15 remain paused.

[Full report](../../docs/HITCH_STARTUP_FIX.md) · [Validation status](validation-status.json)

- Signed APK: [Adobo-v147-hitch-fixes-arm64.apk](Adobo-v147-hitch-fixes-arm64.apk)
- SHA256: `e2b40c0477bcb28977ad87609b43fb911d3095114273fed476939c3d86712b9d`
- Main BuildID: `bb6bf2aa7ba2679efdd2689cdb4e2a75a654d0f0`
- [Package audit](package-verification.json), [source audit](source-verification.json), [review patch](changes.patch), [final sources](final/).
- [Host full-state comparisons](hotpaths-v147-host-final.log), [Steam ABI regression](steam-final.log), [path cache regression](path-cache-final.log), [sampler checks](sampler-host-final/result.json).
- [Derived PGO manifest](training-revalidated/manifest.json), [revalidation proof](pgo-revalidation.log), [matching compressed debug ELF](symbols-v147/libmain.so).
- [Earlier DD direct-startup check](v144-startup-turnip/result.json), [real-map CPU analysis](v145-real-map/cpu-analysis.json).

The Steam stack-imbalance fix passed the earlier v144 DD-Turnip startup test.
Final v147/stock checks are pending. Full native symbol-comparator execution is
host-only so far; its physical ARM64 executable is ready under
`hotpaths-v147-host-final/test-arm64`.

**The long CPU pause remains unresolved.** The v145 real-map capture still
contains a 3,253 ms late interval. No v147 phone timing or reliable FPS gain is
claimed. The report distinguishes retained candidates from the withdrawn
NaN-state normal-packing experiment.

Last observed phone: diagnostic v145 on DD-Turnip; temporary test preferences,
private configs, demo/CFG/cache still present. **Restoration has not run.**
Current phone state is unverified. Read [restoration plan](restoration-plan.json)
and inspect the phone before using `python restore_device.py --apply` after
remaining checks. The helper defaults to a host-only plan and rejects unknown
installed package hashes. Do not enable the 72 add-ons.
