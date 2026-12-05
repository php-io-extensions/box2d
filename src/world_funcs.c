#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2World_IsValid)
{
	zval *id_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(id_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(id_zv, BOX2D_ID_WORLD, 1);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId id_c;
	if (box2d_bind_read(id_zv, &id_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = id_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_WORLD_IS_VALID);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2World_IsValid(id_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2World_BeginStep)
{
	zval *worldId_zv;
	double timeStep_d;
	zend_long subStepCount_l;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(timeStep_d)
		Z_PARAM_LONG(subStepCount_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int subStepCount_i;
	if (box2d_bind_i32(subStepCount_l, &subStepCount_i, "subStepCount") == FAILURE) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2TaskBatch box2d_result = b2World_BeginStep(worldId_c, (float) timeStep_d, subStepCount_i);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2TaskBatch_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_ContinueStep)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2TaskBatch box2d_result = b2World_ContinueStep(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2TaskBatch_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_GetBounds)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2AABB box2d_result = b2World_GetBounds(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2AABB_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_EnableSleeping)
{
	zval *worldId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_EnableSleeping(worldId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_IsSleepingEnabled)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2World_IsSleepingEnabled(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2World_EnableContinuous)
{
	zval *worldId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_EnableContinuous(worldId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_IsContinuousEnabled)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2World_IsContinuousEnabled(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2World_SetRestitutionThreshold)
{
	zval *worldId_zv;
	double value_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(value_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetRestitutionThreshold(worldId_c, (float) value_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetRestitutionThreshold)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2World_GetRestitutionThreshold(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2World_SetRestitutionIterations)
{
	zval *worldId_zv;
	zend_long iterations_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_LONG(iterations_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int iterations_i;
	if (box2d_bind_i32(iterations_l, &iterations_i, "iterations") == FAILURE) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetRestitutionIterations(worldId_c, iterations_i);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetRestitutionIterations)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2World_GetRestitutionIterations(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2World_EnableRestitutionPropagation)
{
	zval *worldId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_EnableRestitutionPropagation(worldId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_IsRestitutionPropagationEnabled)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2World_IsRestitutionPropagationEnabled(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2World_SetHitEventThreshold)
{
	zval *worldId_zv;
	double value_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(value_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetHitEventThreshold(worldId_c, (float) value_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetHitEventThreshold)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2World_GetHitEventThreshold(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2World_SetGravity)
{
	zval *worldId_zv;
	zval *gravity_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(gravity_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 gravity_c;
	if (box2d_bind_read(gravity_zv, &gravity_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetGravity(worldId_c, gravity_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetGravity)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Vec2 box2d_result = b2World_GetGravity(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_Explode)
{
	zval *worldId_zv;
	zval *explosionDef_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(explosionDef_zv, box2d_ce_b2ExplosionDef)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2ExplosionDef explosionDef_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2ExplosionDef_from_zval(explosionDef_zv, &explosionDef_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_Explode(worldId_c, &explosionDef_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_SetContactTuning)
{
	zval *worldId_zv;
	double hertz_d;
	double dampingRatio_d;
	double pushSpeed_d;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(hertz_d)
		Z_PARAM_DOUBLE(dampingRatio_d)
		Z_PARAM_DOUBLE(pushSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetContactTuning(worldId_c, (float) hertz_d, (float) dampingRatio_d, (float) pushSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetContactTuning)
{
	zval *worldId_zv;
	zval *hertz_zv;
	zval *dampingRatio_zv;
	zval *pushSpeed_zv;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_ZVAL(hertz_zv)
		Z_PARAM_ZVAL(dampingRatio_zv)
		Z_PARAM_ZVAL(pushSpeed_zv)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	double hertz_tmp;
	hertz_tmp = zval_get_double(hertz_zv);
	float hertz_c = (float) hertz_tmp;
	double dampingRatio_tmp;
	dampingRatio_tmp = zval_get_double(dampingRatio_zv);
	float dampingRatio_c = (float) dampingRatio_tmp;
	double pushSpeed_tmp;
	pushSpeed_tmp = zval_get_double(pushSpeed_zv);
	float pushSpeed_c = (float) pushSpeed_tmp;
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_GetContactTuning(worldId_c, &hertz_c, &dampingRatio_c, &pushSpeed_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	ZVAL_DEREF(hertz_zv);
	zval_ptr_dtor(hertz_zv);
	ZVAL_DOUBLE(hertz_zv, (double) hertz_c);
	ZVAL_DEREF(dampingRatio_zv);
	zval_ptr_dtor(dampingRatio_zv);
	ZVAL_DOUBLE(dampingRatio_zv, (double) dampingRatio_c);
	ZVAL_DEREF(pushSpeed_zv);
	zval_ptr_dtor(pushSpeed_zv);
	ZVAL_DOUBLE(pushSpeed_zv, (double) pushSpeed_c);
}


ZEND_FUNCTION(b2World_SetContactRecycleDistance)
{
	zval *worldId_zv;
	double recycleDistance_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(recycleDistance_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetContactRecycleDistance(worldId_c, (float) recycleDistance_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetContactRecycleDistance)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2World_GetContactRecycleDistance(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2World_SetMaxLinearSpeed)
{
	zval *worldId_zv;
	double maximumLinearSpeed_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_DOUBLE(maximumLinearSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetMaxLinearSpeed(worldId_c, (float) maximumLinearSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetMaxLinearSpeed)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2World_GetMaxLinearSpeed(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2World_EnableWarmStarting)
{
	zval *worldId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_EnableWarmStarting(worldId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_IsWarmStartingEnabled)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2World_IsWarmStartingEnabled(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2World_EnableSSE2Fallback)
{
	zval *worldId_zv;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_EnableSSE2Fallback(worldId_c, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetAwakeBodyCount)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2World_GetAwakeBodyCount(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2World_GetProfile)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Profile box2d_result = b2World_GetProfile(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Profile_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_GetCounters)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Counters box2d_result = b2World_GetCounters(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Counters_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_GetMaxCapacity)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Capacity box2d_result = b2World_GetMaxCapacity(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Capacity_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2World_SetUserData)
{
	zval *worldId_zv;
	zend_long userData_l = 0;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_LONG(userData_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_SetUserData(worldId_c, (void *)(uintptr_t) userData_l);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetUserData)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_WORLD_GET_USER_DATA);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	void * box2d_result = b2World_GetUserData(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long)(uintptr_t) box2d_result);
}


ZEND_FUNCTION(b2World_GetWorkerCount)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	int box2d_result = b2World_GetWorkerCount(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2World_DumpMemoryStats)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_DumpMemoryStats(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_RebuildStaticTree)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2World_RebuildStaticTree(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2World_GetStateHash)
{
	zval *worldId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(worldId_zv, BOX2D_ID_WORLD, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2WorldId worldId_c;
	if (box2d_bind_read(worldId_zv, &worldId_c, box2d_from_slot_b2WorldId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = worldId_c;
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	uint64_t box2d_result = b2World_GetStateHash(worldId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}

