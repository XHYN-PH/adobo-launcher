# Native device-state ownership and custom blocks — November 29, 2026

November 30 continuation: [native object producers](NATIVE_DEVICE_OBJECTS.md) now
implement actual CPU shader/declaration/VB/IB objects and automatic weak-registry
retirement. Their real-data lifetime/roundtrip checks pass host and phone ARM64;
GPU backing and full device integration remain open. The original checkpoint
below describes the preceding state-store implementation and test models.

`device_state.h/.cpp` adds private ownership of programmable bindings, full
snapshots of the implemented internal store, custom `IDirect3DStateBlock9`
objects and conservative state-reset gates. The actual HUD now passes through
a recorded custom block and exported UI state before native offscreen drawing;
the original texture, constant bits and render state are restored afterward.
Host, ARM64 CPU and stock/DD-Turnip GPU checks pass.

**This is not a complete native D3D9 device or predefined all-state block.**
The normal game remains DXVK, with its bridge/controls/launcher unchanged.
Evidence: [accepted runs and exact source hashes](../artifacts/native-device-state-2026-11-29/README.md).
This follows [native UI rasterization](NATIVE_UI_DRAW.md).

## What is implemented

- A fixed 1,024-entry registry identifies trusted native producers' shader,
  declaration, vertex-buffer and index-buffer objects. Each entry supplies its
  kind, buffer size/pool and noexcept private retain/release callbacks. Wrong
  kind, unregistered objects, invalid metadata and duplicate/full registration
  reject. The registry is non-owning; a producer must unregister at destruction.
- Bindings/snapshots retain private object references without retaining a public
  device reference, preventing a device/bound-resource cycle. Getters promote
  owned public references. Entries cannot be unregistered while leases exist,
  preventing slot/address reuse under a live snapshot. The registry remains
  alive through its leases. These are trusted internal registration APIs, not
  validation of arbitrary guest COM pointers or a shader/buffer factory.
- Vertex/pixel shader and declaration/index bindings, 16 stream buffers with
  offsets/strides/frequencies, 256 VS and 224 PS float registers, and 16 integer /
  boolean registers per stage. Float registers store raw words, preserving
  signed zero, signalling/quiet NaN payloads, infinity and denormal bits during
  copies. No shader arithmetic or numeric GPU conformance is implied. Boolean
  constants normalize to FALSE/TRUE; integer words are copied exactly.
- The existing eight-texture UI sampler/stage/render subset, viewport, scissor
  and UI FVF. Declaration and FVF input selections are mutually exclusive in
  this internal store. `export_ui` rejects non-null shaders/declaration or an
  active recording, validates the target CPU facade/extent and copies the UI
  configuration without altering the source. This does not make arbitrary
  programmable game state executable by the UI rasterizer.

Native producers, the device, CPU facade and serialized state owner must satisfy
their lifetime contract. Internal snapshots/leases must not outlive their owner.
All state methods, private callbacks and COM Capture/Apply are owner-serialized;
private callbacks may reenter only unregister_object, not inspect/mutate bindings.
Actual native shader/buffer/declaration COM factories and their GPU backing are
still needed. Tests use reference-counted IUnknown producers for the ownership
contract; those are not production shader implementations.

## Snapshot and custom COM block behavior

`DeviceStateSnapshot` allocates storage at construction. Capture/restore copy all
currently implemented internal values without heap allocation. Owner identity
and reset epoch are checked before restore; foreign, empty, moved-from or old-
epoch snapshots reject. This type is explicitly an internal snapshot, not
D3DSBT_ALL or a complete list of Direct3D device state.

`begin_block` starts recording setters without changing live state; getters
continue to read live values. `end_block` publishes a real COM state block that
owns its device reference. QueryInterface preserves identity; GetDevice returns
an owned device reference. Selected fields/ranges are tracked independently;
repeated setters retain the last value. Unrecorded resources are not captured.
Allocation failure leaves recording active and retryable, with output null.

Capture refreshes only the recorded fields, and Apply changes only those fields.
They allocate no heap memory and reject while another block is recording. Empty
custom blocks legitimately capture/apply no fields. Block contents/private refs
are released before the last block/device reference drops. A closed-facade
guard rejects Capture/Apply; the defensive empty-block case is tested, while
registered producers still require the owner-lifetime contract above.

