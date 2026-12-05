#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2GetByteCount)
{
	ZEND_PARSE_PARAMETERS_NONE();

	size_t box2d_result = b2GetByteCount();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2IsDoublePrecision)
{
	ZEND_PARSE_PARAMETERS_NONE();

	bool box2d_result = b2IsDoublePrecision();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsAVX2Available)
{
	ZEND_PARSE_PARAMETERS_NONE();

	bool box2d_result = b2IsAVX2Available();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2GetTicks)
{
	ZEND_PARSE_PARAMETERS_NONE();

	uint64_t box2d_result = b2GetTicks();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2GetMilliseconds)
{
	zend_long ticks_l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(ticks_l)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2GetMilliseconds((uint64_t) ticks_l);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Yield)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Yield();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}

