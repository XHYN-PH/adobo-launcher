# M2C native character-body replay — November 28, 2026

Accepted package **v123 / 0.123.0-native-body-fixture**:
`Left4Dead2-v123-native-body-arm64.apk`, SHA-256
`1c022e46d21d9a841f9da9ed922df02cd6c5ef46890385bfc332aae1ef9d55d1`.
Retained PGO manifest SHA-256:
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
The `--native-vulkan-probe` development flag remains enabled. Normal gameplay
continues through DXVK. Read [the body report](../../docs/NATIVE_BODY_FIXTURE.md).

## Accepted phone evidence

Device `10CF9U16AP005KP`, Vivo V2425A / Adreno 750, Android 17. Both driver
paths use the same v123 APK. These are different captured body poses/projections,
compared with their own saved DXVK references, not with one another.

| Directory | Driver | Max RGBA byte error | Different bytes | RGB coverage |
| --- | --- | ---: | ---: | ---: |
| `body-turnip-c` | DD-Turnip | 1 | 182 | 5,594 |
| `body-turnip-repeat` | DD-Turnip | 1 | 182 | 5,594 |
| `body-stock-c` | System | 0 | 0 | 129,959 |
| `body-stock-repeat` | System | 0 | 0 | 129,959 |

Each completes one actual indexed Vulkan draw (8,088 Turnip / 7,568 stock
triangles), waits the GPU submission fence, reads back colour and releases
all 67 tracked handles including 22 memory allocations. No D3D9/DXVK rendering
calls, guest PE execution or native WSI presents occur in this test path.
There was no GPU validation layer. This is one phone, not cross-device evidence.

The original world-draw gate is unchanged: maximum byte error <=2, at least
4,096 visible RGB pixels, one completed draw and zero tracked live handles.
Both body masks match their references exactly; both repeat readbacks are
byte-identical. `accepted-results.json` independently recomputes errors,
coverage and repeat hashes. `body-*-c/` also holds native/reference PNGs and
cropped reference-left/native-right comparisons. Heads/accessories are separate
passes and absent from both images; no whole-character/frame claim is made.

`world-turnip-regression` (legacy filenames) and `world-stock-regression`
(canonical filenames) use the original portable world shader packs. Their
readbacks remain byte-identical to v121's accepted native outputs: max error
2 Turnip / 0 stock, 53 tracked handles created and destroyed per run.

`unsupported-profile` is a deliberate CRC-correct profile-3 negative test:
rejected by the actual native path before Vulkan initialization, zero draws/
handles, no image or DXVK substitute. Profiles 1 and 2 are explicit; other
values do not silently select a looser policy.

## Retained implementation

- Native fixture renderer accepts category world/body and canonical
  `fixture.l4draw`/`fixture.l4vk`, retaining `opaque.*` when canonical input is
  absent. Exact packet/companion identity is required. No settings UI changed.
- Seven active body inputs are expanded from the actual captured declarations,
  retaining raw SHORT2 weights on Turnip, converted weights/private normal
  variant on stock and actual auxiliary streams. Boolean registers are padded
  to the reflected stride; all used body inputs/resources are bound. Missing
  active semantics/streams and NULL textures still reject; a general dummy
  resource policy is not implemented.
- BC3 normal textures use the existing queried native compressed format path.
  XRGB texture views force alpha one. The existing world path and shared
  character/game compatibility code retain their behavior.
- The vkd3d 2.2 original body VS declares only 61 float constants while its
  `c60[a0]` accesses use the larger bone bank. The packer now repairs dynamically
  indexed float-bank array bounds to 256 VS / 224 PS registers and reflects the
  repaired module before constant upload. Only the two body VS modules in the
  original five-shader corpus change. Array-length IDs are added separately;
  original constants and every arithmetic/other instruction remain unchanged.
  This is a bounded SPIR-V/ABI integration repair, not a library rebuild.
- Accepted body compilation explicitly disables REFACTORING_ALLOWED with
  vkd3d 2.2's public global-flag override, retaining f32 ANY denormals. Profile
  2 (`reference-any-denorm-signed-zero`) requires SignedZeroInfNanPreserveFloat32.
  The native device queries that property and requires Vulkan 1.2 core float
  controls or the KHR extension. Both actual drivers passed the core path.
  Older extension-path and unsupported-capability devices were not tested.
  This is not general exceptional-input or strict-FTZ numeric acceptance.

