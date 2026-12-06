# L4D2 source port — cloud feasibility handoff

Date: December 6, 2026 (Asia/Manila).

The owner explicitly requested cloud execution because local storage is nearly full, then approved a separate cloud Work chat. Creation was accepted as **L4D2 source port — SrcEng cloud feasibility**, client ID `local-chatgpt:49c3564f-b41e-4f3b-822b-70cefb898b09`. Creation acceptance is not evidence that a cloud executor, checkout or build has started. No source archive was cloned and no build dependency was installed locally. The full initial cloud task brief follows so this shared checkout retains the same context. Local files are not automatically mounted in the new cloud chat.

Lunyx — L4D2 source-port feasibility, cloud-only first batch.

This is an explicitly authorized new cloud Work chat. The owner asked to start this work in Cloud Environment because the local machine is nearly full. Use the selected CLOUD computer for all clones, dependencies, source edits and builds. Do not perform these on the owner's local filesystem or phone. First follow the available Cloud Environment runtime skill, call cloud_environment.environment_status({}) if available, and verify the executor identity/workspace/free storage/toolchains before downloads. If no cloud executor is available, report the precise blocker; never call a local shell "cloud".

Begin every user-facing reply with "Lunyx:" on its own line. Be concise, factual and practical. Do not claim a build, game, GPU, performance or compatibility test passed without executing it. Preserve existing cloud files and edits. Do not spawn agents unless explicitly authorized by the owner or applicable instructions.

Project direction:
- Investigate a source-built Android ARM64 L4D2 port using the newly published L4D2 development tree and compatible nillerusr portability/renderer work.
- SrcEng was originally a suggestion, not a permanent requirement. The agreed next step is SrcEng for the INITIAL bring-up because its host already matches nillerusr's native loading and SDL integration.
- First graphics candidate is nillerusr's ToGLES OpenGL ES route WITHOUT mandatory DXVK integration. It translates D3D-style state/shader bytecode to GL/GLES; it is not an existing native Vulkan renderer.
- Native Vulkan remains a later, separate backend milestone. Do not start a new renderer, universal PortKit or general engine rewrite in this batch.
- Initial target architecture: SrcEng host + L4D2-specific native gameplay modules + any proven-required, compatible engine/library overrides + adapted ToGLES + owner-supplied matching game data.
- The L4D2 source remains the game-specific reference. Compare and port compatible nillerusr changes individually; do not blindly replace it with TF2 gameplay or merge whole incompatible trees.

Verified upstream revisions (refresh availability but build these audited commits first; record any change):
- 3kh0/left-4-dead-2 (main): 8def7b6f1a3c237c2d22f905ab73b24dc34b4b47; https://github.com/3kh0/left-4-dead-2/commit/8def7b6f1a3c237c2d22f905ab73b24dc34b4b47
- nillerusr/source-engine (master): 9f9a2053b7a449ec8389c3eeaad693aa113396ec; https://github.com/nillerusr/source-engine/commit/9f9a2053b7a449ec8389c3eeaad693aa113396ec
- nillerusr/srceng-android (android-fixes): 7fb280dadf9c0199d1fa287844a02292ee9d281a; https://github.com/nillerusr/srceng-android/commit/7fb280dadf9c0199d1fa287844a02292ee9d281a
- nillerusr/srceng-mod-launcher (master): 1e192d93770f619eba379cad39b132c872608606; https://github.com/nillerusr/srceng-mod-launcher/commit/1e192d93770f619eba379cad39b132c872608606

Known evidence:
1. https://github.com/3kh0/left-4-dead-2/blob/8def7b6f1a3c237c2d22f905ab73b24dc34b4b47/README.md
   The archive contains engine, L4D2 client/server/shared "terror" gameplay, Director, survivor/infected AI, materialsystem/shaderapidx9 and shader sources. Maintainer has NOT built it or verified completeness. Advertised archive size ~2.33 GB. Missing CEG dependency is listed for Windows client; that is not proof that the rest builds, or necessarily an Android target dependency. Audit relevant targets and dependencies rather than assuming completeness.
