# Log

## 2026-12-16

* **32-bit PHP** (commit `0d3d96d` on main, made from 0.11.0 and carried into this tree). Where a PHP int is 32 bits, `(zend_long) UINT32_MAX` is -1, so every uint32 was refused: `b2Hash`, `b2LoadWorldId`, and every def with a uint32 field (`b2SurfaceMaterial::$customColor`), which stopped `b2CreateCircleShape` at its default def. There a PHP int now passes as a uint32 by its bits. A uint64 field (`b2Filter::$categoryBits`, `$maskBits`) carries the int's sign into its upper half there, so the default mask, every bit set, stays every bit set. `config.m4`: a 32-bit ARM compiler has NEON only with `-mfpu=neon` in `CFLAGS`; without it `BOX2D_DISABLE_SIMD` selects the plain C path. `install-debian-trixie.sh` reads the conf.d folder from `PHP_CONFIG_FILE_SCAN_DIR`, since PHP 8.5 prints it in quotes. The 0.11.0 build of it, with `CFLAGS="-O2 -mfpu=neon"` on a Cortex-A7 (Ubuntu 26.04 armhf, PHP 8.5.4), took 8 min 40 s: 36 bodies, a kinematic body, impulses and a gravity change step in 0.83 ms and stay inside four segment walls. The Pest suite was not run on 32-bit, 64-bit builds were not rebuilt for this change, and this tree with the change has not been built.

## 2026-12-09

* **0.11.x-nightly**: vendored Box2D advanced from `4f5245d` to main `1b7aa84014e40caeb90cd80523d08f1473a2ebbc` (Buoyancy #1141; still Box2D 3.3.0). Public API adds `b2Shape_ApplyBuoyancy`; `b2Shape_ApplyWind` now no-ops when `inv_dt == 0`. Bindings 621 functions. PHP version stays 0.11.0. [bindings](api/bindings.md).

## 2026-12-05

* **0.11.x-nightly**: vendored Box2D replaced with upstream main `4f5245d96d23c235d2a185cbeee1b0d3f4182322` (Scatter #1140; Box2D 3.3.0, past v3.2.0). Bindings, stubs, tests and README follow the new public C API 1:1 (620 functions, 90 stub classes + `b2AssertionError`, 213 constants). Worker pool clamps at `B2_MAX_WORKERS` 32; task callback is one task per enqueue. Mouse joint removed; joint defs nest `b2JointDef`; motion-lock / mover / pogo joints, recording, replay, snapshot, contact ids added. PHP version stays 0.11.0. [bindings](api/bindings.md), [workers](architecture/workers.md).

## 2026-10-28

* **Version**: 0.11.0 in `PHP_BOX2D_VERSION`, `AGENTS.md`, `VersionTest` and this bundle, straight from 0.10.0; `branch-alias` `dev-main` is `0.11.x-dev`. Promoted with the Venusian 0.11 ecosystem. No API or behaviour change. Built and loaded on Homebrew PHP 8.4 NTS and ZTS, the Pi on 8.4 ZTS and an x86_64 8.4 NTS box: 99 passed on each.

## 2026-10-12

* **README**: rewritten on the php-io-extensions template (header badges, two-part basic usage, requirements table, PIE / install script / phpize install paths, API, OKF section, suite run). The falling-box example and the suite count (99 passed, 1397 assertions) were run against a scratch build on Homebrew PHP 8.4 NTS.
* **install-debian-trixie.sh**: the post-install check tested `function_exists("SDL_Init")`, left over from the sdl3 installer it was copied from, so it passed only where ext-sdl3 was also installed. It now tests `extension_loaded("box2d")`.

## 2026-10-11

* Bundle created with ext-box2d 0.10.0: Box2D v3.1.1 vendored, 505 functions, 72 classes, 27 constants. Phase 9 workers verified (pool, callback queue, fork, request end); `LifecycleTest` added; `install-debian-trixie.sh` added. Suite 99 tests green on macOS NTS + ZTS and Pi 5 ZTS. [bindings](api/bindings.md), [guards](architecture/guards.md), [workers](architecture/workers.md), [build](runbooks/build.md).
