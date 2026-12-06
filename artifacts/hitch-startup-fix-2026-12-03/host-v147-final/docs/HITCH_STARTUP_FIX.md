# CPU-stall and startup follow-up — December 3, 2026

The owner authorized resolving the two findings from batch 6–10 before starting
11–15. **Host work is complete; final device acceptance is pending.** The phone
disconnected and the owner explicitly chose “Finish host work for now.” Do not
advance to 11–15 or claim the long CPU pause is fixed.

Artifact root: `artifacts/hitch-startup-fix-2026-12-03/`.

## Build and current device state

- Staged, signed **v147 / 0.147.0-hitch-fixes**, package
  `com.xhyn.adobo.launcher`:
  `Adobo-v147-hitch-fixes-arm64.apk` under the artifact root.
- APK SHA256: `e2b40c0477bcb28977ad87609b43fb911d3095114273fed476939c3d86712b9d`.
  Main BuildID: `bb6bf2aa7ba2679efdd2689cdb4e2a75a654d0f0`.
- Build/signature/ZIP CRC/ZIP alignment checks pass. All 13 packaged DSOs have
  LOAD alignment >=16 KiB. Only `libmain.so` differs from accepted v140;
  the other 12 DSOs, including DXVK, proxy, SDL3 and DD-Turnip, match bytewise.
- **v147 was not installed or run.** Last observed phone package was diagnostic
  v145 on DD-Turnip. Current phone state is unverified after disconnection.
  v140 remains the last checkpoint with complete essential device acceptance.
- Temporary renderer/stall/CPU diagnostic files, test settings, one tagged
  cache, demo and CFG were still present at disconnection. **Restoration has
  not run.** All 72 add-ons were off at the last check; do not enable them.
  A restoration plan and guarded helper are prepared, not executed.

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
bounded evidence, not final v147/stock-driver acceptance.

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
| `gen/shaderapidx9_09.c`, `f_1D2EC20` | Bounded first-byte scan and equal-run comparisons | Exact result/register remainder; original mismatch, guest-wrap and strict-order paths |
| `gen/client_17.c`, `f_30D9A90` | Native symbol-pool comparator | Handle/hash/null ordering, unsigned strings, guest stack/registers, bool upper bits and original case-insensitive helper |

The path-cache key comparator in `runtime/shims/kernel32.c` now folds slashes
and ASCII case consistently with its existing hash. Previously slash aliases
hashed alike but failed `strcasecmp` and caused redundant backing lookups. The
test reproduces that miss and checks alias hits, invalidation, negative entries
and mutable-file bypass. No broad new I/O cache was added.

The final host ASan/UBSan differential checks compare full CPU state and stack
bytes for 300,000 quantizations, 5,002 shader lookups and 100,004 symbol
comparisons, including string guest-address wrap and callback state. The same
quantizer and expanded shader patch passed earlier standalone physical ARM64
checks. The earlier partial symbol-loop optimization passed ARM64 too; **the
final full comparator has only passed host execution and ARM64 compilation**.
Run its physical ARM64 test before accepting v147.

### The long pause remains open

| Capture | Selected late frame interval | Interpretation |
| --- | --- | --- |
| v141 warm demo, before hot-path patches | 3,043 ms | CPU samples include model setup, shader lookup and quantization |
| v144 warm demo, first two patches | 2,936 ms | Quantizer leaf samples fell; a long CPU pause persisted |
| v145 warm demo, additional I/O diagnostics | 3,104 ms | Still unresolved |
| v145 real map | 3,253 ms | Confirms the problem also occurs without demo playback |

These are single, instrumented captures without matched thermal conditions;
they establish neither an FPS improvement nor a statistically reliable latency
gain. Real-map samples show model/material setup and shader lookup within the
long pause, and symbol processing during earlier loading. The post-map settings
marker precedes late asset work, so it does not prove every recorded interval
was visible steady gameplay. v147's additional comparator/shader/cache changes
have **no phone timing result yet**. Keep normal compiler/pacing/cache defaults.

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

## Evidence and resumption

`build-v147/`, `package-verification.json`, `source-verification.json`, `final/`
and `changes.patch` preserve the host package/source checkpoint. Matching
compressed-DWARF symbols are in `symbols-v147/libmain.so`. Host test evidence:
`hotpaths-v147-host-final.log`, `steam-final.log`, `path-cache-final.log`,
`sampler-host-final/result.json`, `sampler-ndk-final.log`, `stall-io-test.log`.
Original/fixed crash logs and screenshots are under `v141-crash/` through
`v144-startup-turnip/`. CPU timelines include `v141-cpu-warm/`,
`v144-cpu-warm/`, `v145-cpu-warm/` and `v145-real-map/`.

When phone testing resumes, inspect current state before modifying it:

1. Install/verify v147 and run the final hot-path differential executable on
   physical ARM64. Repeat direct startup on stock and DD-Turnip with profiling
   disabled. Verify normal menu, SGSR/FSR/CAS/Off, six-second Home/resume, all
   30 map CVars and 12 DXVK options on each driver.
2. Compare repeated, matched warm-map/demo timings. Re-profile remaining model/
   material work if the large pause persists; do not mark it fixed based on
   host equivalence or the startup-crash fix.
3. Preserve evidence, then restore the exact baseline preferences/config,
   driver marker, logging properties and four private diagnostic files.
   `restore_device.py` defaults to a host-only plan; `--apply` performs the
   recorded restoration and removes only this experiment's `hf_...` caches,
   demo and CFG. It rejects unknown installed APK hashes. Its live restoration
   path has not been executed yet. Unbaselined diagnostic outputs are retained.
4. Confirm all 72 add-ons off, installed APK bytes and game stopped. Update
   the handoff with actual results. **Items 11–15 remain paused.**
