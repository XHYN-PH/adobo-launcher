from pathlib import Path
import json
r=Path(__file__).resolve().parent;repo=r.parents[1]
p=repo/'docs/PERFORMANCE_BATCH2.md';s=p.read_text()
s=s.replace('Validation is in progress. The previous accepted checkpoint is\n[v139 settings readiness](SETTINGS_READINESS.md). The owner authorized items\n6–10 and essential tests, followed by a pause before 11–15.', '''Implemented and checked the first pass of items **6–10** in **v140**. The
[v139 settings-readiness fixes](SETTINGS_READINESS.md) and v138 presentation fixes
are retained. Essential checks pass at the scope below; long pauses remain and
full-game/cross-device stability is not established. **Pause and ask before 11–15.**''')
s=s.replace('Final policy table, phone/system-trace findings, package verification and original\nsettings restoration will be recorded here after acceptance.', 'Raw logs, screenshots, CSVs, source snapshots and the isolated startup-demo\nfailure are preserved there; `acceptance.json` indexes the actual checks.')
s+='''

## Essential phone checks

Vivo V2425A / Adreno 750, `10CF9U16AP005KP`:

- Final APK stock-driver menu, SGSR → FSR → CAS → Off, stable recreation and
  same-process six-second Home/resume pass. Final DD-Turnip menu/live-filter/
  Home-resume checks also pass. Normal startup logs tracing0. No native fatal,
  device-loss or post-failure marker is present in those checked paths or the
  six delayed-demo policy runs. The separate startup-demo crash above remains.
- Both drivers match all12 requested DXVK options; menu audits match26 CVars
  with four explicitly deferred. Loaded-map audits match all30. GPL feature0
  stock / feature1 DD matches capabilities. These are setting readbacks, not
  visual effect parity or an entire campaign test.
- Shared sampler diagnostics show HUD demand7 and drawer demand3, with samples
  continuing while extended reads stop in the drawer. Home demand0 holds all
  sample/read counters unchanged; resume returns to7 in the same process.
  All diagnostics name `adobo-telemetry`. PSS is taken on this worker.
- FPS-only HUD remains visible with samples0/PSS0, unchanged across the observed
  interval. HUD/drawer artwork and menu output were inspected. These UI/lifecycle
  checks used byte-identical DEX/libmain to the final APK; only the diagnostic
  proxy changed afterward, and final stock/DD proxy smoke checks are separate.

## Package, restoration and scope

Signed APK: [Adobo-v140-performance-batch2-arm64.apk](../artifacts/performance-batch2-2026-12-03/Adobo-v140-performance-batch2-arm64.apk),
`com.xhyn.adobo.launcher`, version140 / `0.140.0-performance-batch2`.

- APK SHA256: `8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe`.
- `libmain.so` BuildID: `d85c3dc5da21f871a52c0b8f3a53b57b9040277e`.
- Proxy BuildID: `a39dbcfa28d5f14322d5cf0a1985ab7bf88f34a7`.
- Only these two packaged DSOs differ from v139; the other11 are byte-identical.
  All13 ARM64 DSOs retain ≥16 KiB LOAD alignment. APK CRC/signature/alignment and
  installed/local byte matching pass; no physical16 KiB-page device was tested.
- Retained PGO manifest SHA256
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`
  and `--native-vulkan-probe` remain enabled. DXVK-GPLALL2.6.9-1, SDL3 and bundled
  DD-Turnip are unchanged. The game default remains DXVK.
- Original preference/config/driver-marker/log-property bytes and the exact
  72-disabled-addonlist bytes are restored. Both originally absent private test
  files are absent again. Only this batch's CFG/demo and seven isolated cache
  roots were removed; production caches are preserved. The final APK remains
  installed and the game is stopped. See `device-final/restoration.json`.
- Of41 baseline source/config/library files,15 intentional source edits and
  26 unchanged protected files are verified separately. Existing SDL Java,
  launcher state/settings/repository, renderer binaries, input readiness fix,
  PGO and other protected shared work are preserved. Additional sources/tests
  and final documentation have hashes and snapshots under the artifact.

Remaining: function-level profiling of the CPU-heavy late-load pauses; the
pre-existing direct startup-demo crash; sustained gameplay, combat, physical
Mali/other-Adreno and LAN acceptance; reliable native SurfaceView/display-latency
capture. No new-build FPS uplift, zero-stall or whole-game stability claim is
made. Wait for the owner's continuation before11–15; do not automatically resume
native renderer implementation, Sarek porting or deferred experiments.
'''
for a,b in [('all12','all 12'),('match26','match 26'),('all30','all 30'),('demand7','demand 7'),('demand3','demand 3'),('demand0','demand 0'),('to7','to 7'),('samples0','samples 0'),('PSS0','PSS 0'),('version140','version 140'),('other11','other 11'),('All13','All 13'),('physical16','physical 16'),('GPLALL2','GPLALL 2'),('Of41','Of 41'),('files,15','files, 15'),('before11','before 11'),('tracing0','tracing 0')]:s=s.replace(a,b)
p.write_text(s)
p=repo/'PROJECT_HANDOFF.md';s=p.read_text();start=s.index('## Work in progress — authorized batch 6–10, December 3');end=s.index('## Previous checkpoint — v139',start)
s=s[:start]+'''## Current checkpoint — v140 batch 6–10, December 3

[PERFORMANCE_BATCH2.md](docs/PERFORMANCE_BATCH2.md) records the completed first
pass and essential checks for **6–10**. **Pause and ask before 11–15**. The owner
requires five-item batches; do not treat this checkpoint as permission to begin
the next batch, native renderer implementation, Sarek porting or experimental UI.

Installed/stopped: `com.xhyn.adobo.launcher`, **v140 / 0.140.0-performance-batch2**.
Signed APK: `artifacts/performance-batch2-2026-12-03/Adobo-v140-performance-batch2-arm64.apk`.
SHA256 `8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe`.
Main BuildID `d85c3dc5da21f871a52c0b8f3a53b57b9040277e`; proxy
`a39dbcfa28d5f14322d5cf0a1985ab7bf88f34a7`. Only these two DSOs differ from v139;
other 11 match, all 13 retain ≥16 KiB LOAD alignment. Keep the retained PGO
manifest and `--native-vulkan-probe`; no renderer/driver rebuild or SDL Java
copying ran. DXVK-GPLALL 2.6.9-1, DD-Turnip and default DXVK rendering remain.

Retained: one demand-driven telemetry worker for HUD/drawer (PSS off UI); cached
HUD labels/text/buffers; activity-visible worker gating and atlas-generation
cancellation; diagnostic frame/call/Vulkan timeline extension and hitch analyzer;
private compiler/pacing test controls. Trace hooks are inactive normally and
never acquire the presentation mutex. No production compiler/cache/pacer policy
changed: four workers, max-frame-latency, latency1/interval0 and caches enabled.

Host Kotlin/ASan/UBSan/hitch checks and APK/signature/CRC/alignment checks pass.
Adreno 750 stock and DD menus, live SGSR/FSR/CAS/Off, same-process Home/resume and
all 30 loaded-map CVars/all 12 DXVK options pass; stock GPL0/DD GPL1. Shared
sampler/drawer/Home and FPS-only zero-sampling checks pass (DEX/main identity to
final package recorded). These are bounded checks, not full-game/physical-Mali
or visual-parity acceptance. Keep all **72 current add-ons disabled**; LAN deferred.

Six isolated cold/warm demo captures test 2/4 workers and normal/low-latency
pacing. Warm caches really load9,034,782 bytes and cut summed pipeline-call time,
but every early sample retains two pauses >250 ms. No measured policy winner or
v139/v140 FPS gain; retain defaults. Later engine cap0/60 yields88.05/59.94
intervals/s in this light scene. Physical refresh120 Hz despite app request60;
FrameTimeline exposes HUD VRI, not an identified game SurfaceView stream.

A separate aligned Perfetto trace finds2.524 s render-thread Running within the
2.593 s captured part of a3.252 s pause; the878 ms pause is also CPU-dominated.
Function-level CPU profiling remains open; do not remove locks/fences on this
basis. Starting with `+playdemo` crashes in serverbrowser on both v139/v140 with
tracing off; delayed console playback works. This pre-existing failure is saved,
not fixed. Do not hide the failed trial or call these zero-stall results.

Original prefs/config/driver-marker/log properties and exact72-off addonlist are
restored, private test files absent, owned test CFG/demo and seven cache roots
removed, production caches preserved. Installed APK bytes match; game stopped.
Artifact includes acceptance/restoration/package/source hashes, before/final
sources, review patch, raw logs/screenshots/timelines/metrics and local Perfetto
trace/SQL. 26 protected baseline files remain unchanged; preserve shared work.

'''+s[end:]
for a,b in [('load9','load 9'),('cap0/60','cap 0/60'),('yields88','yields 88'),('refresh120','refresh 120'),('request60','request 60'),('finds2','finds 2'),('a3.252','a 3.252'),('the878','the 878'),('exact72','exact 72')]:s=s.replace(a,b)
p.write_text(s)
p=repo/'docs/STABILITY_STATUS.md';s=p.read_text();pos=s.index('## Batch 1 and settings follow-up complete')
s=s[:pos]+'''## Batch 2 first pass complete — December 3

[Items 6–10](PERFORMANCE_BATCH2.md) are implemented/checked in installed, stopped
v140. Shared telemetry/HUD/visibility checks, host/build/package checks and
stock/DD-Turnip menus/live filters/resume/loaded-map settings pass on Adreno 750.
Compiler/pacing comparisons retain defaults: warm caches work but long pauses
remain. Perfetto shows CPU-heavy render-thread execution during sampled pauses;
exact functions still need profiling. Direct startup `+playdemo` also crashes
on v139, while delayed playback works. Original settings/72-off add-ons restored.
This is not full-game, sustained combat, Mali or zero-stall acceptance.
**Pause and ask before 11–15.**

'''+s[pos:]
s=s.replace('## Batch 1 and settings follow-up complete — December 3','## Previous batch 1 and settings follow-up — December 3',1)
s=s.replace('scope above; **6–26** have not been implemented in this batch.','scope above; **6–10** have the bounded first pass above, and **11–26** remain pending.')
for n in range(6,11):s=s.replace(f'- [ ] **{n}.',f'- [x] **{n}.',1)
s=s.replace('No FPS A/B, gameplay or\nphysical Mali result is established. **Pause and ask before items 6–10.**','No FPS A/B or physical Mali result was established at that checkpoint; the\nnewer batch above owns current scope and continuation status.',1)
p.write_text(s)
p=repo/'docs/BUILD_GUIDE.md';s=p.read_text();a=s.index('[Settings follow-up]');b=s.index('## Current shared Android source',a)
s=s[:a]+'''[Performance batch 2](PERFORMANCE_BATCH2.md) records installed/stopped Adobo
**v140**, retaining PGO and `--native-vulkan-probe`, v139 settings readiness and
v138 presentation fixes. Only main/proxy DSOs differ from v139; all 13 retain
≥16 KiB alignment. No SDL/DXVK/driver rebuild or Java regeneration ran. Use the
signed artifact and exact identity in the handoff. Defaults are unchanged after
bounded compiler/cache/pacing comparisons. **Pause before 11–15.**

'''+s[b:];p.write_text(s)
p=repo/'docs/GPL_ADRENO.md';s=p.read_text();s=s.replace('on both drivers. Stop before batch 6–10.','''on both drivers. The [v140 batch](PERFORMANCE_BATCH2.md) adds diagnostics and
launcher telemetry/HUD/lifecycle changes without rebuilding these binaries.
Six compiler/cache/pacing comparisons retain the production defaults; cache
reuse does not remove the measured long pauses. Pause before 11–15.''',1);p.write_text(s)
p=repo/'docs/DXVK_BACKEND_PLAN.md';s=p.read_text();s=s.replace('without replacing the renderer or controls. Pause before 6–10.','''without replacing the renderer or controls. The [v140 batch 6–10](PERFORMANCE_BATCH2.md)
adds measured diagnostics and launcher work, retains compiler/pacer defaults,
and leaves the CPU-heavy pauses open. Pause before 11–15.''',1);p.write_text(s)
print('Current report, handoff, status, build/backend/GPL pointers updated.')
