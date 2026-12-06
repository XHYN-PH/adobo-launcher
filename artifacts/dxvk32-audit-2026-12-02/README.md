# DXVK 3.2 inspection — stopped by owner, December 2

The owner explicitly **disregarded 3.2** during this inspection. Do not resume
its build, promote this source or replace the renderer automatically. Active
focus is GPLALL 2.6.9-1 plus a Sarek-based legacy/Mali compatibility path.

The two supplied Nightlies releases use upstream v3.2 commit
`1011dd97474a1c8c2608f3466429e4df45b36b7c`. Release JSON, build recipe and candidate
patches are retained here. These are container PE DLL packages, including
ARM64EC variants, rather than Android ARM64 ELF replacements.

The A6xx patch changes two device-feature requirements from mandatory to
optional (`storageBuffer16BitAccess`, `storageBuffer8BitAccess`). It does not
implement a Mali backend or establish correct fallback for every shader.
The GPLAsync patch can return an empty pipeline while a worker compiles it;
it defaults async on and does not cleanly apply with `git apply --check` to
the pinned stable source. The recipe uses patch fuzz. Neither patch was applied
to the working renderer or selected for the isolated bootstrap.

`upstream/` is an unmodified shallow v3.2 checkout. `android-source/` is a
separate `codex/android32-port` worktree with a minimal Android bootstrap only:
unversioned SONAME, Android shared C++ linking, SDL3 Android library name and
the host-selected Vulkan loader. The patch is saved in
`0001-android-native-bootstrap.patch`. It does **not** carry all retained L4D2
patches and is not a release candidate.

Checks actually performed:

- Upstream pin verified. Thirteen existing patches dry-run individually against
  pristine v3.2: five apply, eight need review/rebasing. This is not a full-series
  replay or semantic acceptance; `patch-checks.json` contains exact diagnostics.
- NDK r27c / API31 ARM64 SDL3-only configuration passed. The first compile failed
  when pkg-config selected the host libdisplay-info dependency and Android
  compilation could not find its headers (`build-attempt1.log`). A restricted
  pkg-config directory and forced source fallback were then configured
  successfully (`configure.log`). **Compilation was not rerun** after the owner
  dropped 3.2. No successful library build or runtime test is claimed.
- No APK build, install, launch or device setting change occurred. ADB had no
  device. `baseline-verification.json` verifies all 25 protected source/config/
  SDL/library/APK files match their starting fingerprints.

Source findings: the numeric API gate remains Vulkan 1.3, but maintenance5,
maintenance6, load/store-op-none and several other features are required; the
3.0 notes describe the practical driver baseline as Vulkan 1.4 era. 3.2 uses
the new dxbc-spirv compiler and shader IR cache (`DXVK_SHADER_CACHE_PATH`), so
old DXSO/state-cache patches cannot be copied blindly. New desktop compositor
present-timing claims are not native Android acceptance.

Continue with [the current backend plan](../../docs/DXVK_BACKEND_PLAN.md).
