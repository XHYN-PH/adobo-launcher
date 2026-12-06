# Closed — batch 6–10 first pass accepted, December 3

See README.md, acceptance.json and docs/PERFORMANCE_BATCH2.md. v140 SHA8857c... is
installed and stopped; exact original settings/private-control absence restored,
all72 add-ons disabled, only owned test files/cache roots removed. Pause before
11–15. No exec sessions below are active; the notes are historical and superseded.

# Batch 6–10 in progress — December 3

Authorization: continue items 6–10, essential tests, pause/ask before 11–15.
He requested latest build location/full changelog mid-work; both answered for
verified v139 in commentary, then work resumed. No cancellation or pause.

Baseline: before.json 41 files, before/ source copies, device-before/ original
prefs/config (same exact bytes as settings-fix), identity is v139 SHA27591f...;
private-files.json correctly records renderer-test.conf and stall-test.conf absent.
ADB exec-out run-as cat returns0 even on cat failure: use adb shell run-as test -f
for existence, not the exec-out exit status. False error-text copies were removed.

Implementation now builds v140 0.140.0-performance-batch2 with retained PGO/probe.
Latest final APK is installed, source frozen after an atlas-generation attempt
limit fix. No other production edits pending unless tests expose an issue.
Verified package remains v139 until v140 accepted. Current fresh stock menu smoke
is running in exec session84238. Previous stock trial is stock-mode0-pre-atlas-limit.

8–10: GameTelemetry.kt single HandlerThread; TelemetryState.kt pure demand/snapshot;
TouchHudView passes selected demand, no PSS/sysfs reads, reusable button labels,
HudPerfText buffers/cached text; InGameOverlayMenu reads same snapshot, no UI PSS;
L4D2Activity onStart/onStop controls visible work (dialog focus not background),
onDestroy closes sampler. HUD atlas epochs/interrupts prevent stale publication,
at most one120-attempt worker per active generation; optional telemetry=null for
standalone TouchEditorActivity, whose own lifecycle already stops HUD loop.
Debug-only files/telemetry-debug.json exposes sample/group counts & worker name.
In-flight sampling may finish after stop; generation blocks publish/reschedule.

7: Existing stall writer extended with forced per-frame rows, present/draw/shader
creation and variant timing. Private callback ABI runtime/vulkan_trace.h connects
Vulkan proxy hooks (shader modules, graphics/compute pipeline creation, submits1/2,
fence waits) to same bounded writer. Hooks only returned with trace enabled;
normal lookups return raw real functions. runtime/turnip_env.c registers callback
after stall configure. tools/analyze_hitches.py unions nested same-thread spans,
separates background overlap, reports unattributed time/drops/frame gaps. Host
clock durations are not GPU execution times or proof background work blocked.
Generator & gen file patched narrowly; no regeneration or driver rebuild.

6: renderer_profile.c private test file adds strict bounded compiler_threads,
frame_pace(max-frame-latency/low-latency), max_frame_latency, present_interval.
No production defaults changed. Need measurements with isolated cache tags,
graceful exit for cache persistence; app cache cold is not vendor-cache cold.
Device actual refresh observed120Hz (SurfaceFlinger period8333333ns), request60;
menu source Bink24. Save actual display/cadence evidence; hints not guarantee.

Host checks pass: telemetry_hud_test.py (pinned local Kotlin compiler/JDK17;
10000 unchanged labels/text), post ASan/UBSan27 rollback + new trace forwarding/
optional proc/failure tests, stall ASan/UBSan40000 concurrent + frame/pipeline,
hitch analysis nested/background/gaps tests. Logs under this artifact.
First build caught extra standalone HUD constructor; made dependency optional.
First Kotlin runner lacked PATH java; now uses ~/.local/share/jdk-17/bin/java.

Pending device flow:
- Wait84238 stock menu; run telemetry_lifecycle.py (drawer mask3 stays active,
  extended group stops; Home mask0 & counters unchanged; resume mask7 samePID).
- Run live_ui.py stock-mode0 and resume_check.py stock-mode0, audit settingsmenu.
- bench.py fps-only: new stock launch CPU/RAM/EXT false via intent; samples/PSS0,
  visible FPS remains. It force-stops previous process; preserve stock evidence.
