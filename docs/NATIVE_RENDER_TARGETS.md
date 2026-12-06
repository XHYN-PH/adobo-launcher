# Native owned render targets — November 30, 2026

Native resident fixture draws now use owned color/depth targets instead of
creating private attachments directly. [RenderTargets](../runtime/renderers/native_vulkan/render_targets.h)
provides GPU image/view ownership, real standalone D3D9 surface interfaces for
an actual device owner, binding validation and frame-fence leases. This is a
required part of the future native device, not a published game-facing Device9.
Normal gameplay remains DXVK; interactive native menu integration remains open.

Installed checkpoint: **134 / 0.134.0-native-render-targets**, SHA-256
`b8564e13ae95089ee650bfba37b6cb5095beff657577678111d36199a6301c95`.

Exact commands, source hashes, failures, APK and symbols are in
[the evidence directory](../artifacts/native-render-targets-2026-11-30/README.md).

## Ownership and binding contract

[The implementation](../runtime/renderers/native_vulkan/render_targets.cpp) owns
single-sample DEFAULT-pool A8R8G8B8/X8R8G8B8 color and D16/D24S8 depth targets.
Color images have compatible linear/sRGB views of the same mutable-format BGRA
storage. Format/image properties, dimensions, memory type and a 256 MiB budget
are checked by capabilities, without a GPU-model list. Device-local memory is
preferred; lazily allocated memory is excluded. Creation has complete rollback.
Image layout transitions and render-pass/framebuffer lifetimes remain the caller's
responsibility; this module does not infer hazards from D3D9 calls.

When given a real device owner, `create_surface` returns an actual
`IDirect3DSurface9`, with COM identity, descriptors, device/container getters,
private bytes/IUnknown data and owned getters. Public-ref zero can leave private
binding/frame leases alive without a device-child reference cycle. Owner methods
and all public/private reference transitions are serialized. The device and
borrowed VkDevice outlive all leases; the facade outlives its binding manager.

Internal GPU-only creation accepts no COM owner. It cannot publish a COM surface
or invent a fake device. Production fixtures use this path. Test-only full-ABI
owners check the COM behavior independently. Standalone
[GetContainer](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dsurface9-getcontainer)
returns the actual creating device through QueryInterface, with an owned ref.
CPU locking/DC access, MSAA/MRT, shared handles, other formats and texture-backed
or swapchain-child surfaces are not supplied by this component.

`TargetBindings` retains one color target and optional depth. It rejects foreign
surfaces/kinds and checks depth size/sample compatibility when exporting a draw
pair, permitting ordinary intermediate binding changes. Setting color resets the
viewport to the target's full size, as required by
[SetRenderTarget](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-setrendertarget).
An explicit viewport is bounds/finite checked. Capture, bindings and owned getters
allocate no heap after resource creation. Internal `clear` unbinds for teardown;
it is not full Device9 Reset. Live target counts include private leases and must
join the future device's DEFAULT reset guard.

`BufferBatch::keep(TargetPair)` joins target leases to the existing geometry
submission fence. It accepts target-only batches and verifies the same VkDevice.
Pending work retains targets after public references/bindings/snapshots disappear.
Timeout keeps ownership, successful retirement releases it, and unknown/device
loss quarantines target image/memory/both views along with the submission fence.
This is component failure containment, not complete physical device-loss recovery.

The [production fixture](../runtime/renderers/native_vulkan/fixture.cpp) creates,
binds and uses these actual target views in its indexed raster draw. Existing
`buffer_source=resident` explicitly opts into the joined path; no startup default
or settings UI is added. Previous transient rendering remains available. Captured
viewport, color format, depth D24S8 recipe, shaders and arithmetic are unchanged.
Framebuffers are destroyed before attachment leases. A `NATIVE_TARGETS` teardown
line reports two allocations, no targets/handles and no unsafe work on completion.

## Verified scope

- Host ASan/UBSan contracts cover real surface identity/container/getters,
  private-data OOM, binding/reset-to-full-viewport, incompatible/foreign targets,
  GPU-only ownership boundaries, five Vulkan creation rollbacks and budget/
  C++ allocation rejection. Ten thousand binding/capture/getter cycles allocate
  no heap. A mocked pending fence is the sole remaining owner before retirement;
  unknown submission retains all five target/fence native handles conservatively.
- The earlier buffer ownership/dirty/flush/queue retry suites still pass, including
  10,000 allocation-free update cycles. The new target tests run them directly.
- Host Intel and physical stock/DD-Turnip GPU suites render 121 frames in each
  linear/sRGB branch, including 120 steady frames with two fixed target memory
  allocations. Every batch retires with no tracked handles. Raw BGRA clears are
  exact on both phone drivers; host sRGB differs by at most one channel level.
  These clear/readback tests do not measure gameplay FPS or public Clear APIs.
- The same GPU executables also rerun both old/new-buffer memory branches,
  each with 123/123 submissions retired and three fixed buffer allocations.
  Forced noncoherent remains branch coverage; physical memory may be coherent.
- All sixteen host resident indexed menu draws retain the previous v133 native
  image bytes, with no sanitizer/resource failures. Pixel acceptance remains
  **13/16**, exit1 at the unchanged bound2. The old transient/offline logo path
  also passes. No threshold or shader arithmetic was changed to obtain a pass.

Phone matrix/presentation/default-game and final restoration results are recorded
in the evidence directory. All 20 phone menu/world/body draws preserve v133 bytes;
19/20 pass pixels, with Turnip card002 max3 still failed at bound2. Native stock
text / Turnip logo viewers retire 698/698 presentations through tap/Home-resume.
Normal DXVK visible menu/background and same-process resume pass in PID10117;
screenshots/focus were checked. Original preferences/cmdline/private files/marker
and exact 73-off addon bytes are restored; v134 is stopped. No GPU validation
layer, physical loss, cross-device,
full reset or full-game stability acceptance is implied. Next is the native
device/guest boundary connecting live resources, draws, targets and state to
menu/media/input, followed by Hotel and measured performance. Keep 73 add-ons
off; LAN and settings experiments remain deferred.

The [target contracts](../tools/tests/native_target_test.cpp) run through
[the buffer contract runner](../tools/tests/native_buffer_upload_test.py) with
`--targets`. The [target GPU suite](../tools/tests/native_target_gpu_test.cpp)
uses [the shared host/ARM64 runner](../tools/tests/native_buffer_gpu_test.py) with
the same flag, retaining the existing buffer regressions.
