# Offline L4D2 shader comparison

This is the M2B host tool. It uses the actual pinned DXSO compiler and the
public vkd3d-shader 2.2 API. It does not build/install an APK, change the game
renderer, rebuild SDL/driver libraries or enable an experimental UI.

Implementation:

- [DXSO adapter](dxso_compile.cpp) and [builder](build_dxso.py).
- [vkd3d API adapter](vkd3d_compile.cpp) and [builder](build_vkd3d.py).
- [Corpus/timing/validation runner](run.py) and
  [SPIR-V inventory reader](spirv_reflect.py).
- [Results and integration decision](../../docs/SHADER_TRANSLATION.md).

## Sources / build

Keep `reference/dxvk-gplall` at the existing GPLALL 2.6.9-1 source plus local
patches. Do not run `tools/build_renderer.py` for this tool. The builder reads
the existing Vulkan/SPIR-V/native headers and compiles host objects separately.

`reference/vkd3d-2.2` comes from Wine's
[official 2.2 source archive](https://dl.winehq.org/vkd3d/source/vkd3d-2.2.tar.xz).
Archive SHA-256:
`6f8cdbfc52e36eb74ab6aff42b1e958c3d9af912ab8f23d16d63711f2bab051b`.
The local Perl dependency is JSON 4.10 in
`reference/vkd3d-host-deps/JSON-4.10`, from
[CPAN](https://cpan.metacpan.org/authors/id/I/IS/ISHIGAKI/JSON-4.10.tar.gz).
Both downloaded archives, exact hashes and original URLs are recorded in
`artifacts/shader-translation-2026-11-28/source.json`. Sources are already
present in this checkout. On a new checkout, verify those hashes before
extracting into the named new directories; preserve existing modified copies.
No global package installation is required. Host tools: Clang C/C++, make,
Perl/JSON, bison/flex, widl, glslangValidator, spirv-val and spirv-dis.

From the project root:

```bash
python3 tools/shader_compare/build_dxso.py \
  --output artifacts/shader-translation-2026-11-28/dxso-build --jobs 3
python3 tools/shader_compare/build_vkd3d.py \
  --output artifacts/shader-translation-2026-11-28 --jobs 3
python3 tools/shader_compare/run.py \
  --dxso artifacts/shader-translation-2026-11-28/dxso-build/dxso-compile \
  --vkd3d artifacts/shader-translation-2026-11-28/vkd3d-compile \
  --output artifacts/shader-translation-2026-11-28/new-comparison
```

Every comparison output directory must be new. The runner verifies fixture and
shader hashes, deduplicates the five shader inputs, uses one host CPU, alternates
compiler order, retains first-call timing separately, and collects 60 subsequent
API timings per shader/profile by default. File I/O, SPIR-V validation and
reflection/link setup are outside those timings. DXSO measures analyze+compile;
vkd3d measures shader_compile. ABI setup cost is recorded separately. These
are host API measurements, not GPU execution or Android/gameplay benchmarks.

The vkd3d adapter explicitly maps VS outputs to the consuming PS signature.
Its native prototype descriptor convention is VS set 0 / PS set 1, with every
source register mapped in the metadata. The cache identity must include the
consuming PS signature and relevant state/profile, not only the VS bytecode.
This corpus has one PS partner per unique VS; the runner rejects ambiguous
partners rather than silently reusing the wrong vertex variant.

`portable` uses the explicit f32 denormal ANY mode. `strict` requests float
controls and retains the compiler's f32 flush-to-zero requirement. The latter
requires device support; the former is not proof of numeric equivalence. No
profile is automatically enabled in the game. `strict-no-extension` is a
controlled negative case and must fail on the tested character vertex shader.

## Checks and limits

The runner validates generated modules for Vulkan 1.1, inventories interfaces,
constant layouts and capabilities, checks scalar/vector locations/components/
types/shapes without assuming maintenance4, and checks descriptor payload
layout collisions. It exits unsuccessfully when a module or pair fails.
This is not a substitute for Vulkan pipeline/device validation or rendered
pixel comparison. Shared DXSO raw bindings still need the normal backend's
state/descriptor population and remapping; compatible types do not prove that
two shader stages can share the same payload values.

`--unpaired` deliberately omits the vkd3d varying map. The four fixture pairs
must fail for both vkd3d profiles. This is the actual inter-stage regression
control, rather than a synthetic shader that resembles our implementation.

`build_dxso.py --sanitize` instruments actual DXSO/compiler/support/adapter
sources. Its generated host SHA1 support copy returns immediately on an empty
update, avoiding the upstream NULL/zero memcpy called by an empty shader key.
The original shared source and Android library remain untouched. Empty/`abc`
SHA1 vectors are checked before translation. The generated support file/hash
is recorded in build.json. This support guard is not a shader translation patch.

`build_vkd3d.py --sanitize-adapter` instruments the C++ adapter only; its C
library retains the normal pinned build. Use a separate output directory to
keep the normal timing binary. For sanitizer checks, set
`ASAN_OPTIONS=detect_leaks=1:halt_on_error=1` and
`UBSAN_OPTIONS=halt_on_error=1`. The accepted sanitizer run and controlled
failure checks are preserved in the evidence directory. No native Vulkan
draws, full scenes, numeric edge-case equivalence or FPS gains are established.
