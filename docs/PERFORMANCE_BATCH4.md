# Performance batch 4 — items 16–20, December 4–5, 2026

This is the bounded investigation/implementation pass for the original five
items. Item 19 is retained in v156. Items 16–18 and 20 have documented decisions
and follow-up requirements; ASTC conversion, a Sarek backend and dynamic blend
commands are **not implemented**. Pause for continuation before 21–25.

The owner changed phone-testing policy during this batch: **DD-Turnip only from
that point onward**. The stock capture below had already completed before that
instruction. No subsequent stock test ran. Existing system-driver/Mali fallbacks
remain in code; no supported-device policy or GPU-model allowlist was removed.
All 72 add-ons remain disabled. Every game capture verifies actual 1600×720
CreateDevice/perf dimensions, separately from the 2400×1080 presentation surface.

## Decisions

| Item | Result | Remaining requirement |
| --- | --- | --- |
| 16: Dynamic blend | DD reports blend-enable, blend-equation and write-mask support. A validated accumulated v18 cache has 4,060 recipes; 503 differ only in attachment blend bytes, across 486 groups, at most four variants per group. No runtime path changed. | Measure current output-library creation/linking cost before implementing all three feature gates, canonical pipeline keys, dirty-state emission and pixel/fallback checks. Recipe counts are not timing. |
| 17: Mali texture conversion/cache | Current native BC path is preserved. The modern base still **requires textureCompressionBC** during device negotiation; the bridge's DXT→BGRA fallback alone does not bypass that gate. The reviewed donor utility is not a D3D9 upload/copy integration. | Implement a complete format/upload/mip/copy/lifetime path in a capable backend, with bounded conversion/cache jobs and physical unsupported-BC-device validation. No cache or converter was enabled automatically. |
| 18: Legacy backend | Rechecked Sarek 1.14.1 at `0c0e8f6f62c7cb37dbf5d38413517efa00c08fef`. Its loader/WSI/build targets are Windows oriented. An NDK ARM64 preflight rejects its unconditional `-msse/-msse2` flags. No backend was packaged. | Port native platform/COM/SDL3 and selected Vulkan loading; validate required features and D3D9 rendering before exposing it. Keep backend cache/config isolation in item 26. |
| 19: Constant updates | Retain effective unchanged-value detection before dirtying/updating constant state. | Physical cross-device and sustained gameplay acceptance; no reliable FPS/whole-pause gain is established. |
| 20: Variant cache locking | Keep current ownership and locking. The pre-steering stock trace records 20 creations, 6.97 ms total, 0.654 ms maximum; mutex acquisition totals 18.70 ms over 287,570 calls, maximum 0.089 ms. Earlier DD trace records no creations in its native-format path. | A contended/slow creation workload is needed to justify per-entry ownership, in-flight deduplication and release/teardown changes. No cache race was introduced speculatively. |

The [read-only blend analyzer](../artifacts/performance-batch4-2026-12-04/analyze_blends.py)
checks every record's SHA1 and source fingerprints. The layout probe matches on
host and physical ARM64. Counts include accumulated maps/drivers/versions and
possibly inactive blend fields, not just current pipelines or GPL output-library
misses. The physical feature/format query runs through the selected DD device in
the separate test APK; it is absent from production.

## Retained constant path

[Patch 0014](../patches/dxvk-gplall/0014-unchanged-d3d9-constants.patch) changes only
the retained D3D9 setter/state helper. After existing validation and state-block
recording, it compares effective stored data. Ordinary float/int values use exact
bits; float emulation applies the existing NaN replacement; BOOL comparisons use
the packed normalized value. Equality returns without changing already-pending
dirtiness. Changed data follows the original update path. Register clamping,
getters, software layout, shader compiler and buffer binding model remain intact.

The [host runner](../tools/tests/d3d9_constants_test.py) extracts actual original
and candidate setter bodies and actual register-limit methods. Its
[CPU-only fixture](../tools/tests/d3d9_constants_test.cpp) uses the actual state
helpers; GPU work is modeled, not a real COM device/state-block implementation.
**36,082 differential cases pass on host ASan/UBSan and physical ARM64**, covering
NaNs/payloads, signed zero, infinities, integer/BOOL normalization, pending dirty
state, recording calls, overflow/null/zero/bounds/clamping, full software register
ranges and cross-word BOOL updates. Patch application to isolated protected
source copies reproduces the retained files exactly.

ARM64 microbenchmarks show the comparison itself can cost more than copying,
particularly for changed data. Therefore setter microbenchmarks alone do not
justify the patch. An instrumented game build measures ordinary constant-buffer
allocations/bytes alongside D3D9 draws. Approximate sampled-window results:

| Policy | Allocations/draw | Uploaded bytes/draw |
| --- | ---: | ---: |
| Original | 0.98699 | 1888.33 |
| Compare effective values | 0.94632 | 1772.96 |

That is approximately **4.1% fewer allocations and 6.1% fewer uploaded bytes per
draw in this demo**. Cumulative counter samples can straddle the frame window by
up to five seconds; these are not exact frame-bounded ratios or a universal gain.
The benefit retained is avoiding redundant state/upload work.