2. Branch ABI differs: archive public/eiface.h advertises VEngineServer022, ServerGameDLL005, ServerGameClients003; nillerusr master defaults VEngineServer023, ServerGameDLL010, ServerGameClients004 and has some older-interface definitions. Equal names or compatibility aliases are not proof of compatible method layouts/semantics. Check actual interfaces.
3. nillerusr game/server/wscript has HL/Portal/CS/TF targets but NO L4D2 target. Its .gitmodules references source-thirdparty, source-physics, source-engine-libs. Inspect architecture/platform availability and pin resolved submodules. Original x86/Windows binary libraries are not ARM64 replacements.
4. nillerusr wscript has --togles. materialsystem/shaderapidx9/wscript links to togl; togles/wscript includes dx9asmtogl2.cpp, dxabstract.cpp, GL texture/FBO/buffer/query code and decompress.c. Inspect actual L4D2 shader/material coverage.
5. SrcEng host integration:
   https://github.com/nillerusr/srceng-mod-launcher/blob/1e192d93770f619eba379cad39b132c872608606/src/me/nillerusr/LauncherActivity.java
   prepareIntent passes "gamedir", "gamelibdir", optional "argv"/"vpk"; starts com.valvesoftware.source / org.libsdl.app.SDLActivity.
   https://github.com/nillerusr/srceng-android/blob/7fb280dadf9c0199d1fa287844a02292ee9d281a/src/com/valvesoftware/ValveActivity2.java
   gamelibdir -> APP_MOD_LIB; APP_LIB_PATH points at engine APK nativeLibraryDir; game root uses VALVE_GAME_PATH; command line adds -game.
   https://github.com/nillerusr/source-engine/blob/9f9a2053b7a449ec8389c3eeaad693aa113396ec/tier1/interface.cpp
   Sys_LoadModule searches APP_MOD_LIB before APP_LIB_PATH for modules.
   srceng-android SDLActivity loads SDL2 and launcher. Java source's manifest says v1.12; that does NOT establish which currently distributed/installed SrcEng release matches these sources. Determine release/library architecture and Java/JNI contracts before promising unmodified-launcher compatibility.
6. Existing local Adobo uses SDL3. Its SDL3 runtime/Java changes cannot be dropped into this SDL2 host; do not force SDL3 migration in the first source bring-up or claim them compatible. Preserve lessons/features for later selective integration.

First batch — FIVE bounded items, then essential checks and pause:
1. Verify cloud identity, storage, tools, network and workspace. Preserve existing edits; create a separate working area and an incremental evidence/build layout.
2. Acquire the four pinned upstream trees on cloud only. Initially use shallow/exact or filtered fetch and GIT_LFS_SKIP_SMUDGE=1 to avoid unnecessary binary downloads. Audit required LFS/submodule files and fetch required dependencies when justified. Record all revisions and working-tree status. No remote fork/push/publish is requested.
3. Produce a source/dependency/ABI compatibility inventory for a HOST dedicated-server target and subsequent Android ARM64/SrcEng target: missing source/generated headers/tools, physics/scripting/media/Steam dependencies, platform-specific assembly/SIMD, pointer-width/alignment, file/asset format revisions and required engine overrides. Prioritize actual build/link inputs, not README assumptions.
4. Set up a reproducible host dedicated-server build attempt. Use available project build machinery and compatible reference changes; fix straightforward verified build blockers within this scope, preserve patches with rationale. Capture exact commands, toolchains, compiler/linker results and unresolved dependency boundaries. Avoid inventing no-op gameplay/physics stubs to claim success. The goal is a source-built simulation foundation; do not substitute an existing TF2/HL2 server and call it L4D2.
5. Run essential checks on what actually builds; publish a small reproducible handoff with sources.lock, patches, build script/logs, compatibility table, findings and a prioritized next five items. Map loading requires matching game data: inventory available assets first. No assets have been supplied in this cloud chat, so do NOT claim map loading/gameplay acceptance or copy gigabytes from the local phone. Clearly distinguish compile/link/startup from map/simulation success. Pause and ask before the next implementation batch.

