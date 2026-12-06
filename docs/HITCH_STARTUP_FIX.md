# CPU-stall and startup follow-up — December 3, 2026

The owner authorized resolving the two findings from batch 6–10 before starting
11–15. **v148 passes bounded essential host/device checks. The startup crash is
fixed; the long CPU pause is still open.** The shader lookup is faster in
synthetic phone tests, but repeated map captures do not establish a reliable
end-to-end latency or FPS gain. **11–15 remain paused.**

Artifact root: `artifacts/hitch-startup-fix-2026-12-03/`.

## Build and restored device

- Installed, signed **v148 / 0.148.0-hitch-fixes**, package
  `com.xhyn.adobo.launcher`, `Adobo-v148-hitch-fixes-arm64.apk` under the artifact.
- APK SHA256: `92700a4ea1dd1d8091b02f5d23f3886d535d44aa9e9a9523f7cfed0421515c9a`.
  Main BuildID: `9b35fa988e8bdfabc66699a6cbee4b89438d7666`.
- Build/signature/ZIP CRC/ZIP alignment checks pass. All 13 packaged DSOs have
  LOAD alignment >=16 KiB. Only `libmain.so` differs from accepted v140;
  the other 12 DSOs, including DXVK, proxy, SDL3 and DD-Turnip, match bytewise.
  No dependency rebuild, SDL Java replacement or native renderer change ran.
- Stock and DD-Turnip pass direct `+playdemo`, visible menu/video, live
  SGSR/FSR/CAS/Off and same-process Home/resume with a six-second Home dwell.
  Each driver matches 26 menu CVars/four deferred, all 30 loaded-map CVars and
  all 12 DXVK options. GPL is 0 on stock, 1 on DD. Screenshots were inspected.
- Original preferences, graphics/config files, driver marker, logging properties
  and four private diagnostic files are restored. All **21 restoration checks**
  pass. The one owned tagged cache, test demo and CFG are removed. Exact
  **72-off add-on list** and installed APK bytes match; the game is stopped.
  Unbaselined diagnostic output is retained as documented in restoration JSON.
- These are bounded checks on Adreno 750. No whole-game, sustained combat,
  cross-device/Mali, visual-parity, zero-stall or 16 KiB-page hardware acceptance
  follows from them. DXVK-GPLALL 2.6.9-1 and existing compiler/pacing defaults stay.

## Startup crash: root cause and correction

Direct `+playdemo` startup failed on both v139 and v140, even with tracing off.
Temporary per-call ABI diagnostics isolated `f_2C02640` calling slot 10 of
`SteamMatchMakingServers002`, `IsRefreshing(hRequest)`. The interface had no
method table, so the generic zero-argument stub left `hRequest` on the guest
stack. The unbalanced caller later restored the wrong ESI and dereferenced an
invalid child in the server-browser UI. A null guard would hide the corruption.

