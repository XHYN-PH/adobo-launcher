# Native fixture presentation — November 28, 2026

Accepted package: **v127 / 0.127.0-native-fixture-present**,
`Left4Dead2-v127-native-present-arm64.apk`.
SHA-256: `9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`.
Installed APK identity, cleanup and settings preservation are recorded in
`final-device-state.json`. Read [the implementation report](../../docs/NATIVE_FIXTURE_PRESENTATION.md).

## Accepted physical runs

Same v127 APK, Vivo V2425A / Adreno 750 / `10CF9U16AP005KP`.
Each renders its actual captured draw once, retains the output on the GPU,
presents full/cropped views, survives ten Home/resume cycles in the same process,
and exits through Escape. No guest PE or D3D9/DXVK draw runs in this mode.

| Directory | Successful present calls | Resource fences retired | Background/foreground | Final tracked handles | Readback max error |
| --- | ---: | ---: | --- | ---: | ---: |
| `turnip-body-final` | 3,044 | 3,044 | 10 / 10 | 0 | 1 |
| `stock-body-final` | 3,045 | 3,045 | 10 / 10 | 0 | 0 |
| `turnip-world-final` | 3,029 | 3,029 | 10 / 10 | 0 | 2 |
| `stock-world-final` | 3,043 | 3,043 | 10 / 10 | 0 | 0 |

All four have eleven swapchain creations, one zoom tap, and zero cleanup failures.
Body cases create/destroy 103 tracked handles over the full session; world cases
89. Memory allocations remain 23 body / 17 world across resume, with no explicit
per-frame allocations. These counters exclude borrowed swapchain images, driver/
WSI internals and host allocations. Native reference data/companions are the
unchanged accepted v123 body/v121 world inputs, not new or altered references.

`accepted-results.json` aggregates exact final results; each directory contains
source packet/companion, journal, raw native attachment, final result, installed
package dump and full/zoom/resumed screenshots. `lifecycle.json` records each
same-PID cycle and increasing present-sample counts. The files are independent
fresh tags/processes. The old max-error-2/full-RGBA/coverage/submission/handle
pixel gate is unchanged; the native raw bytes are exactly the prior accepted
native outputs. Heads/accessories and full scenes are not in these draw fixtures.

All four `offscreen-*` regressions pass on the same v127 APK with zero presents,
53 world / 67 body handles created and released, and the same earlier raw bytes.
This verifies the headless mode remains independent of the new WSI requirements.

The screenshots were visually inspected. `compare-screens.py` / screenshot JSON
provide additional diagnostics converting embedded Display P3 profiles to sRGB.
They compare expected nearest-scaled native foreground, and include Android UI
where it overlaps that foreground. They are not pixel-exact screen acceptance:
there are compositor/navigation overlays, sampling boundaries and colour
conversion differences. No diagnostic mask/threshold changed the full native
attachment acceptance gate. The body and world output is visibly presented,
with correct aspect/cropping and a changed view after touch/resume.

## Ownership, fences and scope

The new `fixture_present` component borrows the native renderer's selected
instance/device/graphics queue and output image. It owns a surface, swapchain
and two persistent command/synchronization slots. Compatible-format GPU copy
preserves encoded attachment bytes in a UNORM image; GPU nearest blits present
it. No rendered readback/reference image is uploaded to display the preview.