Carry forward our broader port-development analysis (candidate lessons, not all implemented features):
- Profile real demanding scenes; separate CPU, GPU, I/O, locks/scheduling, shader compilation and presentation. Re-profile after each change. Work on typed connected function groups; use Ghidra for missing or mismatched binary dependencies when needed, not as a mandatory reconstruction step for available source.
- Reduce proven redundant graphics state, upload only needed/changed ranges, pool staging/buffers and allocations, move eligible large copies off main thread while retaining ownership/order. Do not simply increase threads or force larger batches.
- Texture compatibility is a distinct subsystem: preserve native BC where supported; offer explicit preparation beforehand OR bounded runtime conversion, persistent content/version/backend-keyed cache, progress/cancellation, memory/storage limits. Runtime conversion has caused midrange stalls in the reference ports. Proposed reference targets BC1/BC7 -> ASTC4x4 or RGBA8; BC2/BC3 -> ETC2 RGBA8; BC4/BC5 -> EAC R11/RG11; BC6H -> RGB11F are NOT universally equivalent: verify supported formats, alpha, signedness, sRGB/HDR, mip/copy/usage semantics. Do not implement conversions in this first batch.
- Mali findings must remain concrete: texture BC support/startup feature gates; shader clip-distance fallback if required; null/unbound resource semantics; correct descriptor capacity/reuse/retirement on a Vulkan backend; shader compiler bugs and clear-without-draw failures; CPU command processing opportunities measured separately. Backend-specific Vulkan findings do not automatically apply to GLES. Capability gating, valid fallbacks and physical-device tests matter. Turnip is Adreno-specific; PanVK/Xclipse/Mali have separate identities and requirements.
- Shader preparation and Vulkan pipeline caches are different. Retain runtime shader coverage where needed, cache isolation and atomic config publication. Optimize shader/passes with reference images; distinguish equivalent changes from optional quality reductions. Runtime mesh simplification was an unsuccessful reference experiment, not an accepted optimization.
- Verify linear/sRGB/gamma, shadows, water, transparency, geometry and characters visually, not only via clean logs. Check intermediate targets/readbacks where useful.
- Media/presentation: avoid duplicate decoding, verify original video cadence/audio sync, loading artwork scaling, actual surface transforms/pre-rotation and UI/input coordinates. Keep sharp controls/UI independent of game rendering resolution. Simulation/input timing must stay correct at different frame rates.
- Reusable host ideas: lifecycle pause/resume, controls from game state/actions, storage selection, accessible diagnostics, driver identity/fallback, correct memory ownership and long-session reclamation. Keep engine adapters explicit. Do not build an entire universal kit before L4D2 works.
- Asset/add-on overlay conflicts and multiplayer safeguards remain deferred. All 72 actual local add-ons stay disabled; no LAN acceptance or phone changes requested in this cloud batch.
- Thermal-aware scheduling was explicitly DROPPED. Do not resurrect a heat governor.
- Physical testing on the owner's phone uses DD-Turnip only. Preserve supported-device paths, including Mali's appropriate driver; cloud headless results are not physical Adreno/Mali, low-RAM or full-game acceptance.
- Record actual internal AND output resolution, game version/map/mod/settings/cache state, base FPS, frame tails and pauses >50/100/250ms. Previous 320x240 captures were invalid representative comparisons. Correct later local tests used 1600x720 internal/2400x1080 output; do not assume those dimensions fit every device.
- PGO profiles depend on exact source/build/workload. Existing lifted-runtime profiles do not transfer directly to the new source C++ build.
- Pin inputs/patches/shaders/APK/symbols together, preserve manual work across incremental automation, and maintain a handoff after each batch. Logs or embedded labels alone are not proof of implementation or provenance.

Preserved LOCAL baseline (not present in this new cloud workspace):
/home/xhyn/.gemini/antigravity/scratch/l4d2-android is a shared, dirty checkout with NO configured Git remote. Do not assume cloud can access it, reset/clean it, or ask to push the huge checkout. Its docs/ELITE_PORT_DEVELOPMENT_REVIEW.md and docs/PERFORMANCE_REFINEMENT_QUEUE.md supplied the condensed lessons above.
Retained APK v159 /0.159.0-performance-batch6, com.xhyn.adobo.launcher,
SHA256 6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e;
path artifacts/performance-batch6-2026-12-05/Adobo-v159-performance-batch6-arm64.apk.
It has DXVK GPLALL2.6.9-1 patch0014, DD-Turnip, SDL3 and 24-unit lifted-code PGO; keep it as comparison evidence, not a claim that the source port has run.
Existing source/renderer expansion and original performance refinements are paused. The latest local loading-artwork fix was paused for this source-port decision; investigation only, no fix/new APK yet.
Outstanding legacy findings include a reproduced rare allocation/rewind file-cache false-negative, measured 1.3-2.2s resource/client CPU pauses, stale build labels and a startup-demo crash needing recheck. Assess relevance to source implementation later; do not copy lifted-runtime-specific fixes blindly.

Now start the cloud-only first batch and communicate actual progress.

