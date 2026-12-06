# Private native COM factory/device — November 30, 2026

The resident native fixture now calls a real `IDirect3D9::CreateDevice`, creates
and binds native resources through `IDirect3DDevice9`, then drives Vulkan through
its actual `DrawIndexedPrimitive` callback. Shader programs compile from the
device's real shader interfaces. This replaces direct fixture-to-raster dispatch
for that explicit development path.

**v135 is built, not installed or phone-tested.** ADB disconnected before the
ARM64 CPU executable could upload. The last verified installed build remains
v134. Normal gameplay still uses DXVK; no live native guest factory/menu is
published. [Exact evidence](../artifacts/native-com-device-2026-11-30/README.md).

## Implemented boundary

[The API](../runtime/renderers/native_vulkan/device.h) and
[implementation](../runtime/renderers/native_vulkan/device.cpp) supply private
factory/device COM identity, owned parent/creation getters, resource creation,
native shader/declaration/vertex/index bindings and constants, twenty sampler /
texture slots, scalar render state, viewport/scissor, standalone target bindings
and scene transitions. Existing CPU texture methods remain limited to their
previous supported formats; shaders initially receive bounded structural checks.
Native pointers must be valid native API inputs, not arbitrary guest addresses.

Draw dispatch validates scene order, index bounds, declared vertex range,
signed base vertex, readable/unlocked buffers, declaration stream bounds,
shader bindings and supported triangle/non-instanced topology. Scalar state is
stored; exhaustive D3D9 value/capability validation remains unfinished. The
synchronous backend checks actual rendering support and returns its real HRESULT.
Getters remain available inside the callback, while reentrant setters, resource
creation and draws reject. Owner serialization is required; multithreaded device
creation is not supported. The borrowed VkDevice and audit storage outlive the
factory, device and children.

The bounds follow the actual native index values and
[DrawIndexedPrimitive's declared range](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-drawindexedprimitive).
COM public child refs retain the device; private state bindings avoid that cycle.
A retained surface can be the last owner of device and factory, and its final
release retires the entire chain. Framebuffers/target leases are released before
the private device, so Vulkan images are destroyed while the owning context lives.

[The ABI generator](../tools/gen_native_device_abi.py) reads the pinned D3D9
header and emits [typed unavailable handlers](../runtime/renderers/native_vulkan/device_unavailable.h)
for its exact 17 factory / 119 device slots. Unsupported HRESULT methods return
failure and known COM outputs are null. Non-HRESULT methods return conservative
values and also diagnose the unsupported call. All such calls are counted and
printed to stderr, even without optional audit storage. `--check` verifies the
generated output and pinned-header hash without rewriting it. This is explicit
partial-provider behavior, not successful placeholders or complete D3D9 conformance.

## Actual rendering connection and limits

[The replay adapter](../runtime/renderers/native_vulkan/fixture_device.h) creates
real device-owned shader/declaration/buffer objects, fills and binds them through
their COM APIs, and calls BeginScene / DrawIndexedPrimitive / EndScene. The
callback reconstructs programmable draw inputs from those actual objects/state;
the whole encoded packet must remain identical to its captured input. The runtime
compiler consumes owned native shader getters and must reproduce all previous
SPIR-V words and ABI maps before the real Vulkan draw executes. Target surfaces
have the real native device as their owner.

**Textures, transforms/clip and reference metadata still come from the captured
packet.** The native texture creator's full BC/HDR/cube/render-target texture
coverage and live GPU texture binding route are not complete. The fixture remains
a one-draw comparison backend; it rejects a second draw on that renderer. Its
temporary native COM compiler is not a persistent live-game program cache.
These constraints are logged (`captured_textures=1`) and are not a live menu or
gameplay performance claim.

CreateDevice is restricted to the supplied offscreen Vulkan context, one color
target, optional depth, hardware vertex processing and supported formats. Window
handles, complete adapter/capability reporting, actual implicit swapchains,
Clear/Present/Reset, full state blocks, other primitive paths and live guest
object publication remain unavailable. In particular,
[GetBackBuffer returns a swapchain child](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-getbackbuffer),
and a normal device has an
[implicit swapchain](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-createadditionalswapchain).
The standalone target is not relabelled as that child; GetBackBuffer fails until
the proper swapchain/container contract exists. This private prototype must not
be selected by the live game factory while those contracts are incomplete.

The existing explicit `buffer_source=resident` fixture selection uses the new
path. With runtime shader source, no offline pack is needed. If an offline pack
is explicitly supplied, it remains a comparison golden; the device callback
still compiles its native COM shaders. Transient fixture and normal DXVK startup
are preserved. There is no new automatic startup experiment or settings UI.

## Verification and remaining work

- Strict host ASan/UBSan contracts pass actual factory/device/child lifetime,
  foreign-resource rejection, scenes, buffer ranges/locks, constants/samplers,
  setter/draw reentry, callback failure/lost-state propagation and unsupported
  output handling. Eighteen constructor allocation failures balance handles.
  Ten thousand validated dispatches allocate no heap in the CPU/mock harness.
  [Tests](../tools/tests/native_device_test.cpp) run with `--device` through
  [the shared runner](../tools/tests/native_buffer_upload_test.py); previous
  buffer and target contract suites also run in the same executable.
- Actual host Intel Vulkan runs all sixteen native COM indexed draws. Every
  output byte matches v134; runtime shader identity, factory/device retirement,
  zero unavailable calls, native objects/textures and GPU handles all pass.
  ASan/UBSan stays enabled in SDL offscreen. Pixel acceptance remains **13/16**,
  exit1 at bound2, with the three known Intel card failures preserved.
- The previous transient/offline stock-logo path and all 88 renderer factory /
  parser/failure/concurrency cases pass. Live game selection remains guarded.
- NDK ARM64 CPU executable and retained-PGO v135 APK compile. ZIP/signature /
  manifest and eleven ARM64 ELF 16 KiB alignment checks pass; only libmain
  changes from v134. Exact main/compiler symbols are archived. No dependency,
  SDL Java, guest bridge or lifted-code regeneration ran.
- The ARM64 executable push failed with no ADB device. No v135 CPU execution,
  physical GPU/in-app readback, preview, normal-game smoke or install ran.
  No app/settings/addon changes were made; the starting snapshot was v134,
  stopped, with all 73 add-ons disabled. Current phone state cannot be reread
  while disconnected. Earlier v134 acceptance does not validate v135.

After reconnection, take a fresh current-state snapshot, run the ARM64 suite,
install the built v135, and run all 20 prepared stock/DD-Turnip draws against
v134 bytes, requiring `NATIVE_COM_DRAW`/`NATIVE_COM` and zero leaks/unavailable
calls. Preserve the known Turnip card002 max3 failure. Check text/logo tap /
Home-resume and normal DXVK visible ready-menu/background/resume, then restore
test configs/marker and exact original 73-off addon bytes.
Copy the prepared scripts into a new `phone-validation/` evidence directory and
capture its own baseline there; preserve this host phase's original snapshot and
failed CPU push. Do not overwrite historical evidence when refreshing state.

Next implementation is the real swapchain/backbuffer/Clear/Present and live
texture/state/guest boundary, integrating the existing native presentation with
this device. Complete relevant state-block/reset/capability contracts before
publishing native game mode, then join live menu/media/input. Hotel, measured
FPS/stalls, full-game stability, physical device loss and broader Adreno/Mali
acceptance remain open. LAN and experimental settings UI stay deferred.
