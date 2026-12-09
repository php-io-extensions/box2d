#ifndef PHP_BOX2D_H
#define PHP_BOX2D_H

extern zend_module_entry box2d_module_entry;
#define phpext_box2d_ptr &box2d_module_entry

#define PHP_BOX2D_VERSION "0.11.0"

/* Box2D main at 1b7aa84 (Buoyancy #1141). Nightly follows upstream main; release branches stay on tags. */
#define PHP_BOX2D_UPSTREAM_COMMIT "1b7aa84014e40caeb90cd80523d08f1473a2ebbc"

extern zend_class_entry *box2d_ce_b2Version;

#if defined(ZTS) && defined(COMPILE_DL_BOX2D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
