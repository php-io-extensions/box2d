---
okf_version: "0.2"
---

# ext-box2d

1:1 PHP bindings of Box2D (vendored, unchanged). Version 0.11.0. Linux, macOS. PHP 8.4/8.5 NTS + ZTS.

Release branches pin a published Box2D tag. `0.11.x-nightly` follows upstream main (commit `4f5245d96d23c235d2a185cbeee1b0d3f4182322`, Box2D 3.3.0).

# API

* [Bindings](api/bindings.md) — 620 functions, 90 stub classes + `b2AssertionError`, 213 constants by header; translations.

# Architecture

* [Guards and errors](architecture/guards.md) — Live ids, def cookie, narrow ints, owner thread, stepping world, assertions.
* [Workers and callbacks](architecture/workers.md) — Per-world pthread pool, one-task enqueue, callback queue to stepping thread, fork, request end.

# Runbooks

* [Build, install, test](runbooks/build.md) — Mac NTS/ZTS, scratch builds, the Pi.
