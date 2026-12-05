#ifndef PHP_BOX2D_H
#define PHP_BOX2D_H

extern zend_module_entry box2d_module_entry;
#define phpext_box2d_ptr &box2d_module_entry

#define PHP_BOX2D_VERSION "0.11.0"

/* Box2D main at 4f5245d (Scatter #1140). Nightly follows upstream main; release branches stay on tags. */
#define PHP_BOX2D_UPSTREAM_COMMIT "4f5245d96d23c235d2a185cbeee1b0d3f4182322"

extern zend_class_entry *box2d_ce_b2Version;

#if defined(ZTS) && defined(COMPILE_DL_BOX2D)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
