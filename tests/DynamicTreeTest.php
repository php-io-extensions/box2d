<?php

declare(strict_types=1);

/**
 * b2DynamicTree: proxies, overlap, ray cast, box cast, destroy.
 */

function treeAabb(float $x0, float $y0, float $x1, float $y1): b2AABB
{
    return new b2AABB(new b2Vec2($x0, $y0), new b2Vec2($x1, $y1));
}

it('creates, queries, moves, and destroys a proxy', function (): void {
    $before = b2GetByteCount();
    $tree = b2CreateDynamicTree(16);
    expect($tree)->toBeInstanceOf(b2DynamicTree::class)
        ->and(b2DynamicTree_GetProxyCount($tree))->toBe(0);

    $box = treeAabb(0.0, 0.0, 1.0, 1.0);
    $proxyId = b2CreateTreeProxy($tree, $box, 1, 42);
    expect($proxyId)->toBeInt()
        ->and(b2DynamicTree_GetProxyCount($tree))->toBe(1)
        ->and(b2DynamicTree_GetUserData($tree, $proxyId))->toBe(42)
        ->and(b2DynamicTree_GetCategoryBits($tree, $proxyId))->toBe(1)
        ->and(b2DynamicTree_GetByteCount($tree))->toBeGreaterThan(0)
        ->and(b2DynamicTree_GetHeight($tree))->toBeGreaterThanOrEqual(0);

    $stored = b2DynamicTree_GetProxyBounds($tree, $proxyId);
    expect($stored->lowerBound->x)->toBeLessThanOrEqual(0.0)
        ->and($stored->upperBound->x)->toBeGreaterThanOrEqual(1.0);

    $hits = [];
    $stats = b2DynamicTree_OverlapAABB(
        $tree,
        $box,
        1,
        function (int $id, int $userData, mixed $context) use (&$hits): bool {
            $hits[] = [$id, $userData, $context];

            return true;
        },
        'ctx',
    );
    expect($hits)->toBe([[$proxyId, 42, 'ctx']])
        ->and($stats->leafVisits)->toBeGreaterThan(0)
        ->and($stats)->toBeInstanceOf(b2TreeStats::class);

    $masked = 0;
    b2DynamicTree_OverlapAABB($tree, $box, 2, function () use (&$masked): bool {
        $masked++;

        return true;
    }, null);
    expect($masked)->toBe(0);

    $rays = [];
    $ray = new b2RayCastInput(new b2Vec2(-1.0, 0.5), new b2Vec2(3.0, 0.0), 1.0);
    b2DynamicTree_CastRay(
        $tree,
        $ray,
        1,
        function (b2RayCastInput $input, int $id, int $userData, mixed $context) use (&$rays): float {
            $rays[] = [$id, $userData, $context, $input->maxFraction];

            return $input->maxFraction;
        },
        7,
    );
    expect($rays)->toBe([[$proxyId, 42, 7, 1.0]]);

    $casts = [];
    $shape = new b2BoxCastInput($box, new b2Vec2(3.0, 0.0), 1.0);
    b2DynamicTree_CastBox(
        $tree,
        $shape,
        1,
        function (b2BoxCastInput $input, int $id, int $userData, mixed $context) use (&$casts): float {
            $casts[] = [$id, $userData, $context, $input->translation->x];

            return $input->maxFraction;
        },
        null,
    );
    expect($casts)->toBe([[$proxyId, 42, null, 3.0]]);

    b2DynamicTree_MoveProxy($tree, $proxyId, treeAabb(2.0, 2.0, 3.0, 3.0));
    expect(b2DynamicTree_GetCategoryBits($tree, $proxyId))->toBe(1);

    $categoryProxy = b2CreateTreeProxy($tree, treeAabb(6.0, 6.0, 7.0, 7.0), 1, -1);
    b2DynamicTree_SetCategoryBits($tree, $categoryProxy, 4);
    expect(b2DynamicTree_GetCategoryBits($tree, $categoryProxy))->toBe(4);
    b2DestroyTreeProxy($tree, $categoryProxy);

    $moved = b2DynamicTree_GetProxyBounds($tree, $proxyId);
    expect($moved->upperBound->x)->toBeGreaterThanOrEqual(3.0);

    b2DynamicTree_Validate($tree);

    $other = b2CreateTreeProxy($tree, treeAabb(10.0, 10.0, 11.0, 11.0), 1, 3);
    $third = b2CreateTreeProxy($tree, treeAabb(12.0, 12.0, 13.0, 13.0), 1, 5);
    $ratio = b2DynamicTree_GetAreaRatio($tree);
    expect($ratio)->toBeFloat()->toBeGreaterThan(0.0);
    b2DestroyTreeProxy($tree, $third);
    b2DestroyTreeProxy($tree, $other);

    $root = b2DynamicTree_GetRootBounds($tree);
    expect($root->upperBound->x)->toBeGreaterThan($root->lowerBound->x);

    b2DestroyTreeProxy($tree, $proxyId);
    expect(b2DynamicTree_GetProxyCount($tree))->toBe(0);

    b2DestroyDynamicTree($tree);
    expect(b2GetByteCount())->toBe($before);
});

it('rejects use after destroy', function (): void {
    $tree = b2CreateDynamicTree(8);
    $proxyId = b2CreateTreeProxy($tree, treeAabb(0.0, 0.0, 1.0, 1.0), 1, 1);
    b2DestroyDynamicTree($tree);

    expect(fn () => b2DynamicTree_GetProxyCount($tree))->toThrow(ValueError::class)
        ->and(fn () => b2CreateTreeProxy($tree, treeAabb(0.0, 0.0, 1.0, 1.0), 1, 1))->toThrow(ValueError::class)
        ->and(fn () => b2DestroyTreeProxy($tree, $proxyId))->toThrow(ValueError::class)
        ->and(fn () => b2DynamicTree_OverlapAABB($tree, treeAabb(0.0, 0.0, 1.0, 1.0), 1, fn () => true, null))->toThrow(ValueError::class)
        ->and(fn () => b2DestroyDynamicTree($tree))->toThrow(ValueError::class);
});

it('frees a tree that leaves scope without an explicit destroy', function (): void {
    $before = b2GetByteCount();
    $make = function (): void {
        $tree = b2CreateDynamicTree(8);
        b2CreateTreeProxy($tree, treeAabb(0.0, 0.0, 1.0, 1.0), 1, 9);
        expect(b2DynamicTree_GetProxyCount($tree))->toBe(1);
    };
    $make();

    expect(b2GetByteCount())->toBe($before);
});

it('rethrows a query callback exception and rejects a non-float cast return', function (): void {
    $tree = b2CreateDynamicTree(8);
    $box = treeAabb(0.0, 0.0, 1.0, 1.0);
    b2CreateTreeProxy($tree, $box, 1, 1);

    expect(fn () => b2DynamicTree_OverlapAABB($tree, $box, 1, function (): bool {
        throw new RuntimeException('stop');
    }, null))->toThrow(RuntimeException::class, 'stop');

    $ray = new b2RayCastInput(new b2Vec2(-1.0, 0.5), new b2Vec2(3.0, 0.0), 1.0);
    expect(fn () => b2DynamicTree_CastRay($tree, $ray, 1, function (): stdClass {
        return new stdClass();
    }, null))->toThrow(TypeError::class);

    b2DestroyDynamicTree($tree);
});