`runtime/shims/steam_api.c` now supplies the 17 methods with their exact argument
counts. Offline queries retain empty/unavailable behavior; direct server queries
return an invalid handle. No online browsing or networking feature was added.
The order/signatures were checked against Valve's
[public interface header](https://github.com/ValveSoftware/source-sdk-2013/blob/master/src/public/steam/isteammatchmaking.h)
and [API documentation](https://partner.steamgames.com/doc/api/ISteamMatchmakingServers).

The regression invokes the actual object constructor, thunk table and generated
browser getter. It reproduces the original ESP `f000` versus required `f004`,
then checks all 17 corrected methods, stack sentinels and saved registers under
ASan/UBSan. v144 on DD-Turnip passed direct demo startup, map initialization and
12 more seconds with the same PID; its roof screenshot was inspected. This is
historical evidence. Final v148 repeats direct startup on **both stock and
DD-Turnip**, with tracing/profiling off and the same PID for 12 seconds after
map initialization; both pass. Final menu/filter/resume/settings checks pass too.

All temporary logging in `gen/serverbrowser_00.c` and `_02.c` was removed by
restoring this experiment's edits. Both files match the pre-experiment hashes,
including the other contributor's existing guards.

## CPU evidence and retained candidates

External simpleperf recording is denied by the phone. No security setting was
changed. A private opt-in sampler now records render-thread PC/LR/bounded frame
chains through a targeted thread CPU-time timer. Its signal handler performs no
allocation, stdio or locking; a bounded SPSC ring feeds a separate writer. It
requires both debug logging and private `files/cpu-profile.conf` with `enabled=1`.
With no config it allocates no ring and starts no worker or timer. Reserved or
blocked SIGPROF is respected. Output-open failure is handled before installing
the handler/timer; expiry and repeated stop are tested. Frame-pointer chains and
sample counts are statistical, with overruns reported; they are not exact time
attribution or GPU measurements.

The existing stall recorder also distinguishes archive/demo/other small and
bulk reads and times path resolution. Read behavior is unchanged. Recorded
startup/map totals alone do not justify a new read cache or background reader.

Three measured lifted routines have narrow native equivalents/fast paths:

| Source | Change | Preserved behavior |
| --- | --- | --- |
| `gen/materialsystem_07.c`, `f_1B2F6D0` | HDR16 lightmap quantization | Rounded caller argument, physical x87 slots/TOP, stack, registers, NaN and boundary behavior |
| `gen/shaderapidx9_09.c`, `f_1D2EC20` and `runtime/shader_pool_lookup.h` | Native pool search and comparisons | Exact CPU/scratch-stack state, failed hints, early-short entries, first-match-only behavior and wrapped addresses; original strict-order/zero-length path |
| `gen/client_17.c`, `f_30D9A90` | Native symbol-pool comparator | Handle/hash/null ordering, unsigned strings, guest stack/registers, bool upper bits and original case-insensitive helper |

The path-cache key comparator in `runtime/shims/kernel32.c` now folds slashes
and ASCII case consistently with its existing hash. Previously slash aliases
hashed alike but failed `strcasecmp` and caused redundant backing lookups. The
test reproduces that miss and checks alias hits, invalidation, negative entries
and mutable-file bypass. No broad new I/O cache was added.

Final host ASan/UBSan and **physical ARM64** differential checks compare full
CPU state and stack bytes for **300,000 quantizations, 35,002 shader lookups and
100,004 symbol comparisons (435,006 total)**. Cases include repeated-byte
patterns, early-short/negative counts, zero-length hints, unsigned strings,
guest-address wrap and callback state. The actual retained header/function
bodies are extracted/compiled by the harness. The host strict-order fallback
also passes the full suite. Earlier partial candidates and the v147 source
checkpoint remain preserved separately as `host-v147-*`.

### The long pause remains open

Two real-map runs per build use the same map, driver, resolution, settings,
private cache tag and 250 Hz CPU sampler. See `cpu-comparison.json` and raw
capture directories. Thermal/battery snapshots accompany all but the first run.

| Capture | Selected late interval | Shader leaf samples in that interval |
| --- | ---: | ---: |
| v147 first | 3,160.87 ms | 93 |
| v147 repeat | 3,107.86 ms | 70 |
| v148 first | 2,612.99 ms | 41 |
| v148 repeat | 3,151.04 ms | 42 |

The first v148 end-to-end improvement **did not reproduce**. The lookup retains
lower leaf counts, but samples are statistical, overruns are reported and CPU
frequency/thermal conditions are not locked. These captures establish neither
an FPS gain nor a reliable whole-pause reduction. The sampler ring dropped no
samples; bounded host-call traces can still drop events. The post-map settings
marker precedes late asset work, so it does not prove every interval was visible
steady gameplay. The remaining interval includes model/material preparation,
archive reads, path resolution and allocation work. Do not remove locks or add
broad read caching from whole-run totals alone.

A separate paired synthetic benchmark on the phone compares the native lookup
with the actual v147 implementation. Across seven alternating-order trials per
case, native median cost is 0.60x for a hint hit, 0.61x for a first-byte miss,
0.73x for a short-prefix miss and 0.11x for a long-prefix match. These are **lookup
microbenchmarks, not game FPS**, and justify retaining the verified CPU-cost
optimization without calling the large stall fixed. No shader content, drawing,
engine state or pipeline work is skipped. No async implementation was added.

An attempted normal-packing SIMD-cache optimization failed a full CPU NaN-state
comparison despite matching packed output. It was withdrawn before any APK
contained it. `gen/studiorender_01.c` and `tools/cache_lifted_xmm.py` match their
baseline hashes. The rejected candidate and failure evidence remain under
`rejected-normal-cache/`; do not quietly re-enable it.

## Retained PGO — required build input

The original profile and symbol-order bytes are unchanged. The original
manifest SHA256 remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
Changing `client_17.c` requires a new source fingerprint. The changed comparator
has no context-free profile entry; **all 59 profiled functions in that unit are
byte-identical**, and every other trained unit still matches. The proof is in
`revalidate_training.py` and the derived manifest's provenance. This retains
historical training; it is not fresh representative gameplay training.

Use `training-revalidated/manifest.json` under this artifact root, SHA256
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
The old manifest correctly rejects the changed unit. Builder validation was
not weakened. Keep `--native-vulkan-probe`; native rendering remains on hold and
DXVK remains the default.

## Evidence and remaining work

`build-v148/`, `package-verification.json`, `source-verification.json`, `final/`
and `changes.patch` preserve this checkpoint. Matching compressed-DWARF symbols
are in `symbols-v148/libmain.so`. Host/ARM64 tests are `hotpaths-v148-*`, with
`hotpaths-v148-host/strict.log` for strict fallback. Other checks remain in
`steam-final.log`, `path-cache-final.log`, `sampler-host-final/result.json`,
`sampler-ndk-final.log`, `stall-io-test.log`. Synthetic results live under
`shader-microbench/` and paired real-map traces under `v147-real-map*` and
`v148-real-map*`.

`essential-v148.json` summarizes both drivers; `v148-startup-*` and
`v148-*-menu` contain logs, CVar/DXVK audits, live-mode results, resume focus/PID
checks and screenshots. `device-final/restoration.json` verifies restoration,
add-ons, installed bytes and stopped state. `restore_device.py` was executed
successfully; its default remains a read-only plan. Production caches were
preserved and only this experiment's `hf_...` cache was removed.

The remaining finding is the long CPU interval. Before further source/device
work, inspect fresh state, preserve the current checkpoint and keep add-ons off.
Use the existing stacks and per-frame I/O spans to separate model preparation,
file/path work and allocation cost, then test each proposed optimization against
original semantics and repeated phone timings. Do not re-enable the rejected
normal-packing patch or claim whole-game/Mali stability from this smoke suite.
**11–15 and native renderer implementation remain paused.**
