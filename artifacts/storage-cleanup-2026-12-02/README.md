# Authorized storage cleanup — December 2, 2026

Completed only the two groups explicitly approved in chat:

- Removed 16 older directories under `/home/xhyn/.cache/codex-update-manager/workspaces`.
- Removed 48 archived `artifacts/**/aligned.apk` intermediates with retained final APKs.

Kept updater versions **26.1123.91003** and **26.1123.92249**. Preflight checked
accessible same-user process cwd/executable/FD/mapping references; none pointed
to a target. One same-user process entry was unavailable. No target outside the
explicit list was deleted. Folder removal did not follow symlinks.

All 48 retained signed final APKs were verified against their recorded build
SHA256 before removal and rehashed afterward. Packaging payload ZIP-entry CRCs /
sizes matched after excluding signing metadata. All 281 protected source/config
fingerprints matched before the handoff documentation update.

Filesystem free space at final verification: **25.33 GiB**, up by
**21.73 GiB** from the immediate pre-cleanup measurement. The earlier 32.23 GiB
figure was a file-size/allocated-size estimate; actual free-space gain is reported
separately and can differ with shared/in-use storage and concurrent filesystem
activity. No specific cause for that difference is claimed by this audit.

No Git objects/packs/refs or temporary packs were cleaned. Source, launcher/SDL /
guest code, profiles/compiler inputs, symbols, captures, current Android build
caches and installed applications were not deletion targets. No build/install
or game/device test ran. The approved plan's `conditional_later` section was
**not executed**.

Evidence:

- `approved-plan.json`: original approved first-cleanup scope, plus unexecuted later candidates.
- `preflight.json`: exact targets, retained final paths/hashes, process check and initial disk measurement.
- `deleted-items.json`: every completed removal and retained counterpart.
- `verification.json`: post-removal protected-source and final-APK hash checks.
- `result.json`: completion counts and actual free-space measurements.
- `PROJECT_HANDOFF.before.md`: handoff before its cleanup entry.

Historical aligned APK paths intentionally no longer resolve; final APK paths,
build logs, package metadata and prior test evidence remain. Use the retained
counterpart listed in the manifest when revisiting a historical build.
