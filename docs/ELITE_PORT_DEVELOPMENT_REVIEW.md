# Elite port-development review — December 4, 2026

**Page-by-page text review finished.** This is the wider live Discord follow-up to
[the initial screenshot/source comparison](PORTKIT_WORKFLOW_ANALYSIS.md).
The authenticated browser is now accessible. Implementation, builds and phone
testing remain paused; this document does not authorize them.

## Review coverage and method

The current server-wide search is `from:elitev2.0`, without a topic filter.
It initially reported **9,040 results / 362 pages**. The accepted restarted pass
read and scrolled pages **1–362**, observing **9,038 unique result IDs**. The
final page had 14 results and Next was disabled. The displayed total changed
to 9,039; page 314 initially returned 24 entries and returned 25 on a later check
(the extra was already read on page 315). This leaves a one-entry difference
between the final index count and observed unique IDs. The changing UI is not
an immutable archive; do not claim an exact 9,040-message export. Earlier
keyword/length-filtered passes were discarded as completion evidence. Every
text result is read before deciding whether it is development-related; short
replies count. Important exchanges are opened in channel context. Unrelated
conversation is excluded from this report. Attachment-only posts were encountered;
not every image, video or linked document was opened/transcribed. Inaccessible
channels and exact private implementations remain outside the evidence.

The browser reached the final search page; source references are retained below.
Only technical findings are retained here; no outgoing messages, downloads,
account changes or game/device operations were performed.

## Findings retained so far

### Recompilation and native optimization

