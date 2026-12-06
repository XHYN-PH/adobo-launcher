# Native texture bindings and internal UI state — November 28, 2026

M3 now has a capability-checked texture/sampler cache and an internal UI-state
subset. The production components pass standalone checks on stock Adreno 750,
DD-Turnip and host Intel Vulkan. The current touch HUD's actual setup also passes
10,000 allocation-free capture/mutate/restore cycles on host and phone CPU.
**There is no game-facing native device, complete state block or native UI draw
yet.** Normal gameplay remains DXVK; full M3 menu/media acceptance stays open.

Read [the exact evidence](../artifacts/native-bindings-2026-11-28/README.md),
[CPU resources](NATIVE_TEXTURE_RESOURCES.md) and
[fenced GPU uploads](NATIVE_TEXTURE_UPLOADS.md).

This records the earlier binding-only checkpoint. The subsequent
[native UI rasterizer](NATIVE_UI_DRAW.md) now draws real offscreen HUD geometry /
artwork in final host tests; final phone checks and game-device integration
remain pending. Package identity and next-work statements below are historical.

## Resource ownership

`TextureLease` keeps texture backing alive independently of public COM reference
counts. Native state, cached GPU images and internal snapshots use these private
references. A public reference group retains the owning device; private references
do not. This prevents the future device's bound textures/cache from forming a
device/texture ownership cycle. GetTexture and contained-surface getters promote
an owned public reference again, including the corresponding device reference.

The registry serializes final private removal with registry promotion. Shared
resource state remains alive through unlocking. CPU regressions exercise public
count zero, surface/getter promotion, eventual backing retirement and 100,000
concurrent public promotions while private backing is retained. Host ASan/UBSan
and ARM64 checks pass; this is not a TSan result.

Private leases/snapshots cannot outlive their owning native device. Public
promotion requires a live owner. A future public COM state block needs its own
device-lifetime contract; these internal snapshots do not implement that object.
Queue submission and state mutation remain owner-serialized.

## Native views, samplers and cache

`texture_upload.h/.cpp` now creates paired linear/sRGB views over a shared UNORM
colour image when queried mutable-format support permits it. The underlying
memory and texels are shared. Switching D3DSAMP_SRGBTEXTURE selects a view without
uploading the texture again. A driver without the required mutable-image support
can use an explicitly linear-only image; sRGB requests then reject rather than
silently selecting a linear view. All format/filter/image limits remain queried,
with no Adreno model whitelist. The existing byte-format swizzles are preserved.

`texture_bindings.h/.cpp` provides bounded caches of up to 64 images and 64 native
samplers. A resolved packet owns shared image and sampler references plus a
VkDescriptorImageInfo. Cache eviction considers only cache-owned entries; a
packet/upload-held image cannot be evicted. Pressure returns VK_NOT_READY for a
retry. Clearing the cache leaves packet-held resources alive. The caller must
hold each packet through its actual draw fence and keep the borrowed device alive.
This component does not allocate descriptor sets or record native UI draws.

The explicit sampler subset maps point/linear minification and magnification,
none/point/linear mip filtering, wrap/mirror/clamp/border addressing, finite bias
within hardware limits, maximum mip and managed LOD. Linear filtering is checked
for the selected view. Border support currently accepts transparent black,
opaque black and opaque white for identity 32-bit colour views. Arbitrary border
colours, nonidentity border swizzles, anisotropic filters and mirror-once addressing
remain unsupported. Unused anisotropy state does not create duplicate samplers.

Null stages return an empty packet, **not a valid null Vulkan descriptor**. The
future draw path needs correct untextured/null-texture behavior. Failed resolve
preserves the caller's old packet. Sampler failure before upload does not
acknowledge pending CPU writes. Failed sampler/view creation owns no returned
handle, including injected errors that deliberately poison the output value.
Failure of the second view releases the already-created first view and image.

Upload fences do not retire later draws. Cache access, shared-object destruction,
sampler statistics and native queue use must follow the serialized-owner contract.
Unknown submission/device-loss paths require retaining the borrowed device and
unsafe native handles. Permanent device-loss/timeout behavior was not physically
induced in these runs.

## Internal UI-state subset