Same 43.733-second recorded c1m1_hotel client demo, about 24 seconds per window
after four seconds warmup, 1600×720, 60 FPS cap, frame-only tracing and CPU sampling
off. The first pair enables identical counters; the reverse pair disables them:

| Run | Compare | Counters | p95 ms | p99 ms | Worst ms | >50/100/250 ms |
| --- | --- | --- | ---: | ---: | ---: | --- |
| A1 | Off | On | 20.810 | 22.017 | 70.167 | 1/0/0 |
| B1 | On | On | 20.665 | 21.877 | 70.983 | 1/0/0 |
| B2 | On | Off | 21.171 | 22.698 | 62.438 | 1/0/0 |
| A2 | Off | Off | 21.778 | 22.903 | 65.451 | 1/0/0 |

All four have zero dropped trace events, missing frame IDs and Present failures.
Battery temperatures span 30.3–31.7°C; these short windows are not sustained thermal
or combat tests. Later captures explicitly assert foreground activity, and the
first pair's logs have no SDL pause/stop markers. Screenshots show the expected
recorded scene and characters. Frame tails overlap: no FPS uplift claim.

## Mali/backend findings to carry forward

The retained modern source's BC requirement is at
`reference/dxvk-gplall/src/dxvk/dxvk_device_info.cpp`. Bridge emulation in
`runtime/d3d9_bcemu.cpp` handles DXT1–5, not every BC-derived D3D9 format. A future
path must audit ATI1/ATI2 and other actual game formats separately. Do not simply
make the startup feature optional or globally replace native BC.

The pinned [Lloyd converter](https://github.com/isygold/panDXVK-lloyd262/blob/dd31b1165e037f366f543e494c6148ad8dbff386/src/util/util_bc_to_astc.h)
fuses per-block decode/encode, handles edges and signed remapping, and bounds
parallel workers with a serial path. Its BC6H-to-LDR mapping deliberately loses
HDR range; signed/normal-map sampling and sRGB/alpha need independent validation.
It does not by itself provide our D3D9 integration or a disk cache.

The conversion/cache contract must preserve compressed lock pitch and guest
descriptions, subrects, mips, cube/volume layers, update/copy and dynamic writes.
Cache keys need content/codec version, dimensions, source/destination formats,
signedness and color space; use atomic publication, bounded storage/working RAM,
invalidation and cancellation. Preparation/runtime choices remain future work.
No experimental settings UI was added. The supplied PanVK log had bridge BC
emulation off, so this is not an established fix for that reported session.

Sarek [build](https://github.com/pythonlover02/DXVK-Sarek/blob/0c0e8f6f62c7cb37dbf5d38413517efa00c08fef/meson.build),
[loader](https://github.com/pythonlover02/DXVK-Sarek/blob/0c0e8f6f62c7cb37dbf5d38413517efa00c08fef/src/vulkan/vulkan_loader.cpp)
and [feature handling](https://github.com/pythonlover02/DXVK-Sarek/blob/0c0e8f6f62c7cb37dbf5d38413517efa00c08fef/src/dxvk/dxvk_adapter.cpp)
were reread at the pin. Optional features can produce degraded rendering; a
successful Vulkan device alone is insufficient. The
[Android/Mali donor](https://github.com/brayan6264/dxvk-mali-android) uses a native
1.9.2b/SDL3 D3D11 path for another game. Its ARM/WSI/loader techniques are useful,
but clip-distance removal, gamma changes or null-resource fixes cannot be copied
as universal L4D2 D3D9 fixes. No Windows DLL or donor DSO was imported.

## Package and essential checks

Retained **v156 / 0.156.0-performance-batch4**, `com.xhyn.adobo.launcher`:
[signed APK](../artifacts/performance-batch4-2026-12-04/Adobo-v156-performance-batch4-arm64.apk).
SHA256 `68c0a6080172baf8747772be89257ccac85a2df766e5fb0a5e17369c5aca3949`.
Only packaged DXVK differs among 13 native libraries; all retain ≥16 KiB LOAD
alignment. Signature/CRC/ZIP alignment pass. PGO and the private native probe
remain enabled. The canonical imported DSO is
`reference/renderer/android-arm64/lib/libdxvk_d3d9.so`; the distinct historical
`reference/prebuilts` DSO is preserved. No renderer builder, regeneration or SDL
Java replacement ran. All instrumented controls/counters are absent from production.

DD-Turnip menu video, SGSR→FSR→CAS→Off, stable recreation, same-process Home/resume
and settled rooftop/character rendering pass. All 12 DXVK options match; menu
26 CVars match with four deferred, then all 30 match in-map; GPL readback is 1.
Normal debug-off startup is checked separately. Restoration/acceptance records
in the [artifact directory](../artifacts/performance-batch4-2026-12-04/) own the
final settings, installed SHA and stopped-process verification.

Open findings: multi-second client/resource CPU stalls remain assigned to 22/25;
stale launcher build labels and the rare allocation/rewind issue stay queued for
the consolidated refinement pass. Dynamic-blend cost attribution, native Mali
texture/backend implementation and physical device acceptance remain outstanding.
No full-game, all-Adreno, physical Mali or sustained thermal/combat acceptance.
