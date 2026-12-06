# v140 — performance batch 2, December 3, 2026

Items 6–10 first pass and essential checks complete. **Pause before 11–15.**
Installed/stopped package: `com.xhyn.adobo.launcher`, `0.140.0-performance-batch2`.

[Full changelog, measurements and limitations](../../docs/PERFORMANCE_BATCH2.md).
[Signed APK](Adobo-v140-performance-batch2-arm64.apk), SHA256
`8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe`.

- `acceptance.json`: indexed host/device/package/restoration/source results.
- `before.json`, `before/`, `final/`, `changes.patch`, `source-verification.json`:
 41 baseline file hashes, 15 intentional baseline edits, 26 protected unchanged;
 additional new source/test/doc snapshots. Test fixture backup provenance is
 explicit in `test-backups.txt`; not every backup was part of the initial 41.
- `build/`, `package-verification.json`: retained PGO/native-probe build,
 signature/alignment/CRC checks, 13 aligned ARM64 DSOs, two changed from v139.
- `device-before/`, `device-final/restoration.json`: original bytes and verified
 restoration; current 72 add-ons remain disabled, original stock marker restored,
 private test controls absent, owned CFG/demo/seven tagged cache roots removed.
 Production caches and shared code are preserved; game stopped.
- `stock-final/`, `turnip-mode0/`: final-package stock/DD menu/live filters/resume;
 `stock-final/map/`, `perfetto/audit.json`: all 30 loaded-map settings and all 12
 DXVK option matches, with capability-correct GPL0/1.
- `telemetry-lifecycle/`, `fps-only/`, `timeline-component-check.json`: worker
 demand/quiet background/resume and FPS-only zero-sampling evidence, plus exact
 DEX/main identity across the final proxy-only diagnostic refinement.
- `benchmark-summary.json`, `benchmarks/`: six tagged cold/warm captures,
 DXVK cache-call metrics, raw per-frame/timed-call traces, temperatures, images;
 engine uncapped/recapped 20-second checks within `base-warm/`.
- `perfetto/`: local 27.78 MB system trace, processor version, config, SQL,
 clock conversion, partial-state coverage and CPU-heavy-pause correlation.
 Initial config-file access failed; successful recording used config on stdin.
 The trace never left this machine.
- `startup-demo-check/`, `benchmarks/failed/startup-playdemo/`: pre-existing
 direct-startup-demo crash reproduced on v139/v140 with tracing off. v140 was
 reinstalled and verified afterward. Delayed playback works; no guest fix made.
- `*-tests.log`: meaningful Kotlin, actual proxy/stall ASan/UBSan and hitch tests.

Retained defaults: 4 compiler workers, max-frame-latency, latency1/interval0,
 persistent caches and legacy async off. Two workers and low-latency pacing were
 tested, not enabled. Long pauses remain; exact CPU functions, sustained combat,
 other GPUs/Mali, LAN and latched native display cadence remain unverified.

Helper scripts mutate the connected test phone. Do not rerun them automatically;
 the restored state and completed evidence supersede earlier WIP instructions.
