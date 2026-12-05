# Agent guidance — php-io-extensions/box2d

1. **Read [`.okf/index.md`](.okf/index.md) first** before changing the API, the C, or packaging. Open only the concepts the change touches.
2. **Bindings are 1:1.** Function, struct, enum and constant names are the C names. No defaults, no composites. The stubs list every translation; there are no others. Release branches pin a published Box2D tag. This `0.11.x-nightly` branch follows upstream **main** (currently commit `4f5245d96d23c235d2a185cbeee1b0d3f4182322`, Box2D 3.3.0).
3. **Upstream is copied unchanged** into `lib/box2d/`. Never edit it. On a release branch, a new Box2D only from a new upstream tag: replace `lib/box2d/`, diff `include/`, update stubs, binding C and tests, bump the version. On `0.11.x-nightly`, replace `lib/box2d/` from a chosen `erincatto/box2d` main commit instead.
4. **Structs** are `final` classes with one typed property per C field in field order; ids are struct classes too. Static const values (`b2_nullBodyId`, `b2Vec2_zero` …) are functions returning fresh instances.
5. **Guards run before Box2D**: live ids, def cookie, narrow ints, counts, owner thread (ZTS), stepping world. Box2D assertions become `b2AssertionError` after the call.
6. **Workers** (`src/tasks.c`): `workerCount <= 1` steps serially with no task callbacks. Above 1, one pool of `min(workerCount, 32)` pthreads per world (`B2_MAX_WORKERS`). Box2D's task callback is `void fcn(void* context)` (one task per enqueue, no ranges or worker index). Pool threads never enter PHP: callbacks are queued to the stepping thread, which serves them inside `finishTask`. Results are bit-identical across worker counts.
7. **Request end** stops every pool and destroys every world and dynamic tree the request left. `pthread_atfork` marks pools dead in a child.
8. **The stub is the declaration.** Edit `stubs/*.stub.php`, regenerate with `php84 /opt/homebrew/opt/php@8.4/lib/php/build/gen_stub.php stubs`, commit both. Never hand-edit `*_arginfo.h`.
9. **Build.** `./install-macos.sh` into Homebrew `php@8.4` and `php@8.4-zts`. On the Pi, copy the tree with `fnk` (set `COPYFILE_DISABLE=1` on the Mac `tar` so no `._*` files reach gen_stub) and `./install-debian-trixie.sh`. Pest at `-d memory_limit=128M`, with `XDEBUG_MODE=off` for any timing. Gate a commit on the suite's exit code.
10. **Durable facts go in `.okf`.** Update the matching concept and append `.okf/log.md`.
11. **Version** is `PHP_BOX2D_VERSION` in `php_box2d.h`: 0.11.0. `os-families`: linux, darwin.
