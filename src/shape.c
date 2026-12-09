#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2CreateCircleShape)
{
	zval *bodyId_zv;
	zval *def_zv;
	zval *circle_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(bodyId_zv, box2d_ce_b2BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(circle_zv, box2d_ce_b2Circle)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(bodyId_zv, BOX2D_ID_BODY, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2BodyId bodyId_c;
	if (box2d_bind_read(bodyId_zv, &bodyId_c, box2d_from_slot_b2BodyId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(bodyId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ShapeDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Circle circle_c;
	if (box2d_bind_read(circle_zv, &circle_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeId box2d_result = b2CreateCircleShape(bodyId_c, &def_c, &circle_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreateSegmentShape)
{
	zval *bodyId_zv;
	zval *def_zv;
	zval *segment_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(bodyId_zv, box2d_ce_b2BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(segment_zv, box2d_ce_b2Segment)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(bodyId_zv, BOX2D_ID_BODY, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2BodyId bodyId_c;
	if (box2d_bind_read(bodyId_zv, &bodyId_c, box2d_from_slot_b2BodyId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(bodyId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ShapeDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Segment segment_c;
	if (box2d_bind_read(segment_zv, &segment_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeId box2d_result = b2CreateSegmentShape(bodyId_c, &def_c, &segment_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreateChainSegmentShape)
{
	zval *bodyId_zv;
	zval *def_zv;
	zval *chainSegment_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(bodyId_zv, box2d_ce_b2BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(chainSegment_zv, box2d_ce_b2ChainSegment)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(bodyId_zv, BOX2D_ID_BODY, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2BodyId bodyId_c;
	if (box2d_bind_read(bodyId_zv, &bodyId_c, box2d_from_slot_b2BodyId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(bodyId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ShapeDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ChainSegment chainSegment_c;
	if (box2d_bind_read(chainSegment_zv, &chainSegment_c, box2d_from_slot_b2ChainSegment) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeId box2d_result = b2CreateChainSegmentShape(bodyId_c, &def_c, &chainSegment_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreateCapsuleShape)
{
	zval *bodyId_zv;
	zval *def_zv;
	zval *capsule_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(bodyId_zv, box2d_ce_b2BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(capsule_zv, box2d_ce_b2Capsule)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(bodyId_zv, BOX2D_ID_BODY, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2BodyId bodyId_c;
	if (box2d_bind_read(bodyId_zv, &bodyId_c, box2d_from_slot_b2BodyId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(bodyId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ShapeDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Capsule capsule_c;
	if (box2d_bind_read(capsule_zv, &capsule_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeId box2d_result = b2CreateCapsuleShape(bodyId_c, &def_c, &capsule_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreatePolygonShape)
{
	zval *bodyId_zv;
	zval *def_zv;
	zval *polygon_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(bodyId_zv, box2d_ce_b2BodyId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2ShapeDef)
		Z_PARAM_OBJECT_OF_CLASS(polygon_zv, box2d_ce_b2Polygon)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(bodyId_zv, BOX2D_ID_BODY, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2BodyId bodyId_c;
	if (box2d_bind_read(bodyId_zv, &bodyId_c, box2d_from_slot_b2BodyId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(bodyId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ShapeDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Polygon polygon_c;
	if (box2d_bind_read(polygon_zv, &polygon_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeId box2d_result = b2CreatePolygonShape(bodyId_c, &def_c, &polygon_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ShapeId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DestroyShape)
{
	zval *shapeId_zv;
	bool updateBodyMass_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_BOOL(updateBodyMass_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DestroyShape(shapeId_c, updateBodyMass_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_IsValid)
{
	zval *id_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(id_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(id_zv, BOX2D_ID_SHAPE, 1);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId id_c;
	if (box2d_bind_read(id_zv, &id_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(id_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_IS_VALID);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_IsValid(id_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_GetType)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_TYPE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ShapeType box2d_result = b2Shape_GetType(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_GetBody)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_BODY);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2BodyId box2d_result = b2Shape_GetBody(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2BodyId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetWorld)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_WORLD);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WorldId box2d_result = b2Shape_GetWorld(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2WorldId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_IsSensor)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_IS_SENSOR);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_IsSensor(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_SetUserData)
{
	zval *shapeId_zv;
	zend_long userData_l = 0;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_LONG(userData_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetUserData(shapeId_c, (void *)(uintptr_t) userData_l);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetUserData)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_USER_DATA);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	void * box2d_result = b2Shape_GetUserData(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long)(uintptr_t) box2d_result);
}


ZEND_FUNCTION(b2Shape_SetDensity)
{
	zval *shapeId_zv;
	double density_d;
	bool updateBodyMass_b;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_DOUBLE(density_d)
		Z_PARAM_BOOL(updateBodyMass_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetDensity(shapeId_c, (float) density_d, updateBodyMass_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetDensity)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_DENSITY);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Shape_GetDensity(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Shape_SetFriction)
{
	zval *shapeId_zv;
	double friction_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_DOUBLE(friction_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetFriction(shapeId_c, (float) friction_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetFriction)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_FRICTION);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Shape_GetFriction(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Shape_SetRestitution)
{
	zval *shapeId_zv;
	double restitution_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_DOUBLE(restitution_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetRestitution(shapeId_c, (float) restitution_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetRestitution)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_RESTITUTION);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Shape_GetRestitution(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Shape_SetUserMaterial)
{
	zval *shapeId_zv;
	zend_long material_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_LONG(material_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetUserMaterial(shapeId_c, (uint64_t) material_l);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetUserMaterial)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_MATERIAL);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	uint64_t box2d_result = b2Shape_GetUserMaterial(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_SetSurfaceMaterial)
{
	zval *shapeId_zv;
	zval *surfaceMaterial_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(surfaceMaterial_zv, box2d_ce_b2SurfaceMaterial)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2SurfaceMaterial surfaceMaterial_c;
	if (box2d_bind_read(surfaceMaterial_zv, &surfaceMaterial_c, box2d_from_slot_b2SurfaceMaterial) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetSurfaceMaterial(shapeId_c, &surfaceMaterial_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetSurfaceMaterial)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_SURFACE_MATERIAL);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2SurfaceMaterial box2d_result = b2Shape_GetSurfaceMaterial(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2SurfaceMaterial_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetFilter)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_FILTER);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Filter box2d_result = b2Shape_GetFilter(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Filter_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_SetFilter)
{
	zval *shapeId_zv;
	zval *filter_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(filter_zv, box2d_ce_b2Filter)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Filter filter_c;
	if (box2d_bind_read(filter_zv, &filter_c, box2d_from_slot_b2Filter) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetFilter(shapeId_c, filter_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_EnableSensorEvents)
{
	zval *shapeId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_EnableSensorEvents(shapeId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_AreSensorEventsEnabled)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_AreSensorEventsEnabled(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_EnableContactEvents)
{
	zval *shapeId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_EnableContactEvents(shapeId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_AreContactEventsEnabled)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_AreContactEventsEnabled(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_EnablePreSolveEvents)
{
	zval *shapeId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_EnablePreSolveEvents(shapeId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_ArePreSolveEventsEnabled)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_ArePreSolveEventsEnabled(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_EnableHitEvents)
{
	zval *shapeId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_EnableHitEvents(shapeId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_AreHitEventsEnabled)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_AreHitEventsEnabled(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_TestPoint)
{
	zval *shapeId_zv;
	zval *point_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(point_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Pos point_c;
	if (box2d_bind_read(point_zv, &point_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Shape_TestPoint(shapeId_c, point_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Shape_CastRay)
{
	zval *shapeId_zv;
	zval *origin_zv;
	zval *translation_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(origin_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(translation_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Pos origin_c;
	if (box2d_bind_read(origin_zv, &origin_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 translation_c;
	if (box2d_bind_read(translation_zv, &translation_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WorldCastOutput box2d_result = b2Shape_CastRay(shapeId_c, origin_c, translation_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2CastOutput_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetCircle)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Circle box2d_result = b2Shape_GetCircle(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Circle_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetSegment)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Segment box2d_result = b2Shape_GetSegment(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Segment_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetChainSegment)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ChainSegment box2d_result = b2Shape_GetChainSegment(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ChainSegment_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetCapsule)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Capsule box2d_result = b2Shape_GetCapsule(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Capsule_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetPolygon)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Polygon box2d_result = b2Shape_GetPolygon(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Polygon_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_SetCircle)
{
	zval *shapeId_zv;
	zval *circle_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(circle_zv, box2d_ce_b2Circle)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Circle circle_c;
	if (box2d_bind_read(circle_zv, &circle_c, box2d_from_slot_b2Circle) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetCircle(shapeId_c, &circle_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_SetCapsule)
{
	zval *shapeId_zv;
	zval *capsule_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(capsule_zv, box2d_ce_b2Capsule)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Capsule capsule_c;
	if (box2d_bind_read(capsule_zv, &capsule_c, box2d_from_slot_b2Capsule) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetCapsule(shapeId_c, &capsule_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_SetSegment)
{
	zval *shapeId_zv;
	zval *segment_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(segment_zv, box2d_ce_b2Segment)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Segment segment_c;
	if (box2d_bind_read(segment_zv, &segment_c, box2d_from_slot_b2Segment) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetSegment(shapeId_c, &segment_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_SetPolygon)
{
	zval *shapeId_zv;
	zval *polygon_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(polygon_zv, box2d_ce_b2Polygon)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Polygon polygon_c;
	if (box2d_bind_read(polygon_zv, &polygon_c, box2d_from_slot_b2Polygon) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetPolygon(shapeId_c, &polygon_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_SetChainSegment)
{
	zval *shapeId_zv;
	zval *chainSegment_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(chainSegment_zv, box2d_ce_b2ChainSegment)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ChainSegment chainSegment_c;
	if (box2d_bind_read(chainSegment_zv, &chainSegment_c, box2d_from_slot_b2ChainSegment) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_SetChainSegment(shapeId_c, &chainSegment_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_GetParentChain)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_SHAPE_GET_PARENT_CHAIN);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2ChainId box2d_result = b2Shape_GetParentChain(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2ChainId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetContactCapacity)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2Shape_GetContactCapacity(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_GetContactData)
{
	zval *shapeId_zv;
	zval *contactData_zv;
	zend_long capacity_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_ZVAL(contactData_zv)
		Z_PARAM_LONG(capacity_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int capacity_i;
	if (box2d_bind_i32(capacity_l, &capacity_i, "capacity") == FAILURE) RETURN_THROWS();
	if (capacity_i < 0) { zend_value_error("capacity %d is negative", capacity_i); RETURN_THROWS(); }
	b2ContactData *contactData_buf = NULL;
	if (capacity_i > 0) {
		contactData_buf = safe_emalloc((size_t) capacity_i, sizeof(b2ContactData), 0);
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2Shape_GetContactData(shapeId_c, contactData_buf, capacity_i);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_store_list(contactData_zv, box2d_result, contactData_buf, sizeof(b2ContactData), box2d_to_slot_b2ContactData) == FAILURE) {
		if (contactData_buf) efree(contactData_buf);
		RETURN_THROWS();
	}
	if (contactData_buf) efree(contactData_buf);
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_GetSensorCapacity)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2Shape_GetSensorCapacity(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_GetSensorData)
{
	zval *shapeId_zv;
	zval *visitorIds_zv;
	zend_long capacity_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_ZVAL(visitorIds_zv)
		Z_PARAM_LONG(capacity_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int capacity_i;
	if (box2d_bind_i32(capacity_l, &capacity_i, "capacity") == FAILURE) RETURN_THROWS();
	if (capacity_i < 0) { zend_value_error("capacity %d is negative", capacity_i); RETURN_THROWS(); }
	b2ShapeId *visitorIds_buf = NULL;
	if (capacity_i > 0) {
		visitorIds_buf = safe_emalloc((size_t) capacity_i, sizeof(b2ShapeId), 0);
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2Shape_GetSensorData(shapeId_c, visitorIds_buf, capacity_i);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_store_list(visitorIds_zv, box2d_result, visitorIds_buf, sizeof(b2ShapeId), box2d_to_slot_b2ShapeId) == FAILURE) {
		if (visitorIds_buf) efree(visitorIds_buf);
		RETURN_THROWS();
	}
	if (visitorIds_buf) efree(visitorIds_buf);
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Shape_GetBounds)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2AABB box2d_result = b2Shape_GetBounds(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_ComputeMassData)
{
	zval *shapeId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MassData box2d_result = b2Shape_ComputeMassData(shapeId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2MassData_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_GetClosestPoint)
{
	zval *shapeId_zv;
	zval *target_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(target_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Pos target_c;
	if (box2d_bind_read(target_zv, &target_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Pos box2d_result = b2Shape_GetClosestPoint(shapeId_c, target_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Shape_ApplyWind)
{
	zval *shapeId_zv;
	zval *wind_zv;
	double drag_d;
	double lift_d;
	bool wake_b;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(wind_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(drag_d)
		Z_PARAM_DOUBLE(lift_d)
		Z_PARAM_BOOL(wake_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 wind_c;
	if (box2d_bind_read(wind_zv, &wind_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_ApplyWind(shapeId_c, wind_c, (float) drag_d, (float) lift_d, wake_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Shape_ApplyBuoyancy)
{
	zval *shapeId_zv;
	zval *waterNormal_zv;
	zval *waterPosition_zv;
	double density_d;
	zval *waterVelocity_zv;
	double linearDrag_d;
	double angularDrag_d;
	bool wake_b;

	ZEND_PARSE_PARAMETERS_START(8, 8)
		Z_PARAM_OBJECT_OF_CLASS(shapeId_zv, box2d_ce_b2ShapeId)
		Z_PARAM_OBJECT_OF_CLASS(waterNormal_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(waterPosition_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(density_d)
		Z_PARAM_OBJECT_OF_CLASS(waterVelocity_zv, box2d_ce_b2Vec2)
		Z_PARAM_DOUBLE(linearDrag_d)
		Z_PARAM_DOUBLE(angularDrag_d)
		Z_PARAM_BOOL(wake_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(shapeId_zv, BOX2D_ID_SHAPE, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ShapeId shapeId_c;
	if (box2d_bind_read(shapeId_zv, &shapeId_c, box2d_from_slot_b2ShapeId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(shapeId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 waterNormal_c;
	if (box2d_bind_read(waterNormal_zv, &waterNormal_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 waterPosition_c;
	if (box2d_bind_read(waterPosition_zv, &waterPosition_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	b2Vec2 waterVelocity_c;
	if (box2d_bind_read(waterVelocity_zv, &waterVelocity_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Shape_ApplyBuoyancy(shapeId_c, waterNormal_c, waterPosition_c, (float) density_d, waterVelocity_c, (float) linearDrag_d, (float) angularDrag_d, wake_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}