These behaviors follow Microsoft's
[custom state-block recording](https://learn.microsoft.com/en-us/windows/win32/direct3d9/state-blocks-save-and-restore-state),
[BeginStateBlock methods](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-beginstateblock)
and [selected Capture semantics](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dstateblock9-capture).
The original touch.cpp is unchanged: the standalone adapter records its actual
33-call setup slice. The game is not redirected to this component.

`create_block(D3DSBT_ALL/PIXELSTATE/VERTEXSTATE)` returns D3DERR_NOTAVAILABLE.
The implemented store does not yet cover all render/fixed-function state,
16 pixel plus vertex/displacement texture bindings, transforms, clip planes,
material, lights and palette state needed by the
[complete all-state contract](https://learn.microsoft.com/en-us/windows/win32/direct3d9/saving-all-device-states-with-a-stateblock).
No partial snapshot is relabelled as a complete predefined block. Render-target /
depth bindings need explicit owner handling outside the state block, as already
done by the existing draw-capture guard.

## Internal reset boundary

`reset_state` only replaces this store's defaults and advances its epoch. It
refuses active recording, public custom blocks, registered DEFAULT buffers and
any live DEFAULT CPU texture, including privately retained texture backing.
The new allocation-free `TextureResources::has_default_resources` query uses
the existing registry lock. This is a conservative gate; it may require clearing
internal bindings/caches first rather than distinguishing every public/default
owner. Managed resources remain usable; failed allocation preserves old values
and epoch. Stale internal snapshots reject after a successful transition.

This does not reset Vulkan, swapchains, guest shadows or resource generations,
perform device-lost/cooperative-level transitions, or implement
[IDirect3DDevice9::Reset](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-reset).
The future device owner must retire GPU work, clear appropriate caches and
handle target/default resources and guest wrappers before promoting Reset.

## Verification

Host Clang ASan/UBSan and standalone physical ARM64 CPU suites pass:

- 10,000 allocation-free actual-touch/programmatic restore cycles, preserving
  shaders, declaration/index bindings, every stream/frequency, constant banks,
  UI textures/state and owned getter behavior with public resource counts zero.
- Custom COM identity/GetDevice/lifetime, isolated recording, last-write masks,
  selected recapture/apply, last float/int/bool registers, normalized booleans,
  raw exceptional float bits, nested/invalid rejection and retryable End OOM.
- Four staged reset and three recording allocation-failure points, unchanged
  state/epoch on failure, DEFAULT public/private resource gates, managed object
  usability, stale/foreign snapshot rejection and the 1,024-object registry bound.

The updated real-Vulkan suite renders actual HUD circle/ring/font artwork through
the custom block and `export_ui`, then verifies original texture, constant bits,
FVF and render-state restoration. Final Intel host, stock Adreno 750 ID 8 and
DD-Turnip ID 18 runs pass. Existing numeric bounds remain unchanged: synthetic
max error 0, varying-RHW max 1 host / 0 phone, actual artwork max 1, bound 2.
Each main stress renderer retains 130 draws, 124/124 submit/retire, two vertex
allocations, 21/21 tracked handle balance and 120 allocation-stable frames.

Four exact Android app-target objects compile without relinking libmain.
Full host texture-resource and all 52 factory regressions pass. No TSan or GPU
validation layer ran. There is no FPS/stall, full device/reset, native game/menu,
WSI/lifecycle, Mali or other-Adreno acceptance result.

No APK was built/installed. Final installed launcher SHA remains
`395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`;
device preferences/command line/private files/driver marker match the before-test
snapshot, with all 73 add-ons disabled. No app process was launched or controlled.
PGO, SDL Java, DXVK/DD-Turnip, the newer launcher and existing bridge/fixtures are
preserved. Native game mode remains unavailable before object publication.

Next: actual native shader/declaration/buffer producers, complete predefined state
coverage and device methods, explicit render-target/reset/guest-shadow ownership,
then real menu/HUD/media integration and moving-frame comparisons. Keep PGO plus
`--native-vulkan-probe` for later APK builds; LAN acceptance and experimental
settings UI stay deferred.
