# Runtime native shader compilation — November 30, 2026 / v132

The native development backend now compiles real D3D9 shader bytecode on Android
through pinned **vkd3d-shader 2.2**, producing SPIR-V and the native attribute /
descriptor / constant-bank ABI in memory. The private replay path can render
without an offline `.l4vk` file. Normal gameplay remains DXVK; the live native
Device9 and interactive native menu are unfinished.

Installed **132 / 0.132.0-runtime-native-shaders**:
[APK and exact evidence](../artifacts/native-runtime-shaders-2026-11-30/README.md),
SHA-256 `b243e6ae31ce89bce295302def13983cec04b2eaafe447f36f9d7f16876c3a3e`.
Main Build ID: `ebfaa0ee550c9c21507835069bf7ae3205834757`.

## Runtime implementation

`shader_compiler.h/.cpp` accepts bounded SM2/SM3 vertex/pixel token spans or
validated native COM shader interfaces. It uses the pinned public scan,
varying-map and compile APIs. Vertex output mapping depends on the consuming
pixel shader, with vertex descriptors in set 0 and pixel descriptors in set 1.
The adapter checks reflected input locations/semantics, descriptor kinds and
bounds, constant layouts, and paired scalar/vector interfaces before returning
an immutable program. Unsupported capabilities/interfaces reject; this is not
an implementation of all D3D9 shader/state variants or a general SPIR-V validator.

The native profiles preserve the previous compiler choices: portable f32
denormal ANY, plus the explicit reference profile with refactoring disabled and
signed-zero/Inf/NaN preservation. Existing Vulkan initialization checks the
reference profile's float-control requirements. No GPU-model whitelist or
automatic profile experiment is added.

The existing dynamic float-bank repair is ported from the offline packer:
only relatively indexed float arrays expand to 256 VS / 224 PS registers,
using fresh constant IDs. Arithmetic and original constants stay unchanged.
The pinned legacy emitter stores integer/bool banks in float4 payload blocks
and interprets their bits in shader code; runtime reflection follows that real
layout. Bool uploads retain the established first-word-per-stride packing.
All tested modules and ABI maps match their saved offline packs exactly.

The compiler owns a bounded in-memory LRU: default 64 programs / 32 MiB of
accounted code/key/ABI payload. Identity includes complete VS and consuming PS
bytecode and numeric profile; compiler version/options are fixed for the
instance. Future state-dependent variants must extend that identity. Raw-span
warm hits allocate no heap memory. The COM overload obtains owned bytecode
copies, so that allocation-free claim does not cover the COM copying step.
Oversized programs can be returned without caching; immutable shared programs
survive eviction/clear. This is not a hard bound on every allocator overhead
or caller-held program. No disk cache, async compiler or Vulkan object is added
to this CPU cache. Cache methods serialize requests; library calls also serialize
across instances to cover global lazy initialization.

Compile/scan errors preserve diagnostics, publish no partial program and permit
retry. Failed vkd3d compilation does not transfer code ownership; its potentially
stale output pointer is cleared before cleanup. Allocation-failure checks cover
the adapter/cache, not injected failures of every allocation in the C library.

## Android build and private replay

`tools/build_native_shader_compiler.py` builds only the shader library and common
support out of tree. It uses the existing source under `reference/vkd3d-2.2`,
NDK 27.2.12479018 / API31, no source patch and a versionless
`libvkd3d-shader.so` SONAME with 16 KiB LOAD alignment. Compiler source, flags and
library hashes are recorded. A separate host build instruments both the adapter
and actual compiler C library with ASan/UBSan. No SDL or driver builder runs.

