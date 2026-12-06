# RE6 source reference audit — December 2, 2026

[Findings and continuation](../../docs/RE6_PORT_AUDIT.md).
Public repository: [MithrandirTheBrave/re6-recomp](https://github.com/MithrandirTheBrave/re6-recomp).
Revision **544b5744eddb69b77e1045d22c69593c4beae88f**, December 2 main for
**v0.1.15**. Release published `2026-12-02T03:14:51Z` (11:14:51 Asia/Manila).
`commit.json` and `releases.json` retain primary GitHub API metadata.

`source/` retains 28 selected README/architecture/driver/fix, loader, Vulkan,
texture/BC/ASTC, allocation, pipeline/translation-cache, synchronization and
cache-test source files. `provenance.json` records canonical pinned URLs,
verified Git blob SHA-1, exact byte counts and independent SHA-256. Source was
fetched through the connected GitHub API; no external scripts were executed.
The large executor was inspected selectively around the relevant paths.
The existence of its test sources is not a claim they were executed here.

Verified distinctions:

- Switch ARM64 CPU code plus NVN-to-Vulkan and Eden shader translation, compared
  with L4D2's PC x86 runtime plus D3D9. No promise of matching FPS across games.
- Mali-G615 40–50 FPS at 720p is a player report in the README. Maintainer-tested
  devices listed there are Snapdragon. Many detailed driver notes cover MH Rise.
- Real no-BC compute decode exists; resident ASTC is a separate optional flag /
  capability path. GPU decode by itself still produces uncompressed texels.
- Persistent cache, pass folding, shared image-memory blocks, fence ownership /
  wait-outside-lock paths and paced worker cache writes are implementation ideas.
- Shader/pipeline misses can skip draws, and rejected pipelines can be placed
  on a skip list. Those policies are not accepted for our correctness renderer.
- Our custom driver-ID checks, dirty uploads and retained DXVK background cache
  saver already cover some ideas. The native live cache/frame/texture path still
  has gaps; see the report for priorities and exact local source links.

No L4D2 runtime code, dependency, renderer default or APK was changed or built.
No APK was downloaded/installed; no ADB command/device setting or game benchmark
ran. Source inspection does not validate RE6's gameplay performance or establish
Mali/other-GPU stability for L4D2. No new settings UI/driver experiment enabled;
73 add-ons remain required disabled and LAN acceptance remains deferred.

`local-before.json` captures current fingerprints, including 20 pre-existing
changes/missing old paths relative to the November 30 v136 manifest. These are
not changes made by this audit. `before/` preserves the two documentation files
updated to link the findings. `local-after.json` / `verification.json` establish
that only those existing docs changed and the new report was added. The installed
phone package was not queried: v136 is the last recorded verified checkpoint,
not a newly verified December 2 device state.
