#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2_emptySimplexCache)
{
	ZEND_PARSE_PARAMETERS_NONE();

	b2SimplexCache box2d_result = b2_emptySimplexCache;
	if (box2d_b2SimplexCache_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2IsValidRay)
{
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2RayCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2IsValidRay(&input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2MakePolygon)
{
	zval *hull_zv;
	double radius_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(hull_zv, box2d_ce_b2Hull)
		Z_PARAM_DOUBLE(radius_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Hull hull_c;
	if (box2d_bind_read(hull_zv, &hull_c, box2d_from_slot_b2Hull) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2MakePolygon(&hull_c, (float) radius_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeOffsetPolygon)
{
	zval *hull_zv;
	zval *position_zv;
	zval *rotation_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(hull_zv, box2d_ce_b2Hull)
		Z_PARAM_OBJECT_OF_CLASS(position_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(rotation_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Hull hull_c;
	if (box2d_bind_read(hull_zv, &hull_c, box2d_from_slot_b2Hull) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 position_c;
	if (box2d_bind_read(position_zv, &position_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot rotation_c;
	if (box2d_bind_read(rotation_zv, &rotation_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2MakeOffsetPolygon(&hull_c, position_c, rotation_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeOffsetRoundedPolygon)
{
	zval *hull_zv;
	zval *position_zv;
	zval *rotation_zv;
	double radius_d;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(hull_zv, box2d_ce_b2Hull)
		Z_PARAM_OBJECT_OF_CLASS(position_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(rotation_zv, box2d_ce_b2Rot)
		Z_PARAM_DOUBLE(radius_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Hull hull_c;
	if (box2d_bind_read(hull_zv, &hull_c, box2d_from_slot_b2Hull) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 position_c;
	if (box2d_bind_read(position_zv, &position_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot rotation_c;
	if (box2d_bind_read(rotation_zv, &rotation_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2MakeOffsetRoundedPolygon(&hull_c, position_c, rotation_c, (float) radius_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeSquare)
{
	double halfWidth_d;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_DOUBLE(halfWidth_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon box2d_result = b2MakeSquare((float) halfWidth_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeBox)
{
	double halfWidth_d;
	double halfHeight_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_DOUBLE(halfWidth_d)
		Z_PARAM_DOUBLE(halfHeight_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon box2d_result = b2MakeBox((float) halfWidth_d, (float) halfHeight_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeRoundedBox)
{
	double halfWidth_d;
	double halfHeight_d;
	double radius_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_DOUBLE(halfWidth_d)
		Z_PARAM_DOUBLE(halfHeight_d)
		Z_PARAM_DOUBLE(radius_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon box2d_result = b2MakeRoundedBox((float) halfWidth_d, (float) halfHeight_d, (float) radius_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeOffsetBox)
{
	double halfWidth_d;
	double halfHeight_d;
	zval *center_zv;
	zval *rotation_zv;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_DOUBLE(halfWidth_d)
		Z_PARAM_DOUBLE(halfHeight_d)
		Z_PARAM_OBJECT_OF_CLASS(center_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(rotation_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 center_c;
	if (box2d_bind_read(center_zv, &center_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot rotation_c;
	if (box2d_bind_read(rotation_zv, &rotation_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2MakeOffsetBox((float) halfWidth_d, (float) halfHeight_d, center_c, rotation_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MakeOffsetRoundedBox)
{
	double halfWidth_d;
	double halfHeight_d;
	zval *center_zv;
	zval *rotation_zv;
	double radius_d;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_DOUBLE(halfWidth_d)
		Z_PARAM_DOUBLE(halfHeight_d)
		Z_PARAM_OBJECT_OF_CLASS(center_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(rotation_zv, box2d_ce_b2Rot)
		Z_PARAM_DOUBLE(radius_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 center_c;
	if (box2d_bind_read(center_zv, &center_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Rot rotation_c;
	if (box2d_bind_read(rotation_zv, &rotation_c, box2d_from_slot_b2Rot) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2MakeOffsetRoundedBox((float) halfWidth_d, (float) halfHeight_d, center_c, rotation_c, (float) radius_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2TransformPolygon)
{
	zval *transform_zv;
	zval *polygon_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(transform_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(polygon_zv, box2d_ce_b2Polygon)
	ZEND_PARSE_PARAMETERS_END();

	b2Transform transform_c;
	if (box2d_bind_read(transform_zv, &transform_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon polygon_c;
	if (box2d_bind_read(polygon_zv, &polygon_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon box2d_result = b2TransformPolygon(transform_c, &polygon_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeCircleMass)
{
	zval *shape_zv;
	double density_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Circle)
		Z_PARAM_DOUBLE(density_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2MassData box2d_result = b2ComputeCircleMass(&shape_c, (float) density_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MassData_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeCapsuleMass)
{
	zval *shape_zv;
	double density_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Capsule)
		Z_PARAM_DOUBLE(density_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2MassData box2d_result = b2ComputeCapsuleMass(&shape_c, (float) density_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MassData_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputePolygonMass)
{
	zval *shape_zv;
	double density_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Polygon)
		Z_PARAM_DOUBLE(density_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2MassData box2d_result = b2ComputePolygonMass(&shape_c, (float) density_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MassData_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeCircleBounds)
{
	zval *shape_zv;
	zval *transform_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(transform_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform transform_c;
	if (box2d_bind_read(transform_zv, &transform_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB box2d_result = b2ComputeCircleBounds(&shape_c, transform_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeCapsuleBounds)
{
	zval *shape_zv;
	zval *transform_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(transform_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform transform_c;
	if (box2d_bind_read(transform_zv, &transform_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB box2d_result = b2ComputeCapsuleBounds(&shape_c, transform_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputePolygonBounds)
{
	zval *shape_zv;
	zval *transform_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(transform_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform transform_c;
	if (box2d_bind_read(transform_zv, &transform_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB box2d_result = b2ComputePolygonBounds(&shape_c, transform_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeSegmentBounds)
{
	zval *shape_zv;
	zval *transform_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(transform_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldTransform transform_c;
	if (box2d_bind_read(transform_zv, &transform_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB box2d_result = b2ComputeSegmentBounds(&shape_c, transform_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2PointInCircle)
{
	zval *shape_zv;
	zval *point_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 point_c;
	if (box2d_bind_read(point_zv, &point_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2PointInCircle(&shape_c, point_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PointInCapsule)
{
	zval *shape_zv;
	zval *point_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 point_c;
	if (box2d_bind_read(point_zv, &point_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2PointInCapsule(&shape_c, point_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PointInPolygon)
{
	zval *shape_zv;
	zval *point_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 point_c;
	if (box2d_bind_read(point_zv, &point_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2PointInPolygon(&shape_c, point_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2CastRayCircle)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2RayCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastRayCircle(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastRayCapsule)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2RayCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastRayCapsule(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastRaySegment)
{
	zval *shape_zv;
	zval *input_zv;
	bool oneSided_b;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
		Z_PARAM_BOOL(oneSided_b)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2RayCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastRaySegment(&shape_c, &input_c, oneSided_b);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastRayPolygon)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2RayCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastRayPolygon(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastShapeCircle)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2ShapeCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2ShapeCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2ShapeCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastShapeCircle(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastShapeCapsule)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2ShapeCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2ShapeCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2ShapeCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastShapeCapsule(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastShapeSegment)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2ShapeCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2ShapeCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2ShapeCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastShapeSegment(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastShapePolygon)
{
	zval *shape_zv;
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shape_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2ShapeCastInput)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon shape_c;
	if (box2d_bind_read(shape_zv, &shape_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2ShapeCastInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2ShapeCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastShapePolygon(&shape_c, &input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ValidateHull)
{
	zval *hull_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(hull_zv, box2d_ce_b2Hull)
	ZEND_PARSE_PARAMETERS_END();

	b2Hull hull_c;
	if (box2d_bind_read(hull_zv, &hull_c, box2d_from_slot_b2Hull) == FAILURE) {
		RETURN_THROWS();
	}
	bool box2d_result = b2ValidateHull(&hull_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2ComputeChains)
{
	zval *polygons_zv;
	zend_long polygonCount_l;
	double weldTolerance_d;
	int polygonCount_i;
	b2Polygon *polygons_buf = NULL;
	b2ChainResult box2d_result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(polygons_zv)
		Z_PARAM_LONG(polygonCount_l)
		Z_PARAM_DOUBLE(weldTolerance_d)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_bind_i32(polygonCount_l, &polygonCount_i, "polygonCount") == FAILURE) {
		RETURN_THROWS();
	}
	if (polygonCount_i < 0) {
		zend_value_error("polygonCount %d is negative", polygonCount_i);
		RETURN_THROWS();
	}
	ZVAL_DEREF(polygons_zv);
	if (Z_TYPE_P(polygons_zv) != IS_ARRAY) {
		zend_type_error("polygons must be an array");
		RETURN_THROWS();
	}
	if (polygonCount_i > 0) {
		polygons_buf = safe_emalloc((size_t) polygonCount_i, sizeof(b2Polygon), 0);
		for (int i = 0; i < polygonCount_i; i++) {
			zval *item = zend_hash_index_find(Z_ARRVAL_P(polygons_zv), (zend_ulong) i);
			if (item == NULL || box2d_bind_read(item, &polygons_buf[i], box2d_from_slot_b2Polygon) == FAILURE) {
				efree(polygons_buf);
				if (!EG(exception)) {
					zend_value_error("polygons is shorter than polygonCount");
				}
				RETURN_THROWS();
			}
		}
	}
	box2d_result = b2ComputeChains(polygons_buf, polygonCount_i, (float) weldTolerance_d);
	if (polygons_buf != NULL) {
		efree(polygons_buf);
	}
	if (EG(exception)) {
		b2FreeChains(&box2d_result);
		RETURN_THROWS();
	}
	box2d_assert_check();
	if (EG(exception)) {
		b2FreeChains(&box2d_result);
		RETURN_THROWS();
	}
	if (box2d_b2ChainResult_to_zval(&box2d_result, return_value) == FAILURE) {
		b2FreeChains(&box2d_result);
		RETURN_THROWS();
	}
	b2FreeChains(&box2d_result);
}


ZEND_FUNCTION(b2ComputeSegmentDistance)
{
	zval *p1_zv;
	zval *q1_zv;
	zval *p2_zv;
	zval *q2_zv;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(p1_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(q1_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(p2_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(q2_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 p1_c;
	if (box2d_bind_read(p1_zv, &p1_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 q1_c;
	if (box2d_bind_read(q1_zv, &q1_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 p2_c;
	if (box2d_bind_read(p2_zv, &p2_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 q2_c;
	if (box2d_bind_read(q2_zv, &q2_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2SegmentDistanceResult box2d_result = b2ComputeSegmentDistance(p1_c, q1_c, p2_c, q2_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SegmentDistanceResult_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeShapeDistance)
{
	zval *input_zv;
	zval *cache_zv;
	zval *simplexes_zv;
	zend_long simplexCapacity_l;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2DistanceInput)
		Z_PARAM_OBJECT_OF_CLASS(cache_zv, box2d_ce_b2SimplexCache)
		Z_PARAM_ZVAL(simplexes_zv)
		Z_PARAM_LONG(simplexCapacity_l)
	ZEND_PARSE_PARAMETERS_END();

	b2DistanceInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2DistanceInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2SimplexCache cache_c;
	if (box2d_bind_read(cache_zv, &cache_c, box2d_from_slot_b2SimplexCache) == FAILURE) {
		RETURN_THROWS();
	}
	int simplexCapacity_i;
	if (box2d_bind_i32(simplexCapacity_l, &simplexCapacity_i, "simplexCapacity") == FAILURE) RETURN_THROWS();
	if (simplexCapacity_i < 0) { zend_value_error("simplexCapacity %d is negative", simplexCapacity_i); RETURN_THROWS(); }
	b2Simplex *simplexes_buf = NULL;
	if (simplexCapacity_i > 0) {
		simplexes_buf = safe_emalloc((size_t) simplexCapacity_i, sizeof(b2Simplex), 0);
	}
	b2DistanceOutput box2d_result = b2ComputeShapeDistance(&input_c, &cache_c, simplexes_buf, simplexCapacity_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SimplexCache_to_zval(&cache_c, cache_zv) == FAILURE) { RETURN_THROWS(); }
	if (box2d_store_list(simplexes_zv, box2d_result.simplexCount, simplexes_buf, sizeof(b2Simplex), box2d_to_slot_b2Simplex) == FAILURE) {
		if (simplexes_buf) efree(simplexes_buf);
		RETURN_THROWS();
	}
	if (simplexes_buf) efree(simplexes_buf);
	if (box2d_b2DistanceOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CastShape)
{
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2ShapeCastPairInput)
	ZEND_PARSE_PARAMETERS_END();

	b2ShapeCastPairInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2ShapeCastPairInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2CastOutput box2d_result = b2CastShape(&input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2GetSweepTransform)
{
	zval *sweep_zv;
	double time_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(sweep_zv, box2d_ce_b2Sweep)
		Z_PARAM_DOUBLE(time_d)
	ZEND_PARSE_PARAMETERS_END();

	b2Sweep sweep_c;
	if (box2d_bind_read(sweep_zv, &sweep_c, box2d_from_slot_b2Sweep) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform box2d_result = b2GetSweepTransform(&sweep_c, (float) time_d);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2ComputeTimeOfImpact)
{
	zval *input_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2TOIInput)
	ZEND_PARSE_PARAMETERS_END();

	b2TOIInput input_c;
	if (box2d_bind_read(input_zv, &input_c, box2d_from_slot_b2TOIInput) == FAILURE) {
		RETURN_THROWS();
	}
	b2TOIOutput box2d_result = b2ComputeTimeOfImpact(&input_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2TOIOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideCircles)
{
	zval *circleA_zv;
	zval *circleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(circleA_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(circleB_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Circle circleA_c;
	if (box2d_bind_read(circleA_zv, &circleA_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Circle circleB_c;
	if (box2d_bind_read(circleB_zv, &circleB_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideCircles(&circleA_c, &circleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideCapsuleAndCircle)
{
	zval *capsuleA_zv;
	zval *circleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(capsuleA_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(circleB_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule capsuleA_c;
	if (box2d_bind_read(capsuleA_zv, &capsuleA_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Circle circleB_c;
	if (box2d_bind_read(circleB_zv, &circleB_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideCapsuleAndCircle(&capsuleA_c, &circleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideSegmentAndCircle)
{
	zval *segmentA_zv;
	zval *circleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(circleB_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Circle circleB_c;
	if (box2d_bind_read(circleB_zv, &circleB_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideSegmentAndCircle(&segmentA_c, &circleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollidePolygonAndCircle)
{
	zval *polygonA_zv;
	zval *circleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(polygonA_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(circleB_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon polygonA_c;
	if (box2d_bind_read(polygonA_zv, &polygonA_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Circle circleB_c;
	if (box2d_bind_read(circleB_zv, &circleB_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollidePolygonAndCircle(&polygonA_c, &circleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideCapsules)
{
	zval *capsuleA_zv;
	zval *capsuleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(capsuleA_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(capsuleB_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Capsule capsuleA_c;
	if (box2d_bind_read(capsuleA_zv, &capsuleA_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Capsule capsuleB_c;
	if (box2d_bind_read(capsuleB_zv, &capsuleB_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideCapsules(&capsuleA_c, &capsuleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideSegmentAndCapsule)
{
	zval *segmentA_zv;
	zval *capsuleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(capsuleB_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Capsule capsuleB_c;
	if (box2d_bind_read(capsuleB_zv, &capsuleB_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideSegmentAndCapsule(&segmentA_c, &capsuleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollidePolygonAndCapsule)
{
	zval *polygonA_zv;
	zval *capsuleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(polygonA_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(capsuleB_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon polygonA_c;
	if (box2d_bind_read(polygonA_zv, &polygonA_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Capsule capsuleB_c;
	if (box2d_bind_read(capsuleB_zv, &capsuleB_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollidePolygonAndCapsule(&polygonA_c, &capsuleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollidePolygons)
{
	zval *polygonA_zv;
	zval *polygonB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(polygonA_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(polygonB_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Polygon polygonA_c;
	if (box2d_bind_read(polygonA_zv, &polygonA_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon polygonB_c;
	if (box2d_bind_read(polygonB_zv, &polygonB_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollidePolygons(&polygonA_c, &polygonB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideSegmentAndPolygon)
{
	zval *segmentA_zv;
	zval *polygonB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2Segment)
		Z_PARAM_OBJECT_OF_CLASS(polygonB_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2Segment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon polygonB_c;
	if (box2d_bind_read(polygonB_zv, &polygonB_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideSegmentAndPolygon(&segmentA_c, &polygonB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideChainSegmentAndCircle)
{
	zval *segmentA_zv;
	zval *circleB_zv;
	zval *xf_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2ChainSegment)
		Z_PARAM_OBJECT_OF_CLASS(circleB_zv, box2d_ce_b2Circle)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	b2ChainSegment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2ChainSegment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Circle circleB_c;
	if (box2d_bind_read(circleB_zv, &circleB_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideChainSegmentAndCircle(&segmentA_c, &circleB_c, xf_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideChainSegmentAndCapsule)
{
	zval *segmentA_zv;
	zval *capsuleB_zv;
	zval *xf_zv;
	zval *cache_zv;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2ChainSegment)
		Z_PARAM_OBJECT_OF_CLASS(capsuleB_zv, box2d_ce_b2Capsule)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(cache_zv, box2d_ce_b2SimplexCache)
	ZEND_PARSE_PARAMETERS_END();

	b2ChainSegment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2ChainSegment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Capsule capsuleB_c;
	if (box2d_bind_read(capsuleB_zv, &capsuleB_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2SimplexCache cache_c;
	if (box2d_bind_read(cache_zv, &cache_c, box2d_from_slot_b2SimplexCache) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideChainSegmentAndCapsule(&segmentA_c, &capsuleB_c, xf_c, &cache_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SimplexCache_to_zval(&cache_c, cache_zv) == FAILURE) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CollideChainSegmentAndPolygon)
{
	zval *segmentA_zv;
	zval *polygonB_zv;
	zval *xf_zv;
	zval *cache_zv;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(segmentA_zv, box2d_ce_b2ChainSegment)
		Z_PARAM_OBJECT_OF_CLASS(polygonB_zv, box2d_ce_b2Polygon)
		Z_PARAM_OBJECT_OF_CLASS(xf_zv, box2d_ce_b2Transform)
		Z_PARAM_OBJECT_OF_CLASS(cache_zv, box2d_ce_b2SimplexCache)
	ZEND_PARSE_PARAMETERS_END();

	b2ChainSegment segmentA_c;
	if (box2d_bind_read(segmentA_zv, &segmentA_c, box2d_from_slot_b2ChainSegment) == FAILURE) {
		RETURN_THROWS();
	}
	b2Polygon polygonB_c;
	if (box2d_bind_read(polygonB_zv, &polygonB_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	b2Transform xf_c;
	if (box2d_bind_read(xf_zv, &xf_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	b2SimplexCache cache_c;
	if (box2d_bind_read(cache_zv, &cache_c, box2d_from_slot_b2SimplexCache) == FAILURE) {
		RETURN_THROWS();
	}
	b2LocalManifold box2d_result = b2CollideChainSegmentAndPolygon(&segmentA_c, &polygonB_c, xf_c, &cache_c);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SimplexCache_to_zval(&cache_c, cache_zv) == FAILURE) { RETURN_THROWS(); }
	if (box2d_b2LocalManifold_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreateTreeProxy)
{
	zval *tree_zv;
	zval *aabb_zv;
	zend_long categoryBits_l;
	zend_long userData_l;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box2d_ce_b2AABB)
		Z_PARAM_LONG(categoryBits_l)
		Z_PARAM_LONG(userData_l)
	ZEND_PARSE_PARAMETERS_END();

	b2DynamicTree *tree_c;
	if (box2d_handle_live(Z_OBJ_P(tree_zv), (void **)&tree_c) == FAILURE) {
		RETURN_THROWS();
	}
	b2AABB aabb_c;
	if (box2d_bind_read(aabb_zv, &aabb_c, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	int box2d_result = b2CreateTreeProxy(tree_c, aabb_c, (uint64_t) categoryBits_l, (uint64_t) userData_l);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2DestroyTreeProxy)
{
	zval *tree_zv;
	zend_long proxyId_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxyId_l)
	ZEND_PARSE_PARAMETERS_END();

	b2DynamicTree *tree_c;
	if (box2d_handle_live(Z_OBJ_P(tree_zv), (void **)&tree_c) == FAILURE) {
		RETURN_THROWS();
	}
	int proxyId_i;
	if (box2d_bind_i32(proxyId_l, &proxyId_i, "proxyId") == FAILURE) { RETURN_THROWS(); }
	b2DestroyTreeProxy(tree_c, proxyId_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2ClipVector)
{
	zval *vector_zv;
	zval *planes_zv;
	zend_long count_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(vector_zv, box2d_ce_b2Vec2)
		Z_PARAM_ZVAL(planes_zv)
		Z_PARAM_LONG(count_l)
	ZEND_PARSE_PARAMETERS_END();

	b2Vec2 vector_c;
	if (box2d_bind_read(vector_zv, &vector_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	int count_i;
	if (box2d_bind_i32(count_l, &count_i, "count") == FAILURE) RETURN_THROWS();
	ZVAL_DEREF(planes_zv);
	if (Z_TYPE_P(planes_zv) != IS_ARRAY) {
		zend_type_error("planes must be an array");
		RETURN_THROWS();
	}
	box2d_guard_count(count_l, (zend_long) zend_hash_num_elements(Z_ARRVAL_P(planes_zv)), "planes");
	if (EG(exception)) {
		RETURN_THROWS();
	}
	b2CollisionPlane *planes_buf = NULL;
	if (count_i > 0) {
		planes_buf = safe_emalloc((size_t) count_i, sizeof(b2CollisionPlane), 0);
		HashTable *ht = Z_ARRVAL_P(planes_zv);
		for (int i = 0; i < count_i; i++) {
			zval *item = zend_hash_index_find(ht, (zend_ulong) i);
			if (item == NULL || box2d_bind_read(item, &planes_buf[i], box2d_from_slot_b2CollisionPlane) == FAILURE) {
				efree(planes_buf);
				if (!EG(exception)) {
					zend_value_error("planes is shorter than count");
				}
				RETURN_THROWS();
			}
		}
	}
	b2Vec2 box2d_result = b2ClipVector(vector_c, planes_buf, count_i);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (planes_buf) efree(planes_buf);
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