CMake imports the Android shared library only under `--native-vulkan-probe`.
The APK contains its LGPL notice/source/build information. This is Wine's CPU
shader translator, not its D3D12 renderer. All ten previous native libraries
remain present; only libmain changes, with the compiler added as library eleven.
Signature, ZIP/CRC and all eleven 16 KiB ELF alignment checks pass. PGO manifest
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6` is retained.
Exact main/compiler symbols are archived; the compiler has no GNU Build ID and
is identified by its archived ELF SHA-256.

Private `files/renderer-test.conf` can explicitly request:

```ini
renderer=native-vulkan
mode=fixture-replay
shader_source=runtime
shader_profile=portable
reference_anisotropy=4
```

`fixture-present` also accepts these keys. Profile `reference` is explicit;
anisotropy is the saved comparison's effective reference setting, not a new
forced game setting. Selection freezes at startup; invalid values reject native
fixture selection. Default source remains `offline`, and normal DXVK startup
does not invoke this runtime compiler. No settings UI is introduced. Replay
still requires its bounded `.l4draw` inputs and `draw-capture.conf`, but runtime
mode neither reads nor requires `.l4vk`.

## Verification

- Host and physical ARM64 CPU suites pass **21 real menu/world/body/profile
  cases**: emitted shader words, input maps, descriptor maps and constant-bank
  extents are byte-exact against saved packs. All 42 stage modules pass
  `spirv-val --target-env vulkan1.1`. The corpus needs six unique compiled pairs;
  15 remaining requests hit the cache. Host ASan/UBSan instruments the real C
  library as well as the adapter; ARM64 CPU execution is not sanitized.
- 10,000 allocation-free raw-span warm hits, same-VS/different-PS and numeric-
  profile identities, LRU/clear with retained programs, oversized cache bypass,
  malformed-source recovery, 64 adapter OOM rollbacks, one compile / 399 hits
  across four threads, and actual native COM shaders after public refs drop to
  zero pass. No TSan or general concurrent device-state acceptance ran.
- Host production Vulkan rendering consumes runtime-compiled shaders and real
  resource roundtrips for all 16 menu cases. Every shader/ABI matches offline
  output; every native readback preserves the prior baseline. Sanitizers and
  retirement pass with SDL offscreen. **Pixel acceptance stays 13/16** against
  phone references, with the same three Intel card failures and bound 2.
- On v132, **20 phone stock/DD-Turnip menu/world/body cases** render from `.l4draw`
  alone in fresh test directories. Every `.l4vk` is absent before/after; logs
  record runtime vkd3d compilation, zero pack reads and zero DXVK rendering calls.
  All 20 native readbacks match v131 byte-for-byte and retire their resources.
  **Pixel acceptance remains 19/20**: Turnip menu card002 still has max error 3
  beyond the unchanged bound 2. It remains failed.
- Stock text and Turnip logo runtime-compiled previews pass tap/crop and one
  same-process Home/resume each, retiring **635/635** presentation requests with
  zero tracked handles. These are isolated static previews, not engine-menu
  navigation.
- Normal DXVK menu/background startup and Home/resume pass in PID **28143**;
  saved screenshots show the ready menu before/after. Telemetry records
  `dxvk,dxvk,game`. Normal startup does not select the runtime compiler.
  Existing fixture CPU/constant/BC/mutation checks and 80 renderer-factory /
  parser/failure/concurrency cases pass.

Initial adapter tests caught overly restrictive CBV/bool-layout guards, corrected
against the existing emitter without shader arithmetic changes. Device harness
retries corrected historical baseline paths and the older text coverage result.
The final normal test corrected ADB command-line quoting and accepted the game's
rotating background03 filename. Original failed logs remain archived; these
harness issues are not relabelled as app/renderer failures or accepted tests.

Final test configs are removed and the original system-driver marker remains
absent. Launcher/LAN prefs, cmdline, game directory and private-file list match
the initial snapshot. Normal engine startup again removed the disabled orphan
`daybreak_v4.vpk` from its list; its 72-disabled rewrite is saved and the exact
original **73-disabled / zero-enabled** bytes restored. No addon is deleted.
v132 remains installed and the app is stopped. Java pointer input, newer launcher,
controls/HUD/LAN, normal media, DXVK/DD-Turnip and lifted/PGO work are preserved.

Next: persistent GPU buffer uploads/renaming and draw submission using the new
objects and dirty ranges; then complete the required native device/target/state /
guest-wrapper integration for a live interactive menu. The numerical case,
full menu/media sequencing, Hotel, measured FPS/stalls, physical device loss and
other-Adreno/Mali acceptance remain open. No gameplay performance gain or full-
game stability is established. LAN and experimental settings UI remain deferred.
