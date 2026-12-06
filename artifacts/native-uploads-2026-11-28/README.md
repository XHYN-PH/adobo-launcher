# Native Vulkan upload checkpoint — November 28, 2026

[Implementation, contracts and limits](../../docs/NATIVE_TEXTURE_UPLOADS.md).
No APK was built/installed. Installed v127 and the prior fixture/presentation
paths are unchanged. This is offscreen resource/GPU integration, not native
menu/gameplay or an FPS result.

## Accepted evidence

`host-final/`, `stock-final/`, `turnip-final/` contain build commands, shader
compilation/validation logs, complete test output and final source/input hashes.
All final source hashes match `source/` and `source-sha256.json`.
`accepted-results.json` summarizes only those final runs.

| Run | Actual GPU / driver ID | Formats | Format uploads / retirements | Menu frames / uploads / retirements | Exact movie payload bytes | Movie sampler max error |
| --- | --- | ---: | --- | --- | ---: | ---: |
| Host ASan/UBSan | Intel Iris Xe / 6 | 13 | 39 / 39 | 48 / 144 / 144 | 66,355,200 | 0 |
| Stock ARM64 | Adreno 750 / 8 | 13 | 39 / 39 | 48 / 144 / 144 | 66,355,200 | 0 |
| DD-Turnip ARM64 | Turnip Adreno 750 / 18 | 13 | 39 / 39 | 48 / 144 / 144 | 66,355,200 | 0 |

- Each format run checks full NPOT mips, exact raw readbacks, component/alpha
  swizzles, partial updates, clean reuse and image recreation. Normalized linear
  oracle error is zero in these samples, with the packed-565 profile noted below.
- Each menu sequence uses the actual decoded `menu-48.yuv` corpus from
  `../native-resources-2026-11-28/corpus.json`. It passes CPU resource copies,
  staging uploads, native GPU image readback and GPU sampling of all planes.
  Input/copy FNV checksum `48ab00cfbb66feb8` matches. Five uploader memory
  allocations (two staging buffers, three images) remain constant throughout.
  All tracked handles/bytes finish at zero. Harness/driver allocations are
  outside that counter. There is no live decode/audio, YUV composition, WSI,
  visible-frame cadence or sustained/game performance acceptance.
- Pre-dispatch fault controls exercise initialization/image OOM rollback,
  capability rejection, command/reset/submit retries, transient fence timeout,
  retry after a refused close, image retention through an upload fence and
  staging exhaustion. Forced flush exercises its code path using real memory,
  not a claim of genuinely non-coherent cache acceptance. Real device loss,
  unexpected submission results and permanent unsafe teardown were not induced.
- Stock/Turnip execute the same production sources in standalone ARM64 tests.
  The existing pinned AdrenoTools/linkernsbypass archives and installed APK's
  hook/driver libraries select Turnip, with driver ID 18 required. No driver
  setting, marker, app configuration, APK or UI is changed. Test executables /
  plane files use unique `/data/local/tmp` names and are removed on exit.
- Host execution isolates `/usr/share/vulkan/icd.d/intel_icd.json` and disables
  implicit layers in the test child only. Clang ASan/UBSan and LeakSanitizer
  remain enabled, with no suppressions. Driver libraries are uninstrumented.
- `cpu-regression-final/`: the existing full CPU resource ASan/UBSan suite,
  including all real planes, still passes after extracting its test-only
  119-slot fake-device generator into `tools/tests/d3d9_test_device.py`.
  Production CPU resource code is byte-identical to the previous checkpoint.
- `factory-regression/`: all 52 existing factory/parser/failure/concurrency
  cases pass. Native game remains unavailable and routes to DXVK before objects
  are published; no new private startup mode or native game factory was added.
- `android-configure.log`, `android-compile-command.json` and
  `android-object-build.log`: the new object compiles with exact Android app-
  target flags/include order under the existing development CMake flag.
  `unrelinked-libmain-notes.txt` verifies original v127 build ID
  `f4c8c681f953e4a3684d35ca0ea7e7967048d3f3`; libmain was not relinked.

