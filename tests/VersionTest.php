<?php

declare(strict_types=1);

it('reports Box2D 3.3.0', function (): void {
    $version = b2GetVersion();

    expect($version)->toBeInstanceOf(b2Version::class)
        ->and($version->major)->toBe(3)
        ->and($version->minor)->toBe(3)
        ->and($version->revision)->toBe(0);
});

it('prints the extension version, the Box2D version, and the upstream commit', function (): void {
    ob_start();
    phpinfo(INFO_MODULES);
    $info = ob_get_clean();

    expect($info)->toContain('0.11.0')
        ->and($info)->toContain('3.3.0')
        ->and($info)->toContain('1b7aa84014e40caeb90cd80523d08f1473a2ebbc');
});
