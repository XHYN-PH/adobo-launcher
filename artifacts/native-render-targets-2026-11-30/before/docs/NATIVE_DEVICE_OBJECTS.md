# Native shader, declaration and geometry objects — November 30, 2026

`object_resources.h/.cpp` supplies real CPU-backed D3D9 vertex/pixel shaders,
vertex declarations and vertex/index buffers for the native device under
construction. They register with the existing programmable state store, so
bindings, internal snapshots and custom COM state blocks now retain production
objects rather than test IUnknown models. This is source work under the native
development flag; **no new APK was built or installed**. v131 remains installed
and normal gameplay remains DXVK.

Host ASan/UBSan and standalone phone ARM64 CPU tests pass with all 16 actual
stock/DD-Turnip menu packets. Recovered shader, declaration, geometry, stream and
constant data reconstruct each packet byte-for-byte. The actual Intel Vulkan
fixture renderer consumes those reconstructed packets and produces all 16
readbacks byte-identical to the saved native baseline, with balanced resources
and clean ASan/UBSan in SDL offscreen mode. Pixel acceptance against the phone
DXVK references remains **13/16**, with the existing three card failures and
unchanged bound of 2. These results do not complete a live native menu.

Exact commands, source hashes, failures and outputs:
[evidence](../artifacts/native-device-objects-2026-11-30/README.md).

## Objects and ownership

- All five producers implement their actual pinned D3D9 COM interfaces, including
  QueryInterface identity and owned GetDevice references. Buffers also expose
  IDirect3DResource9. Wrong interfaces, invalid inputs, unsupported shared handles,
  size/budget/registry overflow and allocation failure reject with null creation
  outputs. There is no successful unsupported device-method stub.
- Each public reference retains the owner device. Private references from state,
  snapshots and `NativeObjectLease` retain only the resource backing, avoiding a
  device/bound-resource cycle. A getter or lease `acquire()` promotes an owned
  public reference. The device owner must outlive private consumers and serialize
  factory/state/resource operations and final reference transitions.
- `ObjectRegistration` identifies a non-owning registry slot by pointer and
  generation. A producer automatically retires it at final private destruction;
  the weak registry token also tolerates release of a public child after the
  state facade closes. No raw DeviceState destruction callback is retained.
- Resource identities are monotonic within a factory. CPU consumers use identity
  plus generation rather than caching a recyclable COM address alone. Defaults
  are 128 MiB aggregate payload and 16 MiB per buffer; the existing state registry
  holds 1,024 objects. These are internal bounds, not advertised game capabilities
  or a bound on all heap/private-data overhead.

Shader objects copy explicit, bounded SM2/SM3 token spans, checking stage,
instruction/comment boundaries, END and sampler declarations through the existing
packet parser. **They do not yet compile or fully validate shader semantics.**
GetFunction supports a size query and follows the pinned DXVK-native reference's
bounded copy behavior. Declarations preserve their END element and implement
GetDeclaration's output count; the count is not a caller capacity. Validation
currently accepts the default declaration method, 16 streams and the supported
element types, with bounded offsets and unique semantic/index pairs. The future
game-facing entry points still need safe guest-span decoding and compilation
before exposing executable shaders.

Primary API references: [GetFunction](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dvertexshader9-getfunction),
[GetDeclaration](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dvertexdeclaration9-getdeclaration).

## Buffer writes and upload preparation

Buffers preserve descriptor size, usage, pool, FVF/index format, managed priority
and per-resource private data. Private byte copies and IUnknown data handle size
queries, MOREDATA, replacement, Get/AddRef, Free/Release and destruction. Reentrant
releases observe the replacement/removal; destruction closes the map before
releasing its contents. Allocation failures preserve old private values and
release temporary interface references.