## Numeric profiles and excluded attempts

The new sampler oracle's initial assumptions were revised explicitly; no raw
byte comparison or prior world/body fixture gate was changed.

- `host-first/` rejects packed RGB565 under the initial f32-normalization bound.
  `host-packed-diagnostic/` identifies Intel's exact bit-replication to 8-bit
  channels: max difference from direct 5/6-bit normalization 0.00280112, but
  zero difference from that explicit profile. Both phone drivers instead match
  direct normalization exactly. The final harness checks either whole-sample
  profile within 0.00002. This is not strict numeric conformance or a completed
  DXVK material/image comparison.
- `stock-first/` rejects the original sRGB bound 0.002, observed 0.00367844.
  This early test intentionally aborts its standalone executable (SIGABRT);
  `crash-buffer.txt` retains that record. It is not an app/game crash. The final
  sRGB compatibility smoke bound is explicitly one 8-bit output step plus
  0.00002. Max error is 0.00367844 for both phone drivers, 0.00114751 for Intel.
  Full DXVK numeric parity remains open; the final results do not claim CTS
  conformance. Other linear checks keep the original 0.00002 bound.
- `host-profiled/` finishes functional checks but unrestricted multi-ICD
  discovery reports 1,098 leaked bytes in 24 allocations. `host-layer-isolation.log`
  retains fuller stacks through vkCreateInstance before uploader creation;
  disabling implicit layers alone does not remove them. Restricting discovery
  to the active Intel ICD does (`host-intel-isolation.log`). The precise external
  module is unidentified after unload. No sanitizer suppression/disable or
  runtime-code change was used to pass the final isolated host run.
- `stock-v2/` and `host-isolated/` are passing intermediate source versions;
  final runs above include the conservative unknown-submit-result guard.
- The first CPU-regression command omitted width/height with its plane input
  and exited at argument validation. It was corrected in `cpu-regression-final/`;
  subsequent factory/object checks ran successfully with sequential fail-fast
  commands. No failed/provisional sample is included in accepted final counts.

No GPU validation layer ran. The host GPU adds component-only Intel evidence;
it does not establish native full-game support on Intel, Mali or other Adrenos.

## Preserved installed state

`device-before.json`, `device-after-tests.json`, `app-exit-info.txt` and
`final-state.json` retain the actual state. Installed v127 SHA-256 remains
`9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`.
Preferences, game directory, command-line and all-73-disabled add-on list are
byte-identical. Forced-system marker/private renderer/capture overrides remain
absent. The retained PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
No Java, SDL3, DXVK, Mesa, launcher or hook binary changed.

The previous game PID 6813 was force-stopped at 20:09:08 by `single-cleaner`, per
Android ApplicationExitInfo (USER REQUESTED / FORCE STOP), and there is no game
process at final inspection. The standalone harness sent no app lifecycle/input
commands, and the app was left closed to respect the phone's current activity.
No same-process game continuity or new normal-game smoke result is claimed.
Historical app crashes in the crash buffer belong to earlier dates/builds.

## Reproduction / continuation

```bash
python3 tools/tests/native_texture_upload_test.py \
  --output artifacts/upload-host --icd /path/to/active_icd.json \
  --disable-implicit-layers \
  --planes artifacts/native-resources-2026-11-28/menu-48.yuv
# ARM64 adds --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE --adb /path/to/adb
# --driver turnip uses installed driver/hooks; default is system Vulkan.
```

Native device bindings, sampler/view switching, UI/fixed-function draw/state
restoration, actual menu/intro comparison and visible-frame cadence are next.
Later draw consumers must retain their image references until their own fences
retire; the uploader's fence protects uploads only. Preserve the existing PGO /
native-module flags for the next APK. All 73 add-ons, deferred LAN and deferred
experimental UI decisions remain unchanged.
