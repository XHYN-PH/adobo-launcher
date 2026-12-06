# Native menu media evidence — 2026-11-29

Read [the implementation report](../../docs/NATIVE_MENU_MEDIA.md) for scope and
limits. Actual game background/intro files now play via native Vulkan before
guest modules; normal gameplay remains DXVK. This is not the interactive menu.

## Installed build

- [v128 APK](Left4Dead2-v128-native-menu-media-arm64.apk), version
  `128 / 0.128.0-native-menu-media`; SHA-256
  `6ae55ce0620c6ba8f3342a3c6b001f353b6bf62b6db6a18862ca84683a28742d`.
- [Build identity](build/build.json), Gradle/signature/16 KiB ZIP-alignment logs,
  [installed-byte identity](installed-apk-sha256.txt),
  [native-library hashes](apk-libraries.json), [ELF checks](elf-libraries.json).
- [Exact unstripped symbols](symbols/libmain.so.gz),
  [symbol manifest](symbols/manifest.json); Build ID
  `3dff2458e2c1292645dfa25d79b71810bba595e1`.
- Retained PGO manifest SHA-256
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`;
  native-development flag on. Only packaged `libmain.so` changes from the
  [preserved v127 baseline](baseline/Left4Dead2-v127-launcher-arm64.apk).

## Real phone playback

Each directory contains the JSON counters, launch/focus evidence and a screenshot.
Recording runs additionally contain a six-second `screen.mp4`.

- [Stock background](stock-background-first/result.json): 288 decoded/uploaded,
  zero skips, 752 retired presents. [Visible recording](stock-background-first/screen.mp4).
- [DD-Turnip clean background](turnip-background-clean/result.json): 288/288,
  zero skips, 756 retired presents.
- [DD-Turnip background Home/resume](turnip-background-resume/result.json):
  360 decoded, 356 uploads, four skips, 1047 retired presents.
- [Stock intro](stock-intro/result.json): 288/288, zero skips, 754 retired
  presents; 610,560 audio sample frames queued, nonzero PCM.
- [DD-Turnip intro Home/resume](turnip-intro-resume/result.json): 360 decoded,
  359 uploads, one skip, 1059 retired presents; 756,480 audio sample frames queued,
  nonzero PCM. [Resumed picture](turnip-intro-resume/resumed.png).
- [Capture/source cadence match](stock-background-first/visible-cadence.json):
  143 changes / 5.95 s, 144 successive source frames, 24.03 visible updates/s.
  [Reproduction/hold analysis](cadence-analysis.json). Pixel evidence is not
  panel scanout, a game benchmark or evidence of smoother-than-source motion.
- [Normal DXVK menu](normal-dxvk/frame.png) and [resumed menu](normal-dxvk/resumed.png),
  [same-process identity](normal-dxvk/process.json),
  [renderer telemetry](normal-dxvk/perf_report.csv) and
  [DXVK driver log](normal-dxvk/app_process64_d3d9.log). The filtered logcat file
  is empty and establishes no diagnostic coverage. Startup/resume samples are
  not used as a steady-gameplay performance comparison.

`run-phone.py` selects private bounded playback, temporarily selects the driver,
and runs the recorded lifecycle actions. It leaves that mode selected; restoration
was performed separately by `finish-phone.py` and the final cleanup below. Do not
run it blindly against a new device/configuration baseline.

## GPU, route and build checks

- [Host compositor](compositor-host-fixed/result.json),
  [stock](compositor-stock/result.json), [DD-Turnip](compositor-turnip/result.json):
  real production compositor, fixed two-level numeric bound, synthetic profiles,
  48 actual decoded background frames, retry/rollback/retirement controls.
  Full command/source hashes and text results are in each directory. Host uses
  ASan/UBSan; no GPU validation layer. Source corpus SHA-256
  `8b98228cac1edd42166c23d07a13543a23586112caebf25289b59eff095a30be`.
- [Factory regressions](factory/result.json): 56 cases;
  [native route cases](route-results.json): ten success/failure cases.
- `android-objects/` retains exact Android commands/logs and the strict playback
  compile; `shader-repro.log` records scoped shader regeneration/validation.
- `before/` preserves the prior relevant sources; `final/` snapshots accepted
  sources/docs. [Final preservation audit](final-verification.json) includes
  unchanged SDL Java, launcher, existing renderer components and normal Bink path.

Initial host harness compilation failed on test indentation and was corrected
without relaxing warnings; the rejected attempt is retained in `compositor-host/`.
The first cadence attempt used an FFV1 MKV without stream-duration metadata;
the existing matcher rejected that container. Repeating the centered crop in
lossless H.264 MP4 supplies the expected metadata; no matcher threshold changed.
Resume/recording skips remain reported above. Permanent GPU loss was not induced.

## Final device state

[Before](device-before.json) and [final](device-final.json) retain identical
launcher/LAN preferences, command line, saved game directory, private-file list,
driver-marker state and all 73 disabled addon-list bytes; only the installed
version changes. Both private test configs are removed. The system-driver marker
is absent, restoring the prior DD-Turnip preference. The app was stopped after
the successful normal DXVK menu/resume smoke.

Normal engine startup rewrote the disabled addon list from 73 to 72 entries by
dropping `daybreak_v4.vpk`, enabling none. Its exact rewrite is preserved in
`normal-dxvk/addonlist-engine-rewrite.txt`; the exact original hash-matched bytes
were restored after force-stop. See [restoration record](addon-restoration.json).
`device-after.json` is the intermediate 72-entry snapshot, not the final state.
No add-on file was deleted, and LAN/experimental UI remain deferred.
