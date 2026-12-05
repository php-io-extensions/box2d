#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2Vec2_zero)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Vec2 box2d_result = b2Vec2_zero;
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Rot_identity)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Rot box2d_result = b2Rot_identity;
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Transform_identity)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Transform box2d_result = b2Transform_identity;
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Mat22_zero)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Mat22 box2d_result = b2Mat22_zero;
	if (box2d_b2Mat22_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Pos_zero)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Vec2 box2d_result = b2Pos_zero;
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2WorldTransform_identity)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2Transform box2d_result = b2WorldTransform_identity;
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2IsValidFloat)
{
	double a_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(a_d)
	ZEND_PARSE_PARAMETERS_END();

	bool box2d_result = b2IsValidFloat((float) a_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidVec2)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidVec2(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidRot)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidRot(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidTransform)
{
	zval *t_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidTransform(t_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidAABB)
{
	zval *aabb_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB aabb_c;
	if (box2d_bind_read(aabb_zv, &aabb_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidAABB(aabb_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidPlane)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Plane)
	ZEND_PARSE_PARAMETERS_END();

	b2Plane a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Plane) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidPlane(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidPos)
{
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Pos p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidPos(p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2IsValidWorldTransform)
{
	zval *t_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidWorldTransform(t_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2MinInt)
{
	zend_long a_l;
	zend_long b_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(a_l)
		Z_PARAM_LONG(b_l)
	ZEND_PARSE_PARAMETERS_END();

	int a_i;
	if (box2d_bind_i32(a_l, &a_i, "a") == FAILURE) { RETURN_THROWS(); }
	int b_i;
	if (box2d_bind_i32(b_l, &b_i, "b") == FAILURE) { RETURN_THROWS(); }
	int box2d_result = b2MinInt(a_i, b_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2MaxInt)
{
	zend_long a_l;
	zend_long b_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(a_l)
		Z_PARAM_LONG(b_l)
	ZEND_PARSE_PARAMETERS_END();

	int a_i;
	if (box2d_bind_i32(a_l, &a_i, "a") == FAILURE) { RETURN_THROWS(); }
	int b_i;
	if (box2d_bind_i32(b_l, &b_i, "b") == FAILURE) { RETURN_THROWS(); }
	int box2d_result = b2MaxInt(a_i, b_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2AbsInt)
{
	zend_long a_l;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(a_l)
	ZEND_PARSE_PARAMETERS_END();

	int a_i;
	if (box2d_bind_i32(a_l, &a_i, "a") == FAILURE) { RETURN_THROWS(); }
	int box2d_result = b2AbsInt(a_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2ClampInt)
{
	zend_long a_l;
	zend_long lower_l;
	zend_long upper_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_LONG(a_l)
		Z_PARAM_LONG(lower_l)
		Z_PARAM_LONG(upper_l)
	ZEND_PARSE_PARAMETERS_END();

	int a_i;
	if (box2d_bind_i32(a_l, &a_i, "a") == FAILURE) { RETURN_THROWS(); }
	int lower_i;
	if (box2d_bind_i32(lower_l, &lower_i, "lower") == FAILURE) { RETURN_THROWS(); }
	int upper_i;
	if (box2d_bind_i32(upper_l, &upper_i, "upper") == FAILURE) { RETURN_THROWS(); }
	int box2d_result = b2ClampInt(a_i, lower_i, upper_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2CeilingInt)
{
	zend_long numerator_l;
	zend_long denominator_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(numerator_l)
		Z_PARAM_LONG(denominator_l)
	ZEND_PARSE_PARAMETERS_END();

	int numerator_i;
	if (box2d_bind_i32(numerator_l, &numerator_i, "numerator") == FAILURE) { RETURN_THROWS(); }
	int denominator_i;
	if (box2d_bind_i32(denominator_l, &denominator_i, "denominator") == FAILURE) { RETURN_THROWS(); }
	int box2d_result = b2CeilingInt(numerator_i, denominator_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2MinFloat)
{
	double a_d;
	double b_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(a_d)
		Z_PARAM_DOUBLE(b_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2MinFloat((float) a_d, (float) b_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MaxFloat)
{
	double a_d;
	double b_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(a_d)
		Z_PARAM_DOUBLE(b_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2MaxFloat((float) a_d, (float) b_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2AbsFloat)
{
	double a_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(a_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2AbsFloat((float) a_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2ClampFloat)
{
	double a_d;
	double lower_d;
	double upper_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_DOUBLE(a_d)
		Z_PARAM_DOUBLE(lower_d)
		Z_PARAM_DOUBLE(upper_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2ClampFloat((float) a_d, (float) lower_d, (float) upper_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Atan2)
{
	double y_d;
	double x_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(y_d)
		Z_PARAM_DOUBLE(x_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2Atan2((float) y_d, (float) x_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2ComputeCosSin)
{
	double radians_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(radians_d)
	ZEND_PARSE_PARAMETERS_END();

	b2CosSin box2d_result = b2ComputeCosSin((float) radians_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CosSin_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Dot)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2Dot(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Cross)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2Cross(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CrossVS)
{
	zval *v_zv;
	double s_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(s_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2CrossVS(v_c, (float) s_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CrossSV)
{
	double s_d;
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(s_d)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2CrossSV((float) s_d, v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2LeftPerp)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2LeftPerp(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2RightPerp)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2RightPerp(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Add)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Add(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Sub)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Sub(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Neg)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Neg(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Lerp)
{
	zval *a_zv;
	zval *b_zv;
	double t_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(t_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Lerp(a_c, b_c, (float) t_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Mul)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Mul(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulSV)
{
	double s_d;
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(s_d)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2MulSV((float) s_d, v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulAdd)
{
	zval *a_zv;
	double s_d;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(s_d)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2MulAdd(a_c, (float) s_d, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulSub)
{
	zval *a_zv;
	double s_d;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(s_d)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2MulSub(a_c, (float) s_d, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Abs)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Abs(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Min)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Min(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Max)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Max(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Clamp)
{
	zval *v_zv;
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Clamp(v_c, a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Length)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2Length(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Distance)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2Distance(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2IsNormalized)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsNormalized(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Normalize)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Normalize(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2NormalizeRot)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2NormalizeRot(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2IntegrateRotation)
{
	zval *q1_zv;
	double deltaAngle_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(q1_zv, box2d_ce_b2Rot)
		Z_PARAM_DOUBLE(deltaAngle_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q1_c;
	if (box2d_bind_read(q1_zv, &q1_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2IntegrateRotation(q1_c, (float) deltaAngle_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2LengthSquared)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2LengthSquared(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceSquared)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2DistanceSquared(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MakeRot)
{
	double radians_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(radians_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot box2d_result = b2MakeRot((float) radians_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeRotFromUnitVector)
{
	zval *unitVector_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(unitVector_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 unitVector_c;
	if (box2d_bind_read(unitVector_zv, &unitVector_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2MakeRotFromUnitVector(unitVector_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeRotationBetweenUnitVectors)
{
	zval *v1_zv;
	zval *v2_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(v1_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(v2_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v1_c;
	if (box2d_bind_read(v1_zv, &v1_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 v2_c;
	if (box2d_bind_read(v2_zv, &v2_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2ComputeRotationBetweenUnitVectors(v1_c, v2_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2IsNormalizedRot)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsNormalizedRot(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2InvertRot)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2InvertRot(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2NLerp)
{
	zval *q1_zv;
	zval *q2_zv;
	double t_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(q1_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(q2_zv, box2d_ce_b2Rot)
		Z_PARAM_DOUBLE(t_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q1_c;
	if (box2d_bind_read(q1_zv, &q1_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot q2_c;
	if (box2d_bind_read(q2_zv, &q2_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2NLerp(q1_c, q2_c, (float) t_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeAngularVelocity)
{
	zval *q1_zv;
	zval *q2_zv;
	double inv_h_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(q1_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(q2_zv, box2d_ce_b2Rot)
		Z_PARAM_DOUBLE(inv_h_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q1_c;
	if (box2d_bind_read(q1_zv, &q1_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot q2_c;
	if (box2d_bind_read(q2_zv, &q2_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2ComputeAngularVelocity(q1_c, q2_c, (float) inv_h_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Rot_GetAngle)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2Rot_GetAngle(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Rot_GetXAxis)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Rot_GetXAxis(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Rot_GetYAxis)
{
	zval *q_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Rot_GetYAxis(q_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulRot)
{
	zval *q_zv;
	zval *r_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(r_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot r_c;
	if (box2d_bind_read(r_zv, &r_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2MulRot(q_c, r_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvMulRot)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot box2d_result = b2InvMulRot(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Rot_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2RelativeAngle)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2RelativeAngle(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2UnwindAngle)
{
	double radians_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(radians_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2UnwindAngle((float) radians_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RotateVector)
{
	zval *q_zv;
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2RotateVector(q_c, v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvRotateVector)
{
	zval *q_zv;
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(q_zv, box2d_ce_b2Rot)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Rot q_c;
	if (box2d_bind_read(q_zv, &q_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2InvRotateVector(q_c, v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2TransformPoint)
{
	zval *t_zv;
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2TransformPoint(t_c, p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvTransformPoint)
{
	zval *t_zv;
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2InvTransformPoint(t_c, p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulTransforms)
{
	zval *A_zv;
	zval *B_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(B_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform B_c;
	if (box2d_bind_read(B_zv, &B_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform box2d_result = b2MulTransforms(A_c, B_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvMulTransforms)
{
	zval *A_zv;
	zval *B_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(B_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform B_c;
	if (box2d_bind_read(B_zv, &B_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform box2d_result = b2InvMulTransforms(A_c, B_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ToPos)
{
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos box2d_result = b2ToPos(v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ToVec2)
{
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Pos p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2ToVec2(p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2RoundDownFloat)
{
	double x_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(x_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2RoundDownFloat((float) x_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RoundUpFloat)
{
	double x_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(x_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2RoundUpFloat((float) x_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2SubPos)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Pos a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2SubPos(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2OffsetPos)
{
	zval *p_zv;
	zval *d_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(d_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Pos p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 d_c;
	if (box2d_bind_read(d_zv, &d_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos box2d_result = b2OffsetPos(p_c, d_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2LerpPos)
{
	zval *a_zv;
	zval *b_zv;
	double t_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(t_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Pos a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos box2d_result = b2LerpPos(a_c, b_c, (float) t_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2TransformWorldPoint)
{
	zval *t_zv;
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos box2d_result = b2TransformWorldPoint(t_c, p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvTransformWorldPoint)
{
	zval *t_zv;
	zval *p_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(p_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos p_c;
	if (box2d_bind_read(p_zv, &p_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2InvTransformWorldPoint(t_c, p_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2InvMulWorldTransforms)
{
	zval *A_zv;
	zval *B_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(B_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform B_c;
	if (box2d_bind_read(B_zv, &B_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform box2d_result = b2InvMulWorldTransforms(A_c, B_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulWorldTransforms)
{
	zval *A_zv;
	zval *B_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(B_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform B_c;
	if (box2d_bind_read(B_zv, &B_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform box2d_result = b2MulWorldTransforms(A_c, B_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ToRelativeTransform)
{
	zval *t_zv;
	zval *base_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(base_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2WorldTransform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Pos base_c;
	if (box2d_bind_read(base_zv, &base_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform box2d_result = b2ToRelativeTransform(t_c, base_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeWorldTransform)
{
	zval *t_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(t_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform t_c;
	if (box2d_bind_read(t_zv, &t_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform box2d_result = b2MakeWorldTransform(t_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MulMV)
{
	zval *A_zv;
	zval *v_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Mat22)
		Z_PARAM_OBJECT_OF_CLASS(v_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Mat22 A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Mat22) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 v_c;
	if (box2d_bind_read(v_zv, &v_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2MulMV(A_c, v_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2GetInverse22)
{
	zval *A_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Mat22)
	ZEND_PARSE_PARAMETERS_END();

	b2Mat22 A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Mat22) == FAILURE) {
		RETURN_THROWS();
	}
	b2Mat22 box2d_result = b2GetInverse22(A_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Mat22_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Solve22)
{
	zval *A_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(A_zv, box2d_ce_b2Mat22)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Mat22 A_c;
	if (box2d_bind_read(A_zv, &A_c, box2d_from_slot_b2Mat22) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2Solve22(A_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2AABB_Contains)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2AABB)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2AABB_Contains(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2AABB_Center)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2AABB_Center(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2AABB_Extents)
{
	zval *a_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 box2d_result = b2AABB_Extents(a_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2AABB_Union)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2AABB)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB box2d_result = b2AABB_Union(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2AABB_Overlaps)
{
	zval *a_zv;
	zval *b_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2AABB)
		Z_PARAM_OBJECT_OF_CLASS(b_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	b2AABB a_c;
	if (box2d_bind_read(a_zv, &a_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB b_c;
	if (box2d_bind_read(b_zv, &b_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2AABB_Overlaps(a_c, b_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PlaneSeparation)
{
	zval *plane_zv;
	zval *point_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(plane_zv, box2d_ce_b2Plane)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Plane plane_c;
	if (box2d_bind_read(plane_zv, &plane_c, box2d_from_slot_b2Plane) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 point_c;
	if (box2d_bind_read(point_zv, &point_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	float box2d_result = b2PlaneSeparation(plane_c, point_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2SpringDamper)
{
	double hertz_d;
	double dampingRatio_d;
	double position_d;
	double velocity_d;
	double timeStep_d;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_DOUBLE(hertz_d)
		Z_PARAM_DOUBLE(dampingRatio_d)
		Z_PARAM_DOUBLE(position_d)
		Z_PARAM_DOUBLE(velocity_d)
		Z_PARAM_DOUBLE(timeStep_d)
	ZEND_PARSE_PARAMETERS_END();

	float box2d_result = b2SpringDamper((float) hertz_d, (float) dampingRatio_d, (float) position_d, (float) velocity_d, (float) timeStep_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2SetLengthUnitsPerMeter)
{
	double lengthUnits_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(lengthUnits_d)
	ZEND_PARSE_PARAMETERS_END();

	b2SetLengthUnitsPerMeter((float) lengthUnits_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2GetLengthUnitsPerMeter)
{
	ZEND_PARSE_PARAMETERS_NONE();

	float box2d_result = b2GetLengthUnitsPerMeter();
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}

