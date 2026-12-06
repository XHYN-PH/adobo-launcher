# Native geometry uploads and fenced draws — November 30, 2026

Persistent native vertex/index uploads now connect to actual indexed Vulkan
fixture draws. **v133 is built and verified, not installed or phone-tested.**
ADB showed no device; the owner then requested host work only. The last verified
installed package remains v132. Normal gameplay still uses DXVK; the live native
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
| Phone | Stock standalone executable compiles, but push failed because ADB had no device. No GPU run, app install/launch, readback, preview or normal-game smoke is claimed for v133. Owner deferred further phone work. |

Host GPU tests use the Intel Iris Xe system driver. The standalone upload suite
does not initialize SDL/X11; the indexed-draw harness uses SDL offscreen. Leak
detection stays enabled. The driver is not instrumented; no GPU validation layer,
TSan, full reset or broader Adreno/Mali acceptance ran. Prior v132 phone pixel
acceptance remains 19/20 with Turnip card002 max3, but does not validate these new
uploads. No FPS/stall improvement is established.

Final readback tests wait for all three writes before any whole-allocation cache
invalidation, preserving validity on genuinely noncoherent hardware. The initial
passing host run is retained separately. The corrected final host run passes,
and the final standalone test cross-compiles for ARM64 without execution.

The [ownership/failure suite](../tools/tests/native_buffer_upload_test.cpp) and
[runner](../tools/tests/native_buffer_upload_test.py) use actual CPU producers
with mocked Vulkan. The [real GPU suite](../tools/tests/native_buffer_gpu_test.cpp)
and [host/ARM64 runner](../tools/tests/native_buffer_gpu_test.py) check actual
readbacks. Neither publishes a fake production Device9.

## Private opt-in and next device work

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

After phone work resumes: capture current settings/package/addon bytes first;
run standalone stock/DD-Turnip upload checks; install v133; replay all 20 actual
menu/world/body cases from `.l4draw` alone with resident buffers and compare every
image against v132. Preserve the existing pixel failures. Check stock text and
Turnip logo tap/Home/resume, normal DXVK menu/background/resume, and zero tracked
handles. Remove test configs/marker and restore exact original 73-disabled addon
bytes. The v132 harness in the earlier evidence directory needs a **new copy**
with v133 tags, `buffer_source=resident`, current settings backup and v132 image
baselines; do not overwrite historical evidence.

Then connect native device/targets/state/reset/guest wrappers to live resources
and draws, joining menu/media/input. The visible goal remains an interactive
native menu, then Hotel and measured combat performance/stability. A complete
game-facing native provider is not published by this checkpoint. All 73 add-ons
stay off; LAN and settings experiments remain deferred.
