# M2A draw inputs / independent DXVK replay — November 27–28, 2026

The bounded capture/reference stage is implemented. Normal rendering stays
DXVK-GPLALL 2.6.9-1; native Vulkan game rendering and any FPS gain remain open.
This folder spans the original v113–v118 implementation and the v119 shared
launcher sync. All measurements below are diagnostic correctness checks.

## Current package / shared sync

The retained installed package is the other contributor's **v119 /
0.119.0-material-launcher**, `/home/xhyn/Left4Dead2-v119-launcher-arm64.apk`.
SHA-256 `0ac6108dd0bab43e7dd19342407d62f8aa50ad39a9bbee0ad52d4e3b0abaa9f1`
matches the installed APK. No Git remote is configured; the shared source was
inspected directly. The new launcher, add-on manager, input/HUD/LAN work and
preferences are retained. No dependency rebuild or v118 downgrade followed sync.

[Package/library verification](sync-v119/package.json) records all ten DSOs
with at least 16 KB LOAD alignment. Only `libmain.so` differs from v118;
SDL3/DXVK/Turnip are unchanged. PGO manifest SHA-256 remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
[Source hashes](sync-v119/source-sha256.json) and private preference/config
snapshots were recorded before testing. The v119 launcher supplies command-line
arguments through environment/intent precedence, so controlled map tests use
an explicit `extra_cmdline` rather than changing launcher preferences.

Exact v118 and v119 symbols are compressed and their round trips verified:
[v118 metadata](v118-symbols.json), [v119 metadata](sync-v119/symbols.json).
Their build IDs match the corresponding packaged `libmain.so`.

## Accepted corpus and independent replay

Phone: Vivo V2425A, Snapdragon 8 Gen 3 / Adreno 750, Android 17, 4 KB pages.
All 73 add-ons stayed disabled. These are actual Hotel build-9477 draw inputs.

| Capture | World primitives / RGB pixels | Body primitives / RGB pixels | Independent v119 replay |
| --- | --- | --- | --- |
| Turnip, v118 | 128 / 43,452 | Ellis: 8,088 / 5,594 | Zero differing bytes in both attachments; 27,035 preview presents |
| System, v119 | 128 / 12,148 | Coach: 7,568 / 129,959 | Zero differing bytes in both attachments; 23,471 preview presents |

- [Turnip capture journal and packets](turnip-character-capture/capture.log),
  [world manifest](turnip-character-opaque/manifest.json),
  [body manifest](turnip-character-skinned/manifest.json),
  [independent v119 result](turnip-standalone-v119/run/replay-result.json).
- [Stock capture journal and packets](stock-character-capture/capture.log),
  [world manifest](stock-character-opaque/manifest.json),
  [body manifest](stock-character-skinned/manifest.json),
  [independent v119 result](stock-standalone-v119/run/replay-result.json).
- Turnip also passed standalone replay in v118: 38,743 preview presents,
  [result](turnip-standalone/run/replay-result.json).
- [Corpus identity, shader hashes and replay summary](corpus.json).

Each accepted producer fixture first compared original live resources with
resources rebuilt from its encoded/decoded packet. Standalone replay used a
fresh process/device before loading any guest game PE modules. All final raw
attachments match exactly. All four final packets also decode/re-encode
byte-exactly in the host ASan/UBSan executable.

The corpus contains VS2.0/PS2.1 world shaders and VS/PS3.0 character shaders,
constants, declarations, buffers and sampled texture data. Stock's converted
weight/normal input and private shader variant are preserved; it is captured
separately from Turnip's native packed fetch. Body passes omit separate
head/accessory draws and may be partially outside the view. These are not
complete actors or full-frame captures. Linear/raw references, PNG previews,
DXSO bytecode and constants are in the respective inspection directories.

## Host verification

- [Current codec/state-guard check](host-fixture-v119/result.txt): signed ranges,
  zero-stride and unbound-unused streams, SM2.1, bit-preserving constants,
  BC/cube/volume layouts, restoration faults and 6000 repaired-CRC corruptions,
  under ASan/UBSan.
- [Actual query wrapper](host-query-v118/result.txt) and
  [GCC TSan](host-query-v118-tsan/result.txt): 10,000 begin/end pairs versus
  capture locking, failed Issue, reset/release, disabled path and bounded map.
- [Current bridge regression](bridge-regression-v119/result.txt) and
  [current vertex-range regression](vertex-regression-v119/result.txt).

Earlier host/query/regression directories preserve checks during implementation.
The producer's equal-depth seed recipe is serialized/tested by the host codec,
but **accepted phone fixtures all use `seed_depth=0`**. No GPU validation layer,
full-frame/occlusion reconstruction, full-game or cross-device acceptance ran.
Preview present counts and intrusive capture timings are not gameplay FPS.

## Rejected / superseded attempts

v113/v114 builds and `failed-hotelturnipa` are excluded: initial shader-header,
stream-binding and candidate/readiness gates rejected both classes. v115 /
`failed-hotelturnipb` identified PS2.1 and unused unbound declaration entries.
v116's small fixtures and v117's larger prop fixture remain transport/candidate
diagnostics, not the accepted character references above. v118 retained stricter
coverage, primitive/material and viewmodel-depth filters.

`failed-hotelstocka` timed out with zero attempts after the long frame warmup and
a console/camera command interrupted selection. `hotelstockb` on v119 uses the
normal 120-frame warmup plus 60-second startup gate and passes. Earlier camera
commands with missing confirmation or lost key presses are preserved as
inconclusive; later stock camera execution was confirmed in the console log.
No failed/black/mismatched draw was published as an accepted fixture.

## Cleanup and next step

The [final device/config state](final-device-state.json) and
[normal startup/resume images](normal-v119/resumed.png) record PID **22271**
before/after Home/resume, visible Source/L4D2 intro progression and changing
menu frames. `BACK`/`LAN` remain and the removed `MODS` overlay is absent.
Private test overrides and forced-system marker are removed, original pre-M2
command-line file restored, own temporary CFGs removed and all 73 add-ons off.
Launcher/LAN preference bytes are unchanged. Saved Skip Intro is enabled;
a launch-only argument/boolean override exercised the movies for this smoke.
The next normal launch follows the saved launcher settings again. No movie
smoothness or frame-pacing improvement is claimed. Capture/replay overrides
are development-only; normal startup leaves the harness disabled. Read
[the implementation/usage document](../../docs/DRAW_CAPTURE.md).

Next: evaluate DXSO and vkd3d-shader against this actual SM2/SM3 corpus, then
implement native Vulkan resources/shaders/pipelines for the same draws. Keep
stock fallback, SDL3, character fixes, GPL Auto, PGO and add-ons disabled.
Native presentation-fence hardening, complete game/media/HUD coverage, hitch
attribution and cross-device/full-game acceptance remain separate work.
