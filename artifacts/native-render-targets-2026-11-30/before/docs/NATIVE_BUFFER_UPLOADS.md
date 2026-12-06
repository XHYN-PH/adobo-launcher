# Native geometry uploads and fenced draws — November 30, 2026

Persistent native vertex/index uploads now connect to actual indexed Vulkan
fixture draws. **v133 is installed and tested on stock Vulkan and DD-Turnip** on
the connected Adreno750. The owner explicitly resumed phone work after the
earlier host-only deferral. Normal gameplay still uses DXVK; the live native
Device9 and interactive menu remain unfinished.

Exact commands, hashes, logs, APK and symbols are in
[the evidence directory](../artifacts/native-buffer-uploads-2026-11-30/README.md).

## Implementation

[BufferUploader](../runtime/renderers/native_vulkan/buffer_upload.h) owns three
preallocated, persistently mapped versions per vertex/index resource. It prefers
host-visible, coherent device-local memory, with coherent and noncoherent
host-visible fallbacks. Selection uses Vulkan memory capabilities, without a GPU
model whitelist. This is a direct mapped, GPU-read-only path suited to shared
memory; a separate device-local staging/copy policy is not implemented.
Its [implementation](../runtime/renderers/native_vulkan/buffer_upload.cpp) is
compiled only with the native development backend.

