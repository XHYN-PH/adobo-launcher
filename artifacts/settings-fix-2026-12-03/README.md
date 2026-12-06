# Settings readiness evidence — December 3

See [the report](../../docs/SETTINGS_READINESS.md) and
[shared handoff](../../PROJECT_HANDOFF.md). Items 6–10 remain paused.

- `v138-stock-map/`: original loaded-map diagnosis; all 30 CVars matched before
  the change. `settings-audit-legacy.json` explicitly marks its unbounded format.
- `stock-mode0/`, `turnip-mode0/`: v139 menu batches, filter switches and resume.
- `stock-map/`, `turnip-map/`: v139 map requests/readbacks, CPU-level files and
  screenshots. DD also has a later independent query and survivor/weapon view.
- `audit-tests.log`, `build/`, `package-verification.json`, `acceptance.json`:
  accepted host/build/package/device checks. Only libmain differs from v138.
- `before/`, `final/`, `before.json`: source preservation; 27 protected files
  unchanged. `device-before/` and `device-final/restoration.json` verify the exact
  original saved settings, driver marker and 72 disabled add-ons are restored.
- `cpu-expectation-correction.txt`: corrected host fixture assumption; the
  launcher's explicit Medium CPU level correctly overrides manual CFG inference.

v139 remains installed and stopped. The signed APK identity is in the report.
No FPS gain, full-game, physical Mali or visual water/particle parity is claimed.