No DXVK, SDL3, Turnip, AdrenoTools/proxy, hook or shared vkd3d library was rebuilt.
The host C++ compiler adapter was rebuilt against the existing pinned library.
Only libmain differs among the ten packaged libraries versus v121; every ELF
retains >=16 KB LOAD alignment (`v123-packaging.json`). The launcher and local
SDL Java pointer-input fixes are retained. No Git reset/clean or regeneration ran.

## Attempts and exclusions

- v122, SHA `a4af803d98b8246fee746feff41547e0897b0ddfa39c26849d09f67b3d121b20`,
  added the basic body path/XRGB swizzle. `body-turnip-a` and `body-stock-a`
  used the uncorrected 61-register shader bank; both completed but produced
  incorrect geometry/images (max error 255). Neither is accepted.
- `turnip-fixed` / `stock-fixed` add only the bank-size repair using the original
  portable shader profile. On the same v122 APK, stock `body-stock-b` becomes
  byte-exact. Turnip `body-turnip-b` has matching coverage but 244 differing
  bytes; three pixels exceed the fixed gate, with max error 56. Its comparison
  JSON/PNG and the original outputs are retained; this run is not accepted.
- An initial `portable-reference` compiler experiment omitted float-controls
  target support and correctly failed with E2004. `reference-math/` retains
  that failure. No corresponding report/pack was produced or run on-device.
- `reference-math-float-controls/` advertises the required extension, compiles
  the two body VS variants plus shared PS, and records their exact hashes,
  metadata, SPIR-V, disassembly, validation and interface/descriptor checks.
  v123 adds the explicit runtime capability gate/profile identity. This profile
  passes the unchanged gate on both actual drivers (`body-*-c` and repeats).
  No threshold change, pixel mask exclusion or reference-image substitution
  contributed to acceptance.

The two accepted body shaders' bounds remain explicitly repaired in the final
packs; turning off arithmetic refactoring alone does not repair that ABI error.
The one-pixel large Turnip difference in `body-turnip-b` is an observed arithmetic-
profile sensitivity; this record does not isolate a single shader instruction.

## Host verification / provenance

- `turnip-cpu-test.log`, `stock-cpu-test.log`, `*-reference-cpu-test.log`:
  ASan/UBSan execution of both actual body packets, raw/converted weight values,
  auxiliary stream contents, bool-bank padding and missing-input rejection.
- `bank-repair-test/result.json`: all five actual original shaders; exactly two
  banks repaired, original arithmetic/constants preserved, idempotence, and
  Vulkan 1.1 SPIR-V validation. Final packs are validated/reflected after repair.
- The new C++ compiler adapter was compiled with ASan/UBSan and compiled all
  three reference-profile body modules (two deterministic in-process outputs
  each). Its pinned C library was not sanitizer-instrumented. Both VS/PS scalar/
  vector interface and descriptor-layout checks pass. These are not GPU layers.
- `turnip-reference/fixture.*`, `stock-reference/fixture.*`: final companions
  and provenance, including numeric policy, compiler/source output hashes,
  repaired bounds, fixed reference anisotropy 4 and final ABI maps. Original
  `.l4draw` packets remain unchanged from the M2A corpus.
- `build-v122/`, `build-v123/`: APK build/sign/alignment verification, PGO
  identity and package hashes. Exact `v122`/`v123` native symbols and source
  snapshots are retained. `v123-libmain.so.gz` passes gzip integrity checking;
  `v123-symbols.txt` identifies the matching build ID.
- `before/` contains affected source/docs and pre-test phone files. The final
  handoff/source hashes/device state identify cleanup and preserved settings.
  Historical v121 factory/parser/M1 frame-loop checks were not rerun as a full
  acceptance suite; their owning sources are unchanged by this checkpoint.

## Normal game / continuation

`normal-v123/` records the normal DXVK/Turnip Hotel launch, world/weapon/HUD
rendering, touch input and same-process resume checks, followed by return to
an animated menu. The first startup collection establishes process survival,
not visible-map acceptance; the later Hotel capture and inspected screenshots
establish the bounded visible check. Final cleanup/settings/hash results are
in `final-device-state.json`. All 73 add-ons stay disabled; LAN remains deferred.

There is no FPS/stall or full-game/cross-device stability claim. Next is native
world/body presentation through SDL plus presentation/lifecycle hardening, then
native game-facing resources/state for menu/media. DXVK remains the game default.
`run-native.py` reproduces the device fixtures with a fresh tag and supports
legacy world filenames; it intentionally changes private test/driver overrides
and requires cleanup/restoration afterwards. Its default body packs are the
final reference-profile companions, not the earlier failed prototypes.
