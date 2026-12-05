<?php

/** @generate-class-entries */

/**
 * @var int
 * @cvalue B2_NULL_INDEX
 */
const B2_NULL_INDEX = UNKNOWN;

/**
 * @var int
 * @cvalue B2_VERSION_MAJOR
 */
const B2_VERSION_MAJOR = UNKNOWN;

/**
 * @var int
 * @cvalue B2_VERSION_MINOR
 */
const B2_VERSION_MINOR = UNKNOWN;

/**
 * @var int
 * @cvalue B2_VERSION_REVISION
 */
const B2_VERSION_REVISION = UNKNOWN;

/**
 * @var int
 * @cvalue B2_HASH_INIT
 */
const B2_HASH_INIT = UNKNOWN;

final class b2Version
{
    public int $major = 0;
    public int $minor = 0;
    public int $revision = 0;

    public function __construct(int $major = 0, int $minor = 0, int $revision = 0) {}
}


function b2GetByteCount(): int {}


function b2GetVersion(): b2Version {}


function b2IsDoublePrecision(): bool {}


function b2IsAVX2Available(): bool {}


function b2GetTicks(): int {}


function b2GetMilliseconds(int $ticks): float {}


function b2GetMillisecondsAndReset(int &$ticks): float {}


function b2Yield(): void {}


function b2Hash(int $hash, string $data, int $count): int {}


/**
 * A Box2D assertion failed.
 * The message is "<condition> at <file>:<line>".
 */
class b2AssertionError extends Error
{
}
