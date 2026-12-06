# Native Vulkan texture uploads — November 28, 2026

The [CPU texture/surface resources](NATIVE_TEXTURE_RESOURCES.md) now feed real
native Vulkan images through `texture_upload.h/.cpp`. The component passes
offscreen GPU upload/readback and sampling checks on the phone's stock and
DD-Turnip drivers, plus the host Intel GPU. **It is not connected to a native
game device or menu yet.** No new APK was packaged or installed; v127 remains
the installed runtime and DXVK remains the normal game renderer.

Evidence: [accepted runs and earlier failures](../artifacts/native-uploads-2026-11-28/README.md).

This records the earlier upload-only checkpoint. The subsequent
[binding/state checkpoint](NATIVE_TEXTURE_BINDINGS.md) replaces public texture
retention with private leases, adds paired linear/sRGB views and sampler/cache
tests, and records the newer synced launcher APK. The single-view/future-binding
and installed-package descriptions below are historical to this report.

| Offscreen GPU run | Format/view cases | Movie frames / plane uploads | Movie GPU raw bytes | Movie plane sampling max error | Tracked uploader handles after cleanup |
| --- | ---: | ---: | --- | ---: | ---: |
| Adreno 750 stock, driver ID 8 | 13 | 48 / 144 | Exact | 0 | 0 |
| Adreno 750 DD-Turnip, driver ID 18 | 13 | 48 / 144 | Exact | 0 | 0 |
| Intel Iris Xe host, driver ID 6 | 13 | 48 / 144 | Exact | 0 | 0 |

Every movie run transfers 66,355,200 payload bytes and retires all 144 upload
fences. Three L8 plane images plus two reusable staging buffers require five
explicit Vulkan memory allocations, unchanged over all 48 frames. These counts
exclude driver internals and the test harness's sampling/readback resources.
There is no FPS, displayed-frame cadence or gameplay-stall result here.

## Ownership and upload behavior

`TextureUploader` borrows a physical device, logical device and one serialized
graphics queue from the same selected Vulkan loader. Its dispatch has no SDL,
DXVK, Turnip or GPU-model dependency. The owner keeps that device alive through
the uploader and every image, and serializes all submissions to its queue.
The current implementation uses core Vulkan dispatch without WSI extensions.

Each `UploadedTexture` retains its CPU COM texture, so object addresses cannot
be reused while the GPU object exists. It owns one VkImage, memory allocation
and image view. Default/managed textures can acquire GPU backing; system-memory
sources and scratch textures reject GPU binding. Texture dimensions, mip counts,
optimal sampled/transfer format support, image-format limits and memory types
are queried. Linear-filter support is exposed to the future binding layer;
the current GPU sampling harness uses texelFetch, not bilinear filtering.

The nine uncompressed byte formats map to queried native Vulkan formats.
Luminance replicates into RGB, A8 supplies white RGB with the stored alpha,
A8L8 uses separate luminance/alpha channels, and XRGB forces alpha to one.
Four 32-bit colour formats also have an sRGB creation option. Unsupported
formats reject; there is no implicit precision-losing conversion. A GPU copy
currently has one selected linear or sRGB view. Runtime D3D9 sampler-state
switching and sharing paired views are still binding-layer work, not implemented
by creating a new texture per draw.

Two persistent staging slots each own a mapped buffer, command pool/buffer and
fence. Each slot retains its uploaded image until that submission retires.
Uploads copy directly from `TextureResources::copy_upload` into a free slot,
pack changed mip rectangles with four-byte-aligned buffer offsets, flush an
atom-aligned range when necessary, and record layout/access barriers and
buffer-to-image copies. A clean texture returns without waiting on a staging
fence. Required dirty data returns a timeout/busy result when its slot cannot
be reused; callers must retry/wait instead of silently skipping the update.

Per-level generations and logical layouts advance only after successful queue
submission. Recording, flush, insufficient staging capacity and unqueued OOM
failures do not acknowledge the CPU changes. Subsequent work on the same queue
can sample a successfully queued image; `ready` does not mean a physical frame
was displayed. There are no explicit Vulkan memory allocations or device-idle
waits in the ordinary upload loop. Default staging capacity is 8 MiB per slot
(configurable up to 64 MiB); oversized batches fail explicitly. Pixel-storage
budgets and staging limits remain separate from future renderer capabilities.

Upload fences protect upload resources only. **A draw consumer must retain its
image reference until its own sampling/draw completion fence retires.** Later
commands must preserve the tracked shader-read layout or coordinate layout
changes with the owner. Additional queues/ownership transfers are outside this
component's contract.

