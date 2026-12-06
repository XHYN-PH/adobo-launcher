# Native buffer upload checkpoint — v133 installed, host/phone checks complete

Read [the implementation report](../../docs/NATIVE_BUFFER_UPLOADS.md).
The owner reconnected and resumed after the earlier host-only deferral. **The
same v133 APK is now installed and tested.** [Phone evidence](phone-validation/README.md)
records stock/DD-Turnip uploads, all 20 in-app readbacks, native previews and
normal DXVK visible menu/resume. Settings and exact 73-off addon bytes are
restored; v133 is stopped. Host-only metadata under `final/` and
`package-identity.json` remains a historical snapshot; current device evidence
is under `phone-validation/`.

## Built package

- [v133 APK](Left4Dead2-v133-native-buffer-uploads-arm64.apk), **133 /
  0.133.0-native-buffer-uploads**; SHA-256
  `916981b869f9135d012439d79bf57f85226e8f38ee3eeaa37bf3536b93d037be`.
- [Build and signature/alignment verification](build/). Retained PGO manifest
  SHA `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`
  plus `--native-vulkan-probe`. No SDL/DXVK/Turnip/compiler rebuild or Java
  regeneration ran.
- [Native inventory](apk-native-libraries.json): eleven ARM64 libraries, all
  16 KiB LOAD aligned; only libmain changes versus v132. Compiler/driver/SDL/
  media dependencies remain identical. Compiler license notices are identical.
- [Symbols](symbols-v133/manifest.json): main Build ID
  `59be14b9b8a71ac1a99623a8284a6c6d56ab6214`, matching the packaged ELF;
  exact main/compiler archives verify after gzip roundtrip. Compiler has no
  GNU Build ID; its unstripped SHA stays
  `1ed179f40c01dd1804dc9fee60d222c63e8bd661a42224ffbdef0694b72eb15e`.
- [Package identity](package-identity.json) and [manifest](apk-manifest.txt).
  Legacy `aapt dump badging` failed to resolve the framework icon; its diagnostic
  is retained in `apk-legacy-badging.txt`. Successful `aapt2 dump xmltree` verifies
  version/package metadata. Build ZIP/signature/alignment checks pass separately.

## Evidence

| Directory | Result |
| --- | --- |
| `contracts-final/` | Actual CPU resources plus mocked Vulkan, ASan/UBSan. 10,000 allocation-free warm cycles; busy/rename/dirty/flush/timeout/failure/reset-lifetime tests pass. Final totals 10,003 submitted/retired. |
| `host-gpu-final/` | Real Intel readbacks: two branches each retire 123 submissions, including three old/new versions and 120 steady dirty updates; three memory allocations, 868 copied bytes, zero live handles. Forced noncoherent is branch coverage. |
| `host-draw/` | Actual production indexed rendering with resident geometry and runtime compiler. All 16 images match previous native output. Sanitizers/retirement pass; **13/16** pixel passes and **exit 1**, retaining three known Intel card failures. |
| `host-default/` | Old transient/offline stock logo still passes pixels, baseline identity, sanitizers and resource retirement. |
| `factory/` | All 88 routing/parser/failure/concurrency cases pass. |
| `stock-gpu/` | ARM64 executable compiled. Push failed with device absent, before any GPU execution; see `stock-gpu-runner.txt`. No Turnip run or in-app matrix ran. |
| `arm64-compile-final/` | Final standalone test cross-compiles for ARM64; not executed. |
| `phone-validation/` | Same final test executes on stock/DD-Turnip. All 20 in-app native images retain v132 bytes (19/20 pixel passes); previews retire 753/753 presentations. Final focus-checked normal DXVK menu/resume passes; initial Home-only screenshot is retained as insufficient evidence. |
| `before/` | Preserved copies and hashes of 119 prior source/config/launcher/compiler files. |
| `final/` | Final source hashes, preservation accounting and check summary. |

`contracts/` preserves the earlier passing suite before extra pending-source and
mocked-device-loss cases. `compile/` retains strict initial compilation. No real
GPU device loss, validation-layer, TSan, gameplay, WSI or broader GPU acceptance
is inferred from these host results. Existing desktop X11 leak handling is
unchanged; the real draw tests use SDL offscreen with leak detection enabled.

`host-gpu/` preserves the first passing upload run. Final `host-gpu-final/` waits
for all three GPU writes before any whole-allocation readback invalidation, so
the test remains valid on noncoherent hardware. Production APK source did not
change during or after its build. `host-draw/native-byte-comparison.json` records
full comparisons of all 16 readbacks against v132, beyond the harness's hashes.

## Reproduction

```bash
python3 tools/tests/native_buffer_upload_test.py --output artifacts/buffer-contract-check
python3 tools/tests/native_buffer_gpu_test.py --output artifacts/buffer-gpu-check \
  --icd /usr/share/vulkan/icd.d/intel_icd.json
python3 tools/tests/renderer_factory_test.py --output artifacts/buffer-factory-check
python3 tools/tests/native_object_gpu_test.py --output artifacts/buffer-draw-check \
  --resident-buffers \
  --runtime-compiler-root artifacts/native-runtime-shaders-2026-11-30/host-compiler \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The last command intentionally retains nonzero numeric status for known failures;
inspect retirement, sanitizer and baseline fields separately. Exact compiler
commands, source hashes and logs are in each suite directory. Real GPU driver
code is not sanitizer-instrumented. Ten thousand allocation-free cycles are the
CPU/mock test, not ten thousand real GPU frames.

For future phone checks, use the NDK API31 ARM64 compiler and
`--android-serial DEVICE --driver system` (then `turnip`) on the standalone GPU
runner. It uses a unique temporary executable and does not change app settings.
The in-app follow-up procedure and cleanup are in the report. Keep every addon
disabled. v133 bounded phone validation is complete; live native device/menu
integration, Hotel and measured performance/stability remain open.
