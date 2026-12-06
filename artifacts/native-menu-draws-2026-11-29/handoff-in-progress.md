## Work in progress — real native menu draw validation resumed (2026-11-29)

He resumed after a pause. **v130 / 0.130.0-native-menu-draws** is installed,
SHA-256 `e38baeb48188a6e2af344777fdbc547601bb34298226811b33406a9c64a9e37b`.
Evidence is under `artifacts/native-menu-draws-2026-11-29/`. The first v129
capture build saved eight real programmable menu draws on each phone driver;
each original-state versus independently rebuilt DXVK reference is byte-exact.
The corpus includes movie planes, logo, cards and text, with four unique shaders.
v130 adds L8 sampling, blend/stencil state and menu fixture classification to the
existing native fixture renderer. This is isolated replay, not an interactive
native game-menu provider. Normal gameplay remains DXVK.

Initial v130 matrix: 13/16 pass. Stock draws are all byte-exact; its text draw
still fails the old 4096-pixel scene-coverage gate despite exact 721-pixel text.
Turnip text has the same coverage-only rejection; one card exceeds the fixed
two-level channel limit (max 3, four channels above 2). These are not accepted
as a complete menu result. Host Intel comparisons also exceed 2 on some cards.
No error threshold has been widened. Refactoring, non-fused arithmetic and
invariant-position diagnostic variants do not change the Turnip card output;
forcing CPU BC decode worsens the host result and is not retained.

Source now preserves vertex declaration component widths and gives category-2
menu fixtures the same 64-pixel minimum as their capture gate; scene minimum
4096 and numeric maximum 2 stay intact. These source changes are **not yet in
the installed APK**. The new compiler-runner `--reference-profile` is explicit;
use `artifacts/native-body-2026-11-28/vkd3d-compile` for that profile, since the
older shader-translation binary rejects it. Host codec/query sanitizer checks
pass. v130 unstripped symbols are preserved in `symbols-v130/` before rebuilding.

**Temporary phone state:** private `renderer-test.conf` and `draw-capture.conf`
are selected by the ongoing fixture tests; driver marker changes per run. All
add-ons stay disabled, with the engine's known 72-entry rewrite observed. Restore
the original private configs/driver marker and exact 73-disabled addon bytes
after testing, and recheck normal DXVK launch. Final docs/evidence are pending.
Do not enable a native game provider or settings experiment from this checkpoint.