- bench.py demo: DD map c1m1_hotel, wait30s, stop AI/bots, record stationary
  codexbatchtwo.dem120s. Progress every30s; then stop,pull,quit. This is a client
  render demo, not combat/server CPU acceptance. command.py uses existing safe
  console with alphabetic CFG name codexsettingscommand; actual game path.
- bench.py policies: 6 launches order base-cold/workers2-cold/lowpace-cold/
  lowpace-warm/workers2-warm/base-warm, unique tags, 30s frame samples each,
  startupwall, dxvk options, thermal snapshots, cachefiles, gracefulquit.
  Default4workers/max-frame-latency stays unless data compelling; likely retain
  due bounded stationary workload/no thermally matched repeated trials.
- Need enginecap0 vs60 sample, actual cadence/Perfetto(optional) capture, DD
  menu/live/Home and map acceptance. Verify all30 map CVars still match.
- Need restore_device.py adapted from settings-fix with own root, restore both
  original private config absence using manifest; remove only own cache tags plus
  b2_record and codexbatchtwo.dem & own CFGs. Preserve all production caches/mods.
  Add telemetry-debug.json original existence capture before cleanup (new in140;
  absent before verified by source139 has no such file). Keep72add-ons disabled.
- Need package verify vs v139 (libmain+proxy expected changed,13>=16KiB);
  source fingerprints & protected unchanged. New test .c before copies can be
  sourced from earlier artifact versions (we modified tests in this batch).
- Update full report docs/PERFORMANCE_BATCH2.md, handoff/status/buildguide, restore
  settings/stopped140; finish with concrete results/limits and ask before11–15.

Progress update: final proxy additionally covers WaitSemaphores(core/KHR), and
uses atomically published device/queue dispatch metadata. No traced Vulkan call
acquires presentation mutex; a new mock check invokes submit & wait while that
mutex is already held. Host27 rollback and forwarding/timeout/optional tests pass.
Current final proxy build is installed. Only proxy differs from the package used
for stock sampler/UI checks; timeline-component-check.json proves all DEX/libmain/
other DSOs byte-identical. Stock lifecycle passed (drawer3 EXT quiet; Home0 all
counts quiet; resume7 samePID), stock live filters/resume passed, FPS-only passed
samples/PSS0 with visible FPS. Latest DD normal menu smoke running session98094.
Need final normal stock smoke on final proxy after benchmarks if desired; source
frozen, do not edit more production code absent a failure. New private callbacks
remain trace-only, no default GPU/pacing/compiler policy changed.

bench.py now records120s demo (progress every30s), so final base-warm can measure
uncapped fps_max0 20s then recapped60 20s after initial30s. Capture cache .metrics.csv
from each own tagged vk/ dir; existing DXVK metrics report loaded_bytes and compile
calls/ms. Warm cache validity should use nonzero loaded_bytes, not directory alone.
Policypair cold roots are asserted nonexistent. All six policy runs pending.
Fresh DD menu smoke uses normal original private-config absence, flags alltrue.

Current continuation: first startup +playdemo test crashed in generated serverbrowser
f_2C0FC00 (guest-null vtable offset0xd8). Preserved under benchmarks/failed/startup-playdemo.
Do not hide/accept that trial or claim its cause is proven. Traced menu and delayed
console playdemo both work. Benchmark runner now uses same delayed sequence for all
policies; session95176, stdout benchmarks/runner.log. Unique active tags cache-tags.json;
failed tags in cache-tags-failed.json, both owned manifests used by prepared restore.
No production edits or rebuilds this continuation. Actual final APK SHA8857c... remains.
Cold base/workers2 samples captured, persistent metrics recorded. Source/UI tests remain
valid; warm and cap interaction still pending. Run perfetto/capture.py only after
policy runner completes, not concurrently on the device. Official local trace_processor
wrapper is not executable; invoke with python. Native binary already downloaded.
Prepared (not executed): restore_device.py, verify_package.py, final_smoke.py (stock-final),
perfetto/capture.py. Complete restoration before final; final docs/acceptance still pending.