Locks validate ranges and flags, support size-zero remainder and up to 32 nested
locks, and pair Unlock in LIFO order. READONLY rejects WRITEONLY/discard/nooverwrite
combinations and does not change generation. DISCARD/NOOVERWRITE require DYNAMIC;
nested DISCARD is currently rejected. DISCARD invalidates the entire CPU payload.
NO_DIRTY_UPDATE is accepted as a hint, but writable buffer unlocks still publish
their changes: these buffer objects have no separate AddDirty API. DEFAULT,
MANAGED and SYSTEMMEM backing is supported, with DYNAMIC+MANAGED and SCRATCH
rejected. Draw consumers reject while any lock remains outstanding.

The existing bounded, non-consuming 32-write journal tracks byte ranges for
independent upload consumers. `copy_upload` returns only the enclosing changed
range, or conservatively the whole buffer for initial/expired/unknown history.
`copy_range` copies an explicit consumer-selected range. Both write into
caller-owned storage without allocation; MOREDATA writes metadata and no partial
payload. Consumers advance their generation only after successfully submitting
all returned bytes. These APIs prepare CPU bytes; **GPU buffer allocation,
renaming, upload scheduling, cache reuse and draw-range calculation are still
needed**. No GPU lock/fence is skipped and no FPS improvement is established.

The existing internal reset guard recognizes live DEFAULT buffers, including
privately bound objects. This remains a conservative state-store reset gate,
not a complete Device9 Reset or device-loss implementation.
Primary lock reference: [vertex-buffer Lock](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dvertexbuffer9-lock).

## Verification and limits

Both final CPU suites check actual COM identity, descriptors/functions, public /
private lifetime and getter promotion, custom blocks/internal snapshots, DEFAULT
reset gates, dirty ranges, independent consumers, history expiry, nested locks,
private-data ownership/reentry/OOM and facade closure. They also exercise:

- 10,000 allocation-free lifetime/restore cycles and 10,000 write/copy cycles.
- 20 injected creation failures with complete registry/payload/device-ref
  rollback, successful retries and the 1,024-entry boundary.
- 40,000 public AddRef/Release pairs across four threads with one reference
  retained by the owner. This is not general concurrent state/final-release
  acceptance or a TSan run.
- All 16 real menu packets reconstructed byte-for-byte after public resource
  references drop to zero, using private backing and owned getters.

The optional GPU adapter lives only in tests. It feeds recovered COM data into
the production fixture renderer; textures, raster state and precompiled SPIR-V
remain from the original capture. This is not live Device9 Draw/Present or a
runtime shader compiler. Final host output is byte-identical to all saved
native images, and all owned Vulkan handles retire. Three pre-existing Intel
pixel failures remain failures; no threshold changed. No new phone GPU, WSI /
Home-resume, physical-loss, other-Adreno or Mali acceptance ran.

An initial desktop run and an explicit X11 retry report a 50,048-byte / 913-
allocation leak. A minimal SDL_Init/SDL_Quit executable with no resource or
Vulkan code reproduces exactly that report, and its saved process map resolves
the allocation frames to libX11. The final headless Vulkan run uses SDL's
offscreen backend, keeping leak detection enabled and passing sanitizers. The
original diagnostic failures are preserved; this does not repair desktop X11.

Two production objects compile using the Android app-target flags, without
relinking libmain. Existing state, texture-resource and 56 renderer-factory
regressions pass. Launcher, SDL Java pointer input, HUD/controls/LAN, PGO,
DXVK/DD-Turnip libraries, menu media and all other renderer sources are preserved.
All 73 add-ons remain disabled. LAN and experimental settings UI remain deferred.

Next: connect these producers and CPU textures to the native device's live
shader compilation, buffer/texture uploads, draw submission and target ownership;
complete the state/guest-wrapper/Reset contracts required by actual menu calls.
Then join menu/media/input and test the interactive result on stock/DD-Turnip.
The single outstanding Turnip card numerical case remains open. Full native
menu, Hotel, performance/stall and full-game stability acceptance are unfinished.