- He names **Ghidra** when asked what he uses to decompile PC games, then
  confirms its use for static recompilation in the follow-up. This identifies
  the tool and purpose, not the exact intermediate representation or lowering
  implementation. [Question/reply context](https://discord.com/channels/1559927742491791434/1559944283409096924/1577667370921492612).
- PortKit automates translation, lifting and C generation. He explicitly says
  optimization remains game-specific, describes manual change-by-change testing
  and many APK iterations, and suggests extracting hot functions for analysis.
  [Full workflow exchange](https://discord.com/channels/1559927742491791434/1559944283409096924/1577735700823019531).
- The AC1 performance exchange discusses a CPU-bound crowd scene, single-core
  use and cost spread across translated code without one dominant function.
  His advice is to profile the actual heavy scene, identify CPU versus GPU work,
  inspect waits, and consider asynchronous work only after understanding the
  function. This supports examining call groups and guest-state overhead as
  well as individual leaf functions. It does not justify removing dependencies
  or enabling old DXVK draw-skipping async.
  [Profiling/wait context](https://discord.com/channels/1559927742491791434/1559944283409096924/1576945424051347528).
- An encrypted-executable remark concerns the difficulty of recompiling Crysis
  2/Protect3; it does not disclose the input recovery method or establish that
  the shipped DLL code is emulated. Keep EXE and module provenance distinct.
- After reducing TLS cost in the AC1 discussion, map/unmap calls became the next
  suspected cost. He suggests native replacements for expensive routines and
  DLL-backed tables. Preserve binary/table layout, ownership and calling
  contracts, and re-profile after each improvement: the next bottleneck can move.
  [Native routine/table context](https://discord.com/channels/1559927742491791434/1559944283409096924/1571125383191994412).
- He explicitly says hand-rewriting 100–150k functions is unrealistic. Other
  messages distinguish Ghidra/reverse engineering from AI-assisted translation.
  PortKit automation and selected native replacements are complementary.
- His posted JC2 example is `FUN_00a37320`, a Lua action/key binding. In context
  he explains using the recovered action binding to highlight the touch button
  requested by a game prompt, then describes translating, profiling and rewriting
  expensive functions. This is a concrete reverse-engineering/host integration
  example, not just a tool-name reference. The later ARM64 assembly is an
  illustration, not a verified replacement: types, hidden `this`/register
  arguments, invalid-self and Lua nonlocal error paths still need recovery.
  [Posted decompiler example and explanation](https://discord.com/channels/1559927742491791434/1559944283409096924/1566446022631235696).
- He names Sneaky Evil's PDB when asked about reverse engineering the Sleeping
  Dogs multiplayer project. This establishes that reference in that exchange,
  not symbol availability for every game. For future projects, inventory matching
  symbols, RTTI, scripts, exports and engine documentation before anonymous
  function recovery. Validate symbol/build matching before applying addresses.
  [PDB context](https://discord.com/channels/1559927742491791434/1559944283409096924/1562389789565517836).
- NFSMW v1.0.13 describes native ARM atomics, lighter locks, dropping repeated
  graphics calls, cheaper buffer updates and moving large buffer copies off the
  main thread. These are specific audit candidates; preserve memory ordering,
  resource ownership, draw dependencies and guest-visible state. The notes do
  not disclose patches or independently establish gains in this checkout.
  [Detailed release notes](https://discord.com/channels/1559927742491791434/1559943485954592798/1565242393102516296).
- Long-session releases describe reclaiming/reusing small critical-section
  objects rather than exhausting a fixed pool, and properly handling guest
  `setjmp`/`longjmp` error paths. These identify lifetime/nonlocal-control-flow
  regression categories; they do not establish that our runtime has those bugs.

### Renderers, shaders and visual correctness

- Named backends include **NGFX** and **EDX**, plus two unnamed backends. He
  describes one renderer for each DirectX version, initially developed from its
  first supported engine, and host reuse across projects. These are reusable
  foundations with per-game integration, not evidence of a universally complete
  renderer. [Renderer discussion](https://discord.com/channels/1559927742491791434/1559944283409096924/1578010068849266711).
- Packaged/precompiled shader coverage reportedly missed five shaders. Later
  messages describe adding compilation on the phone at first request and
  considering precompilation. Distinguish shader source/bytecode translation
  from Vulkan pipeline compilation; the exact stage needs code evidence.
- He reports correcting **double gamma encoding**, replacing an initial fog
  hypothesis. This suggests checking the actual linear/sRGB/presentation path
  and reference images before treating a gamma slider or fog adjustment as a
  fix. [Diagnosis in context](https://discord.com/channels/1559927742491791434/1559944283409096924/1578050896560914513).
- Missing geometry, missing water, bad shadows, bad textures and color problems
  must be separated. Clean logs were reported alongside visibly broken geometry.
  Screenshots, controlled readbacks and real-device reproduction remain necessary.
- He asks for original-game low/medium/high visual references. Play/reference
  capture is useful before declaring a port correct. Presets, AA, post-processing,
  FPS caps, internal resolution and display resolution must be recorded separately.
- **Shader rewrites, not runtime mesh simplification by default.** In the opened
  November5 exchange, he says lighter shaders gave his best results. The
  meshoptimizer runtime polygon-reduction idea was an experiment for GPU-bound
  games, was supposed to be off, and had not worked out. Do not import it as a
  proven optimization. [Full exchange](https://discord.com/channels/1559927742491791434/1559944283409096924/1567612194944847993).
- Rivals reportedly used 76 passes; its potato mode reduced that to 35. This is
  a deliberate graphics tier, distinct from preserving the same picture. Another
  release claims 25% less GPU work for the same image; messages alone do not
  identify the implementation or verify that measurement.
  [Pass-count context](https://discord.com/channels/1559927742491791434/1559944283409096924/1570499597380485311).
- He reports a phone performing better with translated D3D calls than direct
  Vulkan. The replied-to message was deleted, so the exact comparison is missing.
  Other messages describe Turnip initially giving half the stock-driver FPS in
  JC2, then a later fix. Backend/driver names alone do not establish a gain.
  [Available comparison context](https://discord.com/channels/1559927742491791434/1559944283409096924/1569903427226697803).
- The detailed NFSMW release also reports startup effect preparation and
  swapchain **pre-rotation**. Review actual surface transforms and input/UI
  coordinates together; removing a compositor rotation is a potential GPU saving
  without lowering game quality. Existing implementation must be inspected first.
- Other posts mention GPU-state captures/readbacks where a clear succeeded but
  draws did not reach the screen. Use intermediate render-target/readback checks
  to locate the failing stage rather than treating all black-screen reports as
  one texture bug. His dynamic-rendering/synchronization2/timeline requirements
  are backend choices, not universal requirements for every DirectX port.
- The final changelog pages add concrete runtime fixes: an intro decoded twice,
  workers wasting CPU while waiting, and busy-thread placement adjusted as cores
  throttle. These are audit targets, not a recommendation to pin everything to
  fixed big cores. Preserve timing and evaluate scheduling under sustained load.
  [NFSMW changelog](https://discord.com/channels/1559927742491791434/1559943902713348157/1560026305251115092).
- Sleeping Dogs notes report GPU memory accumulating until a 10–15-minute crash,
  reuse/reclamation and retry after freeing memory, with periodic memory reports.
  Mad Max notes report module-address conflicts and missing save-directory setup.
  Long-session allocation ownership, guest address layout and clean-install tests
  belong in a reusable runtime's checks.
  [Sleeping Dogs changelog](https://discord.com/channels/1559927742491791434/1559943902713348157/1560024935181582368),
  [Mad Max changelog](https://discord.com/channels/1559927742491791434/1559943902713348157/1560025051384905890).

### Texture preparation and Mali support

- His texture scheme converts unsupported BC formats and persists the output in
  `edx_cache`. The detailed format list is in the earlier analysis and must be
  checked for actual format support, color/alpha/signedness and image quality.
- **Keep both preparation modes:** first-launch pre-cache or runtime conversion,
  with progress and a warning. He warns runtime conversion can cause lag. The
  full exchange refers to converted textures; shader precompilation is an
  analogy, not proof that the same cache stores shader binaries. XHYN describes
  users skipping previous preparation and then reporting lag.
  [Complete cache-choice exchange](https://discord.com/channels/1559927742491791434/1559944283409096924/1578111126737264712).
- PanVK recognition and older Vulkan paths are distinct compatibility work.
  Custom Turnip loading is an Adreno path; it is not Mali support. Claimed
  cross-game reuse of a Mali path is not a physical Mali acceptance result.
- His release/support messages acknowledge untested Exynos/Mali combinations
  and limited access to lower-end hardware. Capping a high-end device can help
  isolate load sensitivity, but it does not reproduce a different GPU's
  feature set or driver.
- **Preserve the failed experiment too:** October29 posts describe removing
  persistent conversion caching in favor of live conversion, causing stutters
  overlooked on a flagship, followed by asynchronous conversion and midrange
  testing. Later advice restores disk caching/preparation. Background scheduling
  does not remove conversion cost; bound jobs, memory and cache storage.
- A specific Prototype2 Mali crash was attributed to an intentionally empty
  color-grading texture slot unsupported by that driver. Null-descriptor fallback
  is separate from BC conversion and clip-distance emulation. Query supported
  features and preserve unbound-resource semantics with valid resources/shaders
  as needed; do not globally disable grading or assume every Adreno supports it.
  [Crash explanation in context](https://discord.com/channels/1559927742491791434/1559944283409096924/1565657260049309909).
- Another reported crash involved descriptor pools lacking combined-image-sampler
  capacity. CPU-instruction compatibility updates are also mentioned. Baseline
  ARM64 code plus checked optional ISA paths is different from a single high-end
  `-mcpu` setting. An Xclipse tester reportedly exposed no BC support and therefore
  used conversion too; Exynos is an SoC family, not a synonym for one GPU vendor.
- He reports spreading renderer draw-command processing across spare CPU cores
  for small Mali GPUs. Treat this as scoped command-processing parallelism, not
  permission to parallelize arbitrary game logic or share Vulkan command pools
  unsafely. No implementation is provided.

#### Explicit Mali checklist retained after the summary correction

The short chat summary compressed several distinct findings into "capability
fallbacks". Retain the concrete details when selecting later work:

1. **Texture targets and caching are a separate subsystem.** His stated targets
   are BC1/BC7→ASTC4x4 or RGBA8, BC2/BC3→ETC2 RGBA8, BC4/BC5→EAC R11/RG11,
   BC6H→RGB11F. These are proposed conversions with quality, signedness, alpha,
   color-space and usage limitations, not interchangeable lossless formats.
   Earlier NFSMW posts used background ETC2 conversion with DXVK; later native
   renderer posts use ASTC. Keep revision/backend context. Native BC stays where
   supported; offer preparation or bounded runtime jobs with persistent caching.
   [Format list](https://discord.com/channels/1559927742491791434/1559944283409096924/1578110109119414363).
2. **Shader clip-distance emulation is distinct from conversion.** An older
   Sleeping Dogs message reports72 vertex shaders writing clip distance, then
   later posts describe an emulated compatibility path. That count belongs to
   Sleeping Dogs, not L4D2. Preserve clipping behavior; simply dropping the
   shader output or claiming Vulkan1.3 is insufficient.
3. **Null resources need an explicit valid path.** The color-grading-slot crash
   is a concrete example. Query the null-descriptor feature and implement
   equivalent unbound-resource behavior where required; a single arbitrary
   fallback texture is not automatically correct for every shader/resource.
4. **Descriptor allocation must match the fallback.** One crash reportedly
   involved no combined-image-sampler pool capacity. Descriptor counts, pool
   growth, reuse and GPU retirement must cover the path actually selected.
5. **Command-processing CPU work may be parallelizable.** A small-Mali release
   describes draw-command work spread across spare CPU cores. Measure queue,
   recording and synchronization costs; this is separate from texture workers.
6. **Audit the complete feature set.** He also lists push descriptors, vertex
   attribute divisors, bindless rendering and geometry/tessellation support in
   capability discussions. These are investigation categories, not a verified
   list of features missing on every Mali. Check actual game use and queried
   support, then select an implemented alternative or report the precise limit.
7. **Validate output and shader compilation on real drivers.** Reported cases
   include compiler crashes, resolution-sensitive sky stripes, successful clears
   with missing draws, and geometry broken despite clean logs. Feature-masked
   Adreno tests are useful development checks, not physical Mali acceptance.
8. **Test lifetime and thermal behavior across device classes.** Include
   memory-limited and sustained runs, not only a flagship/Mali-G720 launch.
   Retain the stock-driver path and CPU ISA fallback. Xclipse and Mali need
   separate identities; Turnip remains an Adreno driver, while PanVK has its
   own hardware/kernel support requirements.

Roadmap mapping stays within the existing list: textures/cache17, compatibility
feature evaluation18, command batching15, memory budgets23 and thermal work24.
Clip/null-resource adaptations must be assigned to the backend that needs them;
they are not automatically implemented by adding a DXVK option or lifting a
D3D11 patch into our D3D9 path. All remain candidates while work is paused.

### Android host, controls and diagnostics

- Asset-root naming, permissions, presence of game data and the installed build
  are checked before renderer diagnosis. Some devices reportedly refuse the
  expected storage permission; folder-selection support was added later.
- Logs were moved to the game folder to make collection practical. Ask for a
  new log from a named map/start position on the current build, plus screenshots.
- Other releases mention cheaper clock reads, pausing game/audio work while
  backgrounded, and a driver-failure marker with stock-driver fallback on restart.
  These are useful host/runtime review candidates; their code is not disclosed.
- Automatic resolution scaling, a separate final SCREEN percentage, and frame
  generation can change apparent performance. Record all three, base FPS and
  presented FPS. An FPS unlock reportedly doubled/tripled simulation speed;
  camera motion also needed a high-FPS fix. Test simulation and input against
  wall time independently of the render counter.
- Controller mode and drag-fire settings explain some apparent input failures.
  Controller support and better game-state detection are separate integration
  tasks. Do not assume a generic reused host provides correct game-specific UX.
- Heat-guard behavior lowers FPS while hot and restores it after cooling; an off
  option is mentioned. Its state belongs in any comparison. The separate
  equal-utilization-at60/120FPS exchange is only a hypothesis about wasted work,
  not proof of a CPU spin loop or verified native rendering resolution.
- SDF-atlas advice concerns UI assets. Retain it as a candidate; it does not
  establish that SDF suits every color image or improves gameplay FPS.
- He describes the UI atlas specifically as a single-channel 8-bit R8 SDF texture.
  He separately describes simulated mouse taps and suggests native menu buttons
  calling recovered option functions; that suggestion is not proof of an
  already implemented universal menu adapter.
- Mod-loader releases describe non-destructive overlay lookup, case-insensitive
  paths, deterministic conflict precedence and logging the chosen file. Nested
  wrapper folders and duplicate Backups/Original files caused real lookup bugs.
  These are candidates for the deferred add-on compatibility work, not a reason
  to enable the currently disabled add-ons.
- High-resolution touch UI is rendered separately from a reduced game image.
  Later controls use actual player/vehicle/cutscene state rather than timer
  guesses; prompt highlights derive from recovered action bindings. Original
  x86 DLL/ASI injection mods need separate lifting/integration, unlike asset mods.
- Refresh-rate fallback, actual present pacing and game simulation must be kept
  distinct. A frame-generation counter is not base game FPS or evidence that
  stalls have been removed. Some comparisons were affected by caps, automatic
  resolution and screen recording; record those conditions explicitly.

### Build identity, releases and evidence reliability

- He reports mixing Nations/United inputs during lifting and accidentally
  publishing a test/wrong build. Pin the game variant, PE hashes, generated code,
  shaders, patches and APK together; keep build and release promotion separate.
- Preserve reproducible per-game changes and matching symbols even when large
  generated outputs are reclaimed. Keeping only a reusable host/backend makes
  old-port maintenance harder unless regeneration and patches are recorded.
- He warns that repackaged APKs can differ from his releases. Our retained Crysis
  APK signature record names `CN=EliteMV, O=Crysis 2 M Edition`; the recorded
  certificate SHA256 is `17ab28ab5876199ac210e2c6f42f5521b1719a14666871ca9fe9d413383e2142`.
  A certificate name alone is not independent author authentication.
- **Do not infer architecture from logs alone.** In the November30 exchange he
  explicitly says some entries were deliberately added to mislead copying and
  describe work not actually done. This does not identify every affected entry
  or APK version. Prefer function bodies/call paths and observed execution;
  retain the distinction between strings, static code and runtime acceptance.
  [Log-reliability context](https://discord.com/channels/1559927742491791434/1559944283409096924/1576943753292156989).

## Application to L4D2 while implementation remains paused

The first resumed measurement task remains verifying actual rendering dimensions.
Then use a representative demanding scene, attribute CPU/GPU/wait cost, recover
the relevant interfaces/data flow, and evaluate a coherent native work unit.
Keep DXVK available while CPU work is improved. The native Vulkan milestone
remains separate. The initial source comparison documents our incomplete
orchestrator, guest-register call boundaries, existing native helpers and the
need to preserve overrides across regeneration.

The original numbered list remains intact: five-item batches, essential tests,
recorded findings and a continuation decision. New ideas here are analysis
candidates, not silently enabled features or a second implementation roadmap.

## Most useful transfers

| Area | L4D2 application | Future-project foundation |
| --- | --- | --- |
| Native CPU work | Verify a demanding workload at actual resolution, then reconstruct a hot connected region with typed native calls and checked guest boundaries. Existing native helpers provide a start. | Matching symbols/RTTI/scripts, exact module manifests, repeatable Ghidra analysis and override preservation. |
| Assets | Profile actual unsupported-BC usage; evaluate bounded disk caching and background conversion with preparation/runtime choices. | Shared conversion service, content/version cache keys, progress, storage budget and capability/quality checks. |
| Graphics cost | Audit repeated state calls, copies/uploads, shader/pass cost, pooling and surface transforms before deciding where native rendering pays off. | Reusable API backends with explicit per-game adapters, shader fallback, capture/replay and feature fallback paths. |
| Runtime stability | Investigate measured waits and memory growth; check clocks, atomics, lock reuse, nonlocal errors and guest/native ownership without weakening semantics. | CPU ISA dispatch, correct guest ABI/runtime behavior, lifetime diagnostics and long-session acceptance. |
| Host/UI | Preserve SDL3/input work; use real game state, independent UI resolution and accurate render/present counters. | Shared lifecycle, audio/media, controls, storage picker, driver fallback and accessible diagnostic export. |
| Workflow | Preserve the original five-item checkpoints and fix the resolution protocol first when resumed. | Incremental scan/analyze/lift/stubs/build-check/handoff stages, matching artifacts/symbols, controlled release promotion and multi-device evidence. |

These findings support improving the current foundation. They do not establish
that importing a private kit, abandoning DXVK or starting another renderer is
necessary. CPU/asset/runtime work can retain the current DXVK backend; the paused
native Vulkan milestone remains separately useful when its required behavior is
implemented and measured. Reported FPS percentages, rewrite percentages and
"native" labels are not matched performance evidence for this checkout.