`ui_state.h/.cpp` stores eight textures, sampler and texture-stage state, the
supported render-state subset, viewport, scissor and the touch UI FVF
`XYZRHW | DIFFUSE | TEX1`. Texture stages support DISABLE, SELECTARG1/2 and MODULATE,
TEXTURE/DIFFUSE/CURRENT arguments, texcoord selection and disabled transforms.
Only null shader setters are supported. Unsupported states reject explicitly.

`UiSnapshot` captures/restores this subset without allocating. An identity token
prevents cross-owner or default snapshots from being applied. The test extracts
the real setup slice in `runtime/shims/touch.cpp`: 33 source calls, including the
loop clearing stages 1–7, between shader clearing and quad preparation. It applies
that slice between capture and restore and compares all supported state for
10,000 cycles with C++ allocation failure armed. Getter reference ownership,
defaults, bounds, foreign textures and unsupported requests are checked too.

This does not execute IDirect3DStateBlock9 ALL, framebuffer changes, BeginScene,
DrawPrimitiveUP, unknown game shaders, streams, transforms or render-target
restoration. Complete state restoration must be implemented before using the HUD
over arbitrary native game state. The test adapter exists only in the harness;
the factory still rejects native game mode before publishing native COM objects.

## Accepted checks

| Check | Host | Physical phone |
| --- | --- | --- |
| Full GPU upload/binding suite | Intel Iris Xe, ASan/UBSan | Adreno 750 stock ID 8 and DD-Turnip ID 18 |
| Actual touch setup capture/restore | 10,000 allocation-free cycles, ASan/UBSan | 10,000 cycles, ARM64 CPU |
| CPU resource/lifetime suite | ASan/UBSan | ARM64, including 100,000 promotions |
| Factory/parser/failure/concurrency | 52 cases, ASan/UBSan | Not rerun in-app |
| Exact app-target Android compilation | Four production objects compile | No APK installed by this work |

Each GPU run verifies 128 linear/sRGB switches without additional image/sampler
or Vulkan memory allocations, real nearest/linear filtering, address/border
behavior, mip/managed LOD, packet retention, bounded cache pressure, sampler OOM,
second-view rollback and missing mutable-view capability. The bilinear smoke
comparison permits one 8-bit step plus 0.00002. Existing format gates are unchanged:
13 format/view cases, exact raw copies; RGB565 accepts either exact direct or
expanded-8-bit normalization within 0.00002; sRGB permits one 8-bit step plus
0.00002. Observed sRGB maxima remain 0.00367844 phone and 0.00114751 Intel.
These are explicit compatibility smoke bounds, not CTS or full DXVK material parity.

All three GPU runs also retain the 48 real decoded menu-frame corpus: 144 plane
uploads, 66,355,200 exact payload bytes, zero plane-sampling error, FNV
`48ab00cfbb66feb8`, five steady uploader memory allocations and zero tracked
uploader handles/bytes at teardown. Counters exclude driver/harness internals.
No GPU validation layer, WSI, live decoder/audio or visible movie test ran.
No FPS/stall improvement, Mali or other-Adreno acceptance is established.

## Synced package and next work

The shared checkout's newer landscape launcher, separate `:game` process,
haptics/Nintendo handling and command-line merge are retained. The installed
v127 launcher APK matches `/home/xhyn/Left4Dead2-v127-launcher-arm64.apk`, SHA-256
`694157cb7b4f253c3e6055c2c06bf49c0ad725b07ab0e86045b64dfd6b864b83`.
Its libmain Build ID is `a5a4e8d6488c839781846e66d5390fb92f9702ad`.
No APK was built/installed or libmain relinked in this binding checkpoint.
This supersedes the older installed-APK identity in the upload-only report;
that earlier evidence remains historical. The accepted fixture sources are unchanged.

Phone package/settings/command-line/driver marker/add-on hashes match the
post-sync baseline. All 73 add-ons remain disabled. Neither launcher nor game
process was running at the baseline inspection; standalone tests did not launch
or control either process. No game/lifecycle continuity is claimed.

Next: implement actual UI DrawPrimitiveUP vertex handling, fixed-function
raster/blend/scissor pipelines and per-frame descriptor/packet retirement. Then
complete the native device/state-block, reset and guest-wrapper lifetime contracts
before publishing a game-facing provider. Accept real moving menu/intro output
against DXVK pixels and visible-frame cadence before Hotel/gameplay expansion.
Keep the retained PGO manifest and `--native-vulkan-probe` on future APK builds.
LAN acceptance and experimental renderer settings UI remain deferred.
