# Native world/body presentation — November 28, 2026

**v127 displays the actual native Vulkan world and body attachments through
SDL on both stock and DD-Turnip.** This adds presentation and lifecycle handling
to [the body/world fixture renderer](NATIVE_BODY_FIXTURE.md). Normal gameplay
still uses DXVK; these are static captured draws, not a running native game.

| Preview on the available Adreno 750 | Successful present calls | Home/resume cycles | GPU readback max byte error | Tracked live handles after exit |
| --- | ---: | ---: | ---: | ---: |
| Turnip body | 3,044 | 10 | 1 | 0 |
| Stock body | 3,045 | 10 | 0 | 0 |
| Turnip world | 3,029 | 10 | 2 | 0 |
| Stock world | 3,043 | 10 | 0 | 0 |

All 12,161 queued present-resource fences retired before cleanup. Each run
retained the same process through ten Home/resume cycles, rebuilt its swapchain
11 times, and handled a tap switching between the full attachment and a crop
computed from native output. Original GPU readback bytes remain identical to
v123/v121, including in the retained offscreen mode. The pixel gate was unchanged.
Read [the evidence and excluded attempts](../artifacts/native-present-2026-11-28/README.md).

![Native body onscreen after resume](../artifacts/native-present-2026-11-28/stock-body-final/resumed.png)

This body pass excludes heads/accessories, as did its DXVK reference. The
world fixtures likewise contain one material patch, not full levels. Zoom uses
nearest sampling deliberately and may expose pixels in the small source image.

## GPU path and ownership

`fixture_present.h/.cpp` provides a presenter borrowing the fixture renderer's
instance/device/queue and owned native output. It owns its SDL Vulkan surface,
swapchain and two frame slots. The draw and presentation use the same selected
loader/device; no handles or images cross into DXVK and no rendered readback is re-uploaded
for display. The captured draw is rendered once and its retained image is blitted
each present; no character animation or gameplay FPS claim follows from this.

A compatible-format GPU image copy preserves the encoded attachment bytes in a
UNORM transfer image before presentation. Nearest blits to the UNORM surface
avoid an unintended sRGB decode into the SDR compositor target. The surface
format, transfer/blit support, identity transform, composite alpha and unified
graphics/present queue are queried. The tested Android surface supports only
INHERIT composite alpha (8), which is now selected. Unsupported requirements
reject this private preview explicitly. Separate graphics/present queues,
application pre-rotation and arbitrary transparency are not implemented here.

The presenter creates no explicit Vulkan memory allocations per frame. The
single preview transfer image adds one allocation: body runs use 23, world
runs 17, unchanged over their resume loops. Swapchain/driver internal memory
and all host allocations are outside that counter. There is no device-idle
wait in the ordinary presentation loop; resource reuse waits bounded fences.

## Present-resource retirement

The new path requires queried KHR or EXT surface/swapchain-maintenance support
and its `swapchainMaintenance1` feature. Both tested drivers selected KHR.
Every present carries a resource fence. Frame submission, acquire and present
fences protect command pools, acquired images and semaphores before reuse.
Out-of-date/surface-loss results retain their enqueued fence obligations;
failed unqueued presents release an acquired image after its GPU work retires.

The [Khronos fence specification](https://docs.vulkan.org/refpages/latest/refpages/source/VkSwapchainPresentFenceInfoKHR.html)
permits releasing present resources after these fences signal. They do not
prove a physical display scanout completed; the result field
`present_completions` means resource retirement. Present counts are successful
API calls, not measured displayed frames or gameplay performance.

Background releases the swapchain/surface after retirement. Foreground
recreates them while keeping the draw's native resources alive. A watcher
installed before GPU initialization publishes atomic lifecycle flags only;
all Vulkan work stays on the rendering thread. Resize and restore have bounded
waits. Escape exits after draining pending work. If retirement fails, the path
reports failure and retains potentially in-flight handles rather than reporting
successful cleanup or destroying them prematurely.

The historical M1 colour-pattern probe is unchanged. Its older idle-based
teardown limitation remains recorded separately; this checkpoint does not
claim that M1's independent implementation was hardened or reaccepted on GPU.
There is no mid-game renderer fallback or native game-facing D3D9 provider.

## Private development selection

Build with both the retained PGO manifest and `--native-vulkan-probe`.
In app-private `files/renderer-test.conf`:

```ini
renderer=native-vulkan
mode=fixture-present
```

Use `files/draw-capture.conf` with `mode=replay` and a fresh `tag`, holding the
matching `fixture.l4draw` and `fixture.l4vk` companion as documented in the
[body report](NATIVE_BODY_FIXTURE.md). The existing `fixture-replay` stays
headless. The new mode enables SDL's nonblocking Android pause policy before
SDL initialization. Missing/ordinary configuration keeps the DXVK game default;
no experimental UI or saved launcher setting was added.

`WSI_PRESENT` confirms the first successful present. Tap to switch full/cropped
views; Home/resume exercises reconstruction; Escape writes the final
`native-result.json`. That result appears only after exit/teardown. Readbacks
and journals use exclusive output files; a new experiment needs a new tag.
Remove both private overrides and restore the preceding driver marker afterward.

## Checks and limits

Host ASan/UBSan checks exercise actual presenter retirement/draw/cleanup methods,
including acquisition and completion timeouts, out-of-date, surface loss, OOM,
recording/device-loss errors, capability rejection and 10,000 aspect-fit cases.
All 52 factory/parser/failure cases, eight native-enabled routing/hint/identity
cases and the unchanged M1 frame dispatch/order regression pass.

The four fresh physical runs passed the existing full-attachment pixel gate,
visible full/zoom/resumed inspection and 40 combined same-process resume cycles.
All four headless regressions also retain the preceding readback bytes. Android
screenshots have an embedded Display P3 profile; screenshot diagnostics convert
it to sRGB. Compositor/navigation UI, sampling boundaries and colour conversion
mean those diagnostics are not a second claim of pixel-exact screen output.
The unchanged native attachment comparison remains the numeric authority.

No GPU validation layer ran. This is one Adreno 750, KHR maintenance path,
identity/compositor rotation and a small static corpus, not full-game,
cross-device, exceptional-numeric or sustained performance acceptance. The EXT
maintenance path and unsupported devices have host controls but no physical
acceptance. All 73 add-ons stay disabled; LAN acceptance remains deferred.

**Next:** implement the native game-facing resource/state and object-lifetime
subset needed for real menu/media rendering, with explicit unsupported-feature
handling. Full actors, level materials/effects and gameplay follow. DXVK remains
the normal renderer while those gates are incomplete.