Both physical drivers use `VK_KHR_swapchain_maintenance1`, with its queried
feature enabled and its instance dependencies. Each present has a resource
fence; each slot also has acquire/submission fences. Retirement protects reuse
and destruction, including normal out-of-date/surface-loss enqueue semantics.
The [Khronos specification](https://docs.vulkan.org/refpages/latest/refpages/source/VkSwapchainPresentFenceInfoKHR.html)
describes those resource lifetimes. Fences are not physical scanout timestamps;
these present-call counts are not displayed-frame, FPS or gameplay evidence.

The tested surfaces have composite-alpha support 8 (INHERIT), format 37
(R8G8B8A8_UNORM), five swapchain images and identity/compositor rotation.
Transfer/blit, surface/maintenance features and a unified graphics/present
queue are capability checked, without a GPU-model allowlist. The EXT maintenance
route has host selection controls but no physical acceptance. Separate queues,
pre-rotation, arbitrary transparency and other devices remain open. On a
retirement failure, potentially in-flight resources are retained and failure
reported; they are not destroyed prematurely or counted as successful cleanup.

The historical M1 pattern probe is unchanged and retains its older teardown
limitation. This checkpoint hardens the new fixture-present path, not that
independent probe implementation or full game presentation.

## Host/build checks

- `presenter-test-final/result.txt`: ASan/UBSan on actual presenter fit/extension/
  prepare/retire/drain/draw/release/close methods with checked mock dispatch.
  Covers KHR/EXT instance/device selection, capability rejection, GPU/present
  retirement ordering, acquisition/completion timeouts, out-of-date, surface
  loss, failed unqueued presents/OOM, command-record failure, device loss,
  invalid image bounds, retained handles on unsafe cleanup, and 10,000 fits.
- `factory-test/result.json`: 52 real factory/parser/failure/concurrency cases.
  `route-final-result.json`: eight native-enabled routing, Android pause-hint,
  native-present identity and factory-isolation cases. These pass ASan/UBSan.
- `m1-regression/result.txt`: unchanged actual M1 frame method's mocked dispatch/
  ordering/timeout/resize/loss checks pass. Its full phone suite was not rerun.
- `build-v127/`: successful Gradle, signing/alignment checks and retained PGO
  manifest (`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`).
  `v127-packaging.json`: only libmain differs versus v123; all ten ELF libraries
  retain >=16 KB LOAD alignment. No SDL/DXVK/Turnip/hook rebuild or regeneration.
- `v127-libmain.so.gz` / `v127-symbols.txt`: exact native symbols; build ID
  `f4c8c681f953e4a3684d35ca0ea7e7967048d3f3`. Source snapshots/hashes and `before/`
  preserve this shared checkout's changes and preceding settings.

No GPU validation layer ran. There is no sustained memory/gameplay benchmark,
FPS improvement, stall fix, general shader/state coverage or cross-device claim.

## Earlier attempts, excluded

- v124/v125 packages were built but not installed. Source review removed an
  unnecessary image view on a transfer-only preview image, then moved lifecycle
  watching before GPU initialization. They are not phone acceptance results.
- The first v126 build failed from a namespace typo during that watcher change;
  `build-v126/` retains the error. `build-v126-fixed/` built successfully.
  v126 SHA `3d5284765d2cba88355c21ca871c54beb5178ff385acd1ac36d40507d2becaaa`
  installed and passed the body readback, but rejected the Android surface's
  non-OPAQUE composite-alpha support before presenting. `turnip-body/` records
  zero presents and complete 82/82 handle cleanup. v127 queries/selects the
  supported INHERIT mode. No threshold/reference changed.
- Initial host harness commands omitted DirectX include paths, then had a mock
  logging linkage and SDL stub omission; corrected before the successful suite.
  These were host harness failures, not game/device crashes.
- `turnip-body-v127/` visibly presented and zoomed, but another app took focus
  during cycle 2. Its attempted recovery has no acceptable matching final-run
  record; it is excluded from the complete suite and resource/lifecycle counts.
  After the owner confirmed the phone was idle, all four `*-final` fresh runs
  passed the full suite. No interrupted sample was silently accepted.

## Continuation

`run-preview.py` reproduces fresh preview tags and ten Home/resume cycles;
`run-offscreen.py` checks the preserved headless mode. They intentionally change
private renderer/capture files and a temporary driver marker; restore them after
use. No experimental settings UI or auto-selected game experiment was added.

`normal-v127/` records subsequent normal DXVK/Turnip Hotel rendering, touch look/
movement/fire, same-process Home/resume and return to an animated menu. Final
private overrides/forced-system marker and own temporary CFG are absent;
launcher/LAN preferences, command-line and all-73-disabled add-on list match the
pre-test bytes. See `final-device-state.json` for actual verification. LAN is
still deferred. Next is the native game-facing resource/state/object-lifetime
subset for menu/media; normal gameplay stays DXVK while those gates are open.
