# Post-v151 audit — transient directory-read errors

[Reproduction result](result.json) · [Host sanitizer log](directory-read-error.log) ·
[Actual-body reproduction](directory-read-error.c) · [Checkpoint comparison](source-state.json)

Confirmed pre-existing correctness issue: the directory-cache builder treats
readdir returning NULL with errno=EIO as normal EOF. It publishes an empty listing.
After the injected error is removed, another case-insensitive lookup of an
existing file still fails without reading the directory again. The complete path
cache can also retain that false miss. Directory/path invalidation restores the
same existing asset. This was an injected host failure, not an observed phone
failure or a proven v151 regression.

Fix first: distinguish EOF from directory read errors; discard incomplete
listings and propagate unresolved I/O status so path and missing-parent caches
cannot publish it as confirmed absence. Cover failures before/after entries and
in allocation-fallback scans, recovery, actual missing files, and concurrency.
A bounded retry may be considered; avoid unbounded retries or suppressing errors.

No production code, APK or phone change. All101 checkpoint fingerprints matched
before adding the handoff note. The harness removes its owned empty fixture and
passes host ASan/UBSan while demonstrating the incorrect behavior. The issue is
not fixed. v151's allocation-growth failure fix remains retained and separately
verified. Existing client/symbol and model/resource CPU hotspots remain open;
items11–15 stay paused.
