#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2ValidateRecording)
{
	zend_long data_l = 0;
	zend_long size_l;
	zend_long workerCount_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(data_l)
		Z_PARAM_LONG(size_l)
		Z_PARAM_LONG(workerCount_l)
	ZEND_PARSE_PARAMETERS_END();

	int size_i;
	if (box2d_bind_i32(size_l, &size_i, "size") == FAILURE) { RETURN_THROWS(); }
	int workerCount_i;
	if (box2d_bind_i32(workerCount_l, &workerCount_i, "workerCount") == FAILURE) { RETURN_THROWS(); }
	bool box2d_result = b2ValidateRecording((void *)(uintptr_t) data_l, size_i, workerCount_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}