Close drains upload fences before freeing mappings, pools, buffers or images.
A timeout keeps the objects intact for retry. Destruction after unretired work,
device loss or an unknown submission result retains native handles/mappings
and reports unsafe state rather than freeing potentially live resources. The
device owner must retain the borrowed VkDevice in that failure case. Normal
accepted runs have zero tracked handles/bytes. Real device loss and permanent
timeout retention were not induced; those failure paths still need broader
fault/validation-layer acceptance before a game-facing provider is promoted.

The [queue submission contract](https://docs.vulkan.org/refpages/latest/refpages/source/vkQueueSubmit.html)
guarantees an unchanged referenced state for OOM failures; other failures must
not be treated as successful uploads. The implementation also follows queried
[copy alignment and image rules](https://docs.vulkan.org/spec/latest/chapters/copies.html)
and [non-coherent flush requirements](https://docs.vulkan.org/refpages/latest/refpages/source/vkFlushMappedMemoryRanges.html).

## Actual checks and numeric limits

The harness compiles the entire production uploader and CPU resource source.
Its fake D3D9 device supplies only the resource tests' owner/ABI; it is not a
native game provider. All Vulkan commands except explicit fault controls go
to the selected real driver. A compute shader samples actual image views into
a fence-completed host buffer; separate image-to-buffer copies verify raw bytes.

- Thirteen cases cover nine byte formats plus four sRGB views, full NPOT mip
  chains, partial updates, clean reuse, and GPU image recreation while retaining
  CPU contents. Each run submits/retires 39 format uploads and releases all
  tracked handles. Every raw readback is byte-exact, including unchanged pixels
  outside dirty rectangles and recreated mip levels.
- Packed RGB565 exposes two exact numeric profiles in this corpus. Both phone
  drivers return direct 5/6-bit normalization; Intel returns bit-replicated
  8-bit channels. The check identifies either profile within 0.00002; it does
  not widen other linear-format checks. Profile identification is not strict
  numeric conformance or a complete DXVK material comparison.
- Other linear-format samples match their CPU oracle in the observed runs.
  sRGB samples use a compatibility bound of one 8-bit output step plus 0.00002,
  rather than f32 arithmetic precision: observed max error is 0.00367844 on
  both phone drivers and 0.00114751 on Intel. This is explicitly a smoke bound,
  not a Vulkan CTS result or full shader/image parity gate. Initial tighter
  packed/sRGB assumptions failed and are retained in the evidence. The prior
  world/body fixture max-byte-error-2 gate is untouched.
- Forty-eight actual host-decoded 1280x720 menu frames pass through system-
  memory/default CPU resources, GPU staging, native images, raw readback and
  sampling. All Y/Cb/Cr plane bytes and normalized sampled planes match. Aggregate
  input/copy FNV-1a remains `48ab00cfbb66feb8`. The test emulates the bridge flush;
  it does not run guest marshalling, live decoder/audio, YUV-to-RGB composition
  or visible menu/movie presentation.
- Injected pre-dispatch errors cover partial initialization/image rollback,
  unsupported formats, recording/reset/submit retries, staging bounds, transient
  timeout recovery and retaining an image until its upload fence retires.
  A forced flush control executes flush/retry logic on real memory; this is
  not acceptance of a genuinely non-coherent device's cache behavior.
- Host Clang ASan/UBSan passes with the active Intel ICD isolated and implicit
  layers disabled only for the test child. No leak suppression or sanitizer
  disabling was used. Unrestricted multi-ICD discovery produced leak reports
  on vkCreateInstance discovery stacks, retained and excluded. CPU resource
  regressions and all 52 factory cases pass. The exact Android app-target upload
  object compiles; `libmain.so` was not relinked.

No GPU validation layer ran. Upload/readback work is accepted on two drivers
of one Adreno 750 and one host Intel GPU; this does not establish full-game,
Mali, other-Adreno, SDL lifecycle or performance acceptance. Missing capabilities
reject explicitly; Mali format/driver fallbacks and broader hardware remain work.

## Installed state and continuation

Installed v127 SHA-256 remains
`9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`.
Saved preferences, command-line, driver marker and all 73 disabled add-ons match
the preceding state. Android records the old game PID as force-stopped by
`single-cleaner`; the app was not relaunched and no same-process game continuity
is claimed for this checkpoint. The standalone tests sent no app input/lifecycle
commands. No native renderer override or experimental settings UI was enabled.

Next: native device texture bindings, sampler/view selection and the real UI /
fixed-function draw/state subset, including touch state restoration. Then accept
moving native menu/intro output against the existing DXVK reference and visible-
frame cadence. Full M3, device reset/guest shadow retirement, Hotel and gameplay
remain open. Preserve the retained PGO/native build flags on the next APK build.