Each consumer tracks its own uploaded generation through the existing bounded
CPU dirty journal. Idle versions copy only the accumulated changed range; clean
generations reuse their immutable version. Held versions cannot be overwritten.
When all three are held, a new generation returns `VK_NOT_READY`. A failed copy
or flush invalidates the idle generation so retry performs a complete copy.
Noncoherent flushes round to `nonCoherentAtomSize`, respecting allocation bounds.
[Vulkan's mapped-range requirements](https://docs.vulkan.org/refpages/latest/refpages/source/VkMappedMemoryRange.html)
define that alignment and the allocation-end exception.

`BufferBatch` has a reusable fence and a fixed 32-version lease array. It records
host-write-to-read barriers into the submitted command buffer and retains each
version until its own fence completes. A nonblocking timeout preserves ownership;
the caller can retry retirement. Warm preparation and batch operations create no
heap/Vulkan allocations. Queue submission remains externally serialized; command
buffers/pools and the borrowed device must outlive pending work. GPU writes and
cross-queue ownership transfer are outside this component's contract.

Submission host/device OOM is retryable because
[vkQueueSubmit](https://docs.vulkan.org/refpages/latest/refpages/source/vkQueueSubmit.html)
requires those failures to leave resource/synchronization state unchanged.
Unknown submission/device loss marks work unsafe and quarantines handles instead
of freeing potentially active memory. This is conservative failure containment,
not completed device-loss recovery. Physical device loss was not tested.

Actual CPU `ObjectResources` producers are supported directly. Private leases
keep the source and its DEFAULT reset guard alive through pending GPU use, even
after public refs and the resource group are dropped. The separate trusted
native callback API feeds the fixture's existing canonical float attributes and
indices. It does not parse guest pointers or replace the native device boundary.

[The production fixture](../runtime/renderers/native_vulkan/fixture.cpp) binds
these version buffers to `vkCmdDrawIndexed`, submits that draw with `BufferBatch`
and checks retirement. Shader generation still uses the runtime vkd3d adapter.
Existing CPU vertex expansion/component widths and texture/uniform handling are
preserved. The one-draw fixture creates its three versions up front; this
increases initial allocations compared with its old transient path. Reuse is
established separately by the repeated-update tests, not by a one-draw speedup.

## Verification

| Check | Observed result |
| --- | --- |
| `contracts-final/` | ASan/UBSan with actual CPU COM producers and mocked Vulkan. Dirty copies, three held versions, busy response, flush alignment/failure retry, queue OOM retry, fence timeouts and DEFAULT lifetime pass. 10,000 warm write/prepare/submit/retire cycles allocate no heap; three buffer-memory allocations remain fixed. |
| Creation/failure coverage | Twelve Vulkan creation failure points, seven C++ allocation rollbacks and budget rollback balance handles. Mocked unknown/device-loss submission retains seven handles while releasing CPU ownership. Not a real GPU-loss test. |
| `host-gpu-final/` | Real Intel Vulkan: three submitted old/new version readbacks stay exact, followed by 120 exact changed-range updates. Each of two branches retires 123 submissions with three allocations, 868 copied bytes, one busy response and zero tracked handles. |
| Forced noncoherent branch | Executes 124 aligned flushes. The wrapper clears the reported coherent flag; physical memory may still be coherent. This is branch coverage, not acceptance on noncoherent hardware. |
| `host-draw/` | All 16 runtime-compiled, production-resource menu draws retire their resident geometry batches and preserve every previous native image. ASan/UBSan and resource ownership pass. Pixel acceptance remains **13/16**, bound 2 unchanged; exit status **1** preserves the three known Intel failures. |
| `host-default/` | Unselected transient/offline path renders the stock logo, preserves its previous native output, passes pixels and retires all 43 tracked handles. |
| `factory/` | All 88 parser/factory/failure/concurrency cases pass, including explicit resident selection, invalid values, frozen startup and normal DXVK game routing. |
| Android build | v133 assembles, signs, passes ZIP/alignment/signature checks. All eleven ARM64 ELF libraries meet 16 KiB LOAD alignment. Only libmain differs from v132; its packaged Build ID matches archived symbols. |
| Phone standalone uploads | Both stock and DD-Turnip pass three old/new readbacks plus 120 steady changed-range updates per memory branch, three fixed memory allocations and 123/123 retirements per branch. Natural and forced-noncoherent branches run; zero tracked handles. |
| Phone in-app draws | All 20 menu/world/body draws compile from `.l4draw` alone and use resident buffers. Every native image is byte-identical to v132, with zero offline-pack reads/DXVK draws and all geometry batches retired. **19/20 pixel passes**, Turnip card002 max3 still failed at bound2. |
| Phone preview/default game | Stock text / Turnip logo pass tap and same-process Home/resume, retiring **753/753** presentation requests. Normal DXVK ready menu/background and visible Home/resume pass separately in PID22049. Static native viewers are not engine-menu navigation. |

Host GPU tests use the Intel Iris Xe system driver. The standalone upload suite
does not initialize SDL/X11; the indexed-draw harness uses SDL offscreen. Leak
detection stays enabled. The driver is not instrumented; no GPU validation layer,
TSan, full reset or broader Adreno/Mali acceptance ran. Physical phone evidence
comes only from the Adreno750. No FPS/stall improvement is established.

Final readback tests wait for all three writes before any whole-allocation cache
invalidation, preserving validity on genuinely noncoherent hardware. The initial
passing host run is retained separately. The corrected final host run passes,
and the final standalone test now also executes successfully on both phone
drivers. The earlier compile-only and absent-device records remain historical.

The [ownership/failure suite](../tools/tests/native_buffer_upload_test.cpp) and
[runner](../tools/tests/native_buffer_upload_test.py) use actual CPU producers
with mocked Vulkan. The [real GPU suite](../tools/tests/native_buffer_gpu_test.cpp)
and [host/ARM64 runner](../tools/tests/native_buffer_gpu_test.py) check actual
readbacks. Neither publishes a fake production Device9.

## Private opt-in and device results

The default remains transient uploads. Only an explicit private fixture config
selects the new path; options freeze at startup:

```ini
renderer=native-vulkan
mode=fixture-replay
shader_source=runtime
shader_profile=portable
reference_anisotropy=4
buffer_source=resident
```

Use the captured reference's actual profile/anisotropy; Turnip body requires the
reference profile. `fixture-present` adds the existing static viewer. This is
developer configuration, not the deferred settings UI or engine-menu navigation.

All of those bounded device checks now ran; exact inputs, configs, logs, full
byte comparisons, screenshots and restoration records are in
[phone-validation](../artifacts/native-buffer-uploads-2026-11-30/phone-validation/README.md).
The harness was copied into new evidence with fresh v133 tags and v132 baselines.
The first normal smoke kept the same PID but showed Home in its resumed screenshot;
it is retained as insufficient visible-resume evidence. The corrected run waits
for completed SDL Home stop and verifies actual top activity/window focus and
landscape menu screenshots. This is a harness fix, not an app lifecycle patch.

Final launcher/LAN preferences, cmdline, saved game directory and private files
match the initial snapshot; configs are removed and the original driver marker
is absent. The 72-disabled engine rewrite is saved and exact original **73-off /
zero-on** bytes restored. The installed SHA matches the built v133 APK, and the
app is stopped. Earlier host-only `package-identity.json`/`final/` records remain
historical; current phone state is in `phone-validation/device-after.json`.

Then connect native device/targets/state/reset/guest wrappers to live resources
and draws, joining menu/media/input. The visible goal remains an interactive
native menu, then Hotel and measured combat performance/stability. A complete
game-facing native provider is not published by this checkpoint. All 73 add-ons
stay off; LAN and settings experiments remain deferred.
