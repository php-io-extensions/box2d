#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2DefaultWorldDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2WorldDef box2d_result = b2DefaultWorldDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2WorldDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultBodyDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2BodyDef box2d_result = b2DefaultBodyDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2BodyDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultFilter)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Filter box2d_result = b2DefaultFilter();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Filter_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ShouldFiltersCollide)
{
	zval *filterA_zv;
	zval *filterB_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(filterA_zv, box2d_ce_b2Filter)
		Z_PARAM_OBJECT_OF_CLASS(filterB_zv, box2d_ce_b2Filter)
	ZEND_PARSE_PARAMETERS_END();

	b2Filter filterA_c;
	if (box2d_bind_read(filterA_zv, &filterA_c, box2d_from_slot_b2Filter) == FAILURE) {
		RETURN_THROWS();
	}
	b2Filter filterB_c;
	if (box2d_bind_read(filterB_zv, &filterB_c, box2d_from_slot_b2Filter) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2ShouldFiltersCollide(filterA_c, filterB_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2DefaultQueryFilter)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2QueryFilter box2d_result = b2DefaultQueryFilter();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2QueryFilter_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultSurfaceMaterial)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2SurfaceMaterial box2d_result = b2DefaultSurfaceMaterial();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SurfaceMaterial_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultShapeDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2ShapeDef box2d_result = b2DefaultShapeDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultChainDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2ChainDef box2d_result = b2DefaultChainDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ChainDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultDistanceJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2DistanceJointDef box2d_result = b2DefaultDistanceJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2DistanceJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultFilterJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2FilterJointDef box2d_result = b2DefaultFilterJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2FilterJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultMotorJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2MotorJointDef box2d_result = b2DefaultMotorJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MotorJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultMoverJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2MoverJointDef box2d_result = b2DefaultMoverJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MoverJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultPogoJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2PogoJointDef box2d_result = b2DefaultPogoJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2PogoJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultPrismaticJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2PrismaticJointDef box2d_result = b2DefaultPrismaticJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2PrismaticJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultRevoluteJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2RevoluteJointDef box2d_result = b2DefaultRevoluteJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2RevoluteJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultWeldJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2WeldJointDef box2d_result = b2DefaultWeldJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2WeldJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultMotionLockJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2MotionLockJointDef box2d_result = b2DefaultMotionLockJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MotionLockJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultWheelJointDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2WheelJointDef box2d_result = b2DefaultWheelJointDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2WheelJointDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DefaultExplosionDef)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2ExplosionDef box2d_result = b2DefaultExplosionDef();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ExplosionDef_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2GetGraphColor)
{
	zend_long index_l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(index_l)
	ZEND_PARSE_PARAMETERS_END();

	int index_i;
	if (box2d_bind_i32(index_l, &index_i, "index") == FAILURE) { RETURN_THROWS(); }
	b2HexColor box2d_result = b2GetGraphColor(index_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2DefaultDebugDraw)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2DebugDraw box2d_result = b2DefaultDebugDraw();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2DebugDraw_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

