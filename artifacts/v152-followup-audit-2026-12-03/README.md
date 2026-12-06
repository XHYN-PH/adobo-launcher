# Post-v152 audit — low-memory fallback stream reset

[Fault result](result.json) · [Host ASan/UBSan log](rewind-repro.log) ·
[Actual-body harness](rewind-repro.c) · [Retained phone libc disassembly](device-libc-rewinddir.txt) ·
[Checkpoint comparison](source-state.json)

Confirmed fault-injection issue: directory-name cache allocation failure followed
by failed rewind can skip an existing entry already consumed in the cached
prefix. The fallback clears errno before its next readdir, so the reset failure
is lost. It can reach normal EOF and publish a false complete-path miss. A
healthy retry still hits that negative until invalidation/restart.

The actual v152 cache/resolver body reproduces this with failure at growth3/9
and an injected rewind EIO leaving the stream advanced. Invalidation restores
the same existing asset. The owned128-file fixture is removed. This is a combined
host-injected failure, not an observed phone failure or a new crash regression.

The retained phone Bionic rewinddir calls lseek and does not check its result
before clearing stream state. Thus successful later readdir/EOF does not establish
that the entire directory was scanned from its beginning. The app currently
ignores any reset errno and immediately clears it before reading again.

Recommended fix: remove the rewind dependency. On cache growth failure, first
search the already-built name prefix and the current entry, then continue from
the unread portion of the existing stream. Preserve first-match order and tri-state
read-error propagation, invalidate/free partial cache data, and avoid extra work
in the ordinary successful cache-build path. Test allocation failures at every
growth point with targets before/on/after failure, genuine misses, read errors,
case aliases and concurrent invalidation. Keep existing v152 recovery behavior.

Production code/APK/phone untouched. All106 checkpoint fingerprints match before
the handoff note. Only audit evidence and the shared handoff change. This finding
is not fixed. Client/symbol setup remains the next measured CPU target after this
small correctness fix; items11–15/native Vulkan/UI experiments remain paused.
