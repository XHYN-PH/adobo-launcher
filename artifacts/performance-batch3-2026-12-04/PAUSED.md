# Batch3 checkpoint complete — December4, 2026

The owner subsequently resumed. The bounded CPU checkpoint and items11–15 first
pass are complete; pause for continuation before16–20. Current package, retained /
rejected changes, tests and findings are in
[PERFORMANCE_BATCH3.md](../../docs/PERFORMANCE_BATCH3.md) and
[PROJECT_HANDOFF.md](../../PROJECT_HANDOFF.md).

Retained installed v155 SHA256
`9d6b3fa1d5ec464ee2256597bd74bf5ead99884a8a0150e78fdbaa2a5ed44092`.
All23 restoration checks pass,72 add-ons off, original320x240 preference restored,
caches preserved and game stopped. All representative captures used verified
1600x720. No four-chunk batching or lower gyro default retained.

## Initial read-only pause snapshot (historical)

The owner resumed the bounded checkpoint, then paused to expand the Mali
reference analysis. This directory contains only the fresh read-only baseline.

- ADB device10CF9U16AP005KP was connected; game process was absent.
- Installed v154 SHA256 matches732cc4554809d5935ef2ca647d424fe0029df45f2a15341b0041d4a8f346435a.
- Saved custom resolution remains320x240 and all72 add-ons are disabled.
- All290 baseline source/config hashes matched before documentation updates.
- No preferences/config writes, game launches, installs, builds, test captures,
  source edits, driver changes or cache removals occurred.

The override was identified in L4D2Activity.applyLauncherEnv(): saved resolved
dimensions set L4D2_FORCE_W/H independently of the explicit intent command line.
No resolution correction or1600x720 measurement has been applied yet.

Preserve this baseline and the prior v154 package/symbols. Resume implementation
or profiling only when the owner asks; original items11–26/five-item checkpoints
and all-device support scope remain unchanged.
