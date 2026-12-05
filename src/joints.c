#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>


ZEND_FUNCTION(b2DestroyJoint)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DestroyJoint(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_IsValid)
{
	zval *id_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(id_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(id_zv, BOX2D_ID_JOINT, 1);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId id_c;
	if (box2d_bind_read(id_zv, &id_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(id_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_JOINT_IS_VALID);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Joint_IsValid(id_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Joint_GetType)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointType box2d_result = b2Joint_GetType(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long) box2d_result);
}


ZEND_FUNCTION(b2Joint_GetBodyA)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2BodyId box2d_result = b2Joint_GetBodyA(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2BodyId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_GetBodyB)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2BodyId box2d_result = b2Joint_GetBodyB(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2BodyId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_GetWorld)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WorldId box2d_result = b2Joint_GetWorld(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2WorldId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_SetLocalFrameA)
{
	zval *jointId_zv;
	zval *localFrame_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_OBJECT_OF_CLASS(localFrame_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Transform localFrame_c;
	if (box2d_bind_read(localFrame_zv, &localFrame_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetLocalFrameA(jointId_c, localFrame_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetLocalFrameA)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Transform box2d_result = b2Joint_GetLocalFrameA(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_SetLocalFrameB)
{
	zval *jointId_zv;
	zval *localFrame_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_OBJECT_OF_CLASS(localFrame_zv, box2d_ce_b2Transform)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Transform localFrame_c;
	if (box2d_bind_read(localFrame_zv, &localFrame_c, box2d_from_slot_b2Transform) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetLocalFrameB(jointId_c, localFrame_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetLocalFrameB)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Transform box2d_result = b2Joint_GetLocalFrameB(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Transform_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_SetCollideConnected)
{
	zval *jointId_zv;
	bool shouldCollide_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(shouldCollide_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetCollideConnected(jointId_c, shouldCollide_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetCollideConnected)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2Joint_GetCollideConnected(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2Joint_SetUserData)
{
	zval *jointId_zv;
	zend_long userData_l = 0;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_LONG(userData_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetUserData(jointId_c, (void *)(uintptr_t) userData_l);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetUserData)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	void * box2d_result = b2Joint_GetUserData(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_LONG((zend_long)(uintptr_t) box2d_result);
}


ZEND_FUNCTION(b2Joint_WakeBodies)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_WakeBodies(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetConstraintForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Vec2 box2d_result = b2Joint_GetConstraintForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2Joint_GetConstraintTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Joint_GetConstraintTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Joint_GetLinearSeparation)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Joint_GetLinearSeparation(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Joint_GetAngularSeparation)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Joint_GetAngularSeparation(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Joint_SetConstraintTuning)
{
	zval *jointId_zv;
	double hertz_d;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetConstraintTuning(jointId_c, (float) hertz_d, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetConstraintTuning)
{
	zval *jointId_zv;
	zval *hertz_zv;
	zval *dampingRatio_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_ZVAL(hertz_zv)
		Z_PARAM_ZVAL(dampingRatio_zv)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	double hertz_tmp;
	hertz_tmp = zval_get_double(hertz_zv);
	float hertz_c = (float) hertz_tmp;
	double dampingRatio_tmp;
	dampingRatio_tmp = zval_get_double(dampingRatio_zv);
	float dampingRatio_c = (float) dampingRatio_tmp;
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_GetConstraintTuning(jointId_c, &hertz_c, &dampingRatio_c);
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
}


ZEND_FUNCTION(b2Joint_SetForceThreshold)
{
	zval *jointId_zv;
	double threshold_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(threshold_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetForceThreshold(jointId_c, (float) threshold_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetForceThreshold)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Joint_GetForceThreshold(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2Joint_SetTorqueThreshold)
{
	zval *jointId_zv;
	double threshold_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(threshold_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Joint_SetTorqueThreshold(jointId_c, (float) threshold_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2Joint_GetTorqueThreshold)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2Joint_GetTorqueThreshold(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateDistanceJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2DistanceJointDef)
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
	b2DistanceJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2DistanceJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateDistanceJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2DistanceJoint_SetRestLength)
{
	zval *jointId_zv;
	double length_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(length_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetRestLength(jointId_c, (float) length_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetRestLength)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetRestLength(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_EnableSpring)
{
	zval *jointId_zv;
	bool enableSpring_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableSpring_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_EnableSpring(jointId_c, enableSpring_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_IsSpringEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2DistanceJoint_IsSpringEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_SetSpringForceRange)
{
	zval *jointId_zv;
	double lowerForce_d;
	double upperForce_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(lowerForce_d)
		Z_PARAM_DOUBLE(upperForce_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetSpringForceRange(jointId_c, (float) lowerForce_d, (float) upperForce_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetSpringForceRange)
{
	zval *jointId_zv;
	zval *lowerForce_zv;
	zval *upperForce_zv;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_ZVAL(lowerForce_zv)
		Z_PARAM_ZVAL(upperForce_zv)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	double lowerForce_tmp;
	lowerForce_tmp = zval_get_double(lowerForce_zv);
	float lowerForce_c = (float) lowerForce_tmp;
	double upperForce_tmp;
	upperForce_tmp = zval_get_double(upperForce_zv);
	float upperForce_c = (float) upperForce_tmp;
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_GetSpringForceRange(jointId_c, &lowerForce_c, &upperForce_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	ZVAL_DEREF(lowerForce_zv);
	zval_ptr_dtor(lowerForce_zv);
	ZVAL_DOUBLE(lowerForce_zv, (double) lowerForce_c);
	ZVAL_DEREF(upperForce_zv);
	zval_ptr_dtor(upperForce_zv);
	ZVAL_DOUBLE(upperForce_zv, (double) upperForce_c);
}


ZEND_FUNCTION(b2DistanceJoint_SetSpringHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetSpringHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_SetSpringDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetSpringDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetSpringHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetSpringHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_GetSpringDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetSpringDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_GetSpringForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetSpringForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_EnableLimit)
{
	zval *jointId_zv;
	bool enableLimit_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableLimit_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_EnableLimit(jointId_c, enableLimit_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_IsLimitEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2DistanceJoint_IsLimitEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_SetLimits)
{
	zval *jointId_zv;
	double minLength_d;
	double maxLength_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(minLength_d)
		Z_PARAM_DOUBLE(maxLength_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetLimits(jointId_c, (float) minLength_d, (float) maxLength_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetLowerLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetLowerLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_GetUpperLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetUpperLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_GetCurrentLength)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetCurrentLength(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_EnableMotor)
{
	zval *jointId_zv;
	bool enableMotor_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableMotor_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_EnableMotor(jointId_c, enableMotor_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_IsMotorEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2DistanceJoint_IsMotorEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_SetTargetMotorSpeed)
{
	zval *jointId_zv;
	double motorSpeed_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(motorSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetTargetMotorSpeed(jointId_c, (float) motorSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetTargetMotorSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetTargetMotorSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_SetMaxMotorForce)
{
	zval *jointId_zv;
	double force_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(force_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2DistanceJoint_SetMaxMotorForce(jointId_c, (float) force_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2DistanceJoint_GetMaxMotorForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetMaxMotorForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2DistanceJoint_GetCurrentMotorForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2DistanceJoint_GetCurrentMotorForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateFilterJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2FilterJointDef)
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
	b2FilterJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2FilterJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateFilterJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreateMotorJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2MotorJointDef)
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
	b2MotorJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2MotorJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateMotorJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MotorJoint_SetLinearVelocity)
{
	zval *jointId_zv;
	zval *velocity_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_OBJECT_OF_CLASS(velocity_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 velocity_c;
	if (box2d_bind_read(velocity_zv, &velocity_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetLinearVelocity(jointId_c, velocity_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetLinearVelocity)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Vec2 box2d_result = b2MotorJoint_GetLinearVelocity(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MotorJoint_SetAngularVelocity)
{
	zval *jointId_zv;
	double velocity_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(velocity_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetAngularVelocity(jointId_c, (float) velocity_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetAngularVelocity)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetAngularVelocity(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetMaxVelocityForce)
{
	zval *jointId_zv;
	double maxForce_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(maxForce_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetMaxVelocityForce(jointId_c, (float) maxForce_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetMaxVelocityForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetMaxVelocityForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetMaxVelocityTorque)
{
	zval *jointId_zv;
	double maxTorque_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(maxTorque_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetMaxVelocityTorque(jointId_c, (float) maxTorque_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetMaxVelocityTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetMaxVelocityTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetLinearHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetLinearHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetLinearHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetLinearHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetLinearDampingRatio)
{
	zval *jointId_zv;
	double damping_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(damping_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetLinearDampingRatio(jointId_c, (float) damping_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetLinearDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetLinearDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetAngularHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetAngularHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetAngularHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetAngularHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetAngularDampingRatio)
{
	zval *jointId_zv;
	double damping_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(damping_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetAngularDampingRatio(jointId_c, (float) damping_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetAngularDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetAngularDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetMaxSpringForce)
{
	zval *jointId_zv;
	double maxForce_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(maxForce_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetMaxSpringForce(jointId_c, (float) maxForce_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetMaxSpringForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetMaxSpringForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2MotorJoint_SetMaxSpringTorque)
{
	zval *jointId_zv;
	double maxTorque_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(maxTorque_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotorJoint_SetMaxSpringTorque(jointId_c, (float) maxTorque_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotorJoint_GetMaxSpringTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2MotorJoint_GetMaxSpringTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateMoverJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2MoverJointDef)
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
	b2MoverJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2MoverJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateMoverJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MoverJoint_SetLinearVelocity)
{
	zval *jointId_zv;
	zval *velocity_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_OBJECT_OF_CLASS(velocity_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 velocity_c;
	if (box2d_bind_read(velocity_zv, &velocity_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MoverJoint_SetLinearVelocity(jointId_c, velocity_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MoverJoint_GetLinearVelocity)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Vec2 box2d_result = b2MoverJoint_GetLinearVelocity(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MoverJoint_SetMaxVelocityForce)
{
	zval *jointId_zv;
	zval *maxForce_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_OBJECT_OF_CLASS(maxForce_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	b2Vec2 maxForce_c;
	if (box2d_bind_read(maxForce_zv, &maxForce_c, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MoverJoint_SetMaxVelocityForce(jointId_c, maxForce_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MoverJoint_GetMaxVelocityForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2Vec2 box2d_result = b2MoverJoint_GetMaxVelocityForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2Vec2_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2CreatePogoJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2PogoJointDef)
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
	b2PogoJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2PogoJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreatePogoJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2PogoJoint_SetRestLength)
{
	zval *jointId_zv;
	double length_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(length_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PogoJoint_SetRestLength(jointId_c, (float) length_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PogoJoint_GetRestLength)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetRestLength(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PogoJoint_SetSpringHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PogoJoint_SetSpringHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PogoJoint_GetSpringHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetSpringHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PogoJoint_SetSpringDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PogoJoint_SetSpringDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PogoJoint_GetSpringDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetSpringDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PogoJoint_GetCurrentLength)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetCurrentLength(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PogoJoint_GetCurrentSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetCurrentSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PogoJoint_GetImpulse)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PogoJoint_GetImpulse(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreatePrismaticJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2PrismaticJointDef)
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
	b2PrismaticJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2PrismaticJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreatePrismaticJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2PrismaticJoint_EnableSpring)
{
	zval *jointId_zv;
	bool enableSpring_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableSpring_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_EnableSpring(jointId_c, enableSpring_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_IsSpringEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2PrismaticJoint_IsSpringEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetSpringHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetSpringHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_GetSpringHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetSpringHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetSpringDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetSpringDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_GetSpringDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetSpringDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetTargetTranslation)
{
	zval *jointId_zv;
	double translation_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(translation_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetTargetTranslation(jointId_c, (float) translation_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_GetTargetTranslation)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetTargetTranslation(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_EnableLimit)
{
	zval *jointId_zv;
	bool enableLimit_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableLimit_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_EnableLimit(jointId_c, enableLimit_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_IsLimitEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2PrismaticJoint_IsLimitEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_GetLowerLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetLowerLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_GetUpperLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetUpperLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetLimits)
{
	zval *jointId_zv;
	double lower_d;
	double upper_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(lower_d)
		Z_PARAM_DOUBLE(upper_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetLimits(jointId_c, (float) lower_d, (float) upper_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_EnableMotor)
{
	zval *jointId_zv;
	bool enableMotor_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableMotor_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_EnableMotor(jointId_c, enableMotor_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_IsMotorEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2PrismaticJoint_IsMotorEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetTargetMotorSpeed)
{
	zval *jointId_zv;
	double motorSpeed_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(motorSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetTargetMotorSpeed(jointId_c, (float) motorSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_GetTargetMotorSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetTargetMotorSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_SetMaxMotorForce)
{
	zval *jointId_zv;
	double force_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(force_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2PrismaticJoint_SetMaxMotorForce(jointId_c, (float) force_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2PrismaticJoint_GetMaxMotorForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetMaxMotorForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_GetCurrentTranslation)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetCurrentTranslation(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_GetCurrentSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetCurrentSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2PrismaticJoint_GetCurrentMotorForce)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2PrismaticJoint_GetCurrentMotorForce(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateRevoluteJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2RevoluteJointDef)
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
	b2RevoluteJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2RevoluteJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateRevoluteJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2RevoluteJoint_EnableSpring)
{
	zval *jointId_zv;
	bool enableSpring_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableSpring_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_EnableSpring(jointId_c, enableSpring_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_IsSpringEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2RevoluteJoint_IsSpringEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetSpringHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetSpringHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetSpringHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetSpringHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetSpringDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetSpringDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetSpringDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetSpringDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetMaxSpringTorque)
{
	zval *jointId_zv;
	double torque_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(torque_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetMaxSpringTorque(jointId_c, (float) torque_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetMaxSpringTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetMaxSpringTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetTargetAngle)
{
	zval *jointId_zv;
	double angle_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(angle_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetTargetAngle(jointId_c, (float) angle_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetTargetAngle)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetTargetAngle(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_EnableLimit)
{
	zval *jointId_zv;
	bool enableLimit_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableLimit_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_EnableLimit(jointId_c, enableLimit_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_IsLimitEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2RevoluteJoint_IsLimitEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_GetLowerLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetLowerLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_GetUpperLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetUpperLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetLimits)
{
	zval *jointId_zv;
	double lower_d;
	double upper_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(lower_d)
		Z_PARAM_DOUBLE(upper_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetLimits(jointId_c, (float) lower_d, (float) upper_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_EnableMotor)
{
	zval *jointId_zv;
	bool enableMotor_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableMotor_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_EnableMotor(jointId_c, enableMotor_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_IsMotorEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2RevoluteJoint_IsMotorEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetTargetMotorSpeed)
{
	zval *jointId_zv;
	double motorSpeed_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(motorSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetTargetMotorSpeed(jointId_c, (float) motorSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetTargetMotorSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetTargetMotorSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_SetMaxMotorTorque)
{
	zval *jointId_zv;
	double torque_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(torque_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2RevoluteJoint_SetMaxMotorTorque(jointId_c, (float) torque_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2RevoluteJoint_GetMaxMotorTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetMaxMotorTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_GetCurrentAngle)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetCurrentAngle(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_GetCurrentSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetCurrentSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2RevoluteJoint_GetCurrentMotorTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2RevoluteJoint_GetCurrentMotorTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateWeldJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2WeldJointDef)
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
	b2WeldJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2WeldJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateWeldJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2WeldJoint_SetLinearHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WeldJoint_SetLinearHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WeldJoint_GetLinearHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WeldJoint_GetLinearHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WeldJoint_SetLinearDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WeldJoint_SetLinearDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WeldJoint_GetLinearDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WeldJoint_GetLinearDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WeldJoint_SetAngularHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WeldJoint_SetAngularHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WeldJoint_GetAngularHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WeldJoint_GetAngularHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WeldJoint_SetAngularDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WeldJoint_SetAngularDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WeldJoint_GetAngularDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WeldJoint_GetAngularDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2CreateMotionLockJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2MotionLockJointDef)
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
	b2MotionLockJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2MotionLockJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateMotionLockJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2MotionLockJoint_EnableLinearLock)
{
	zval *jointId_zv;
	zend_long axis_l;
	bool flag_b;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_LONG(axis_l)
		Z_PARAM_BOOL(flag_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int axis_i;
	if (box2d_bind_i32(axis_l, &axis_i, "axis") == FAILURE) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2MotionLockJoint_EnableLinearLock(jointId_c, axis_i, flag_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2MotionLockJoint_IsLinearLockEnabled)
{
	zval *jointId_zv;
	zend_long axis_l;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_LONG(axis_l)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	int axis_i;
	if (box2d_bind_i32(axis_l, &axis_i, "axis") == FAILURE) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2MotionLockJoint_IsLinearLockEnabled(jointId_c, axis_i);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2CreateWheelJoint)
{
	zval *worldId_zv;
	zval *def_zv;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(worldId_zv, box2d_ce_b2WorldId)
		Z_PARAM_OBJECT_OF_CLASS(def_zv, box2d_ce_b2WheelJointDef)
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
	b2WheelJointDef def_c;
	box2d_frame box2d_keep;
	box2d_frame_init(&box2d_keep);
	if (box2d_b2WheelJointDef_from_zval(def_zv, &def_c, &box2d_keep) == FAILURE) {
		box2d_frame_free(&box2d_keep);
		RETURN_THROWS();
	}
	box2d_guard_cookie(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_guard_joint_bodies(def_zv);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2JointId box2d_result = b2CreateWheelJoint(worldId_c, &def_c);
	box2d_world_pop(box2d_prev);
	box2d_frame_free(&box2d_keep);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	if (box2d_b2JointId_to_zval(&box2d_result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}


ZEND_FUNCTION(b2WheelJoint_EnableSpring)
{
	zval *jointId_zv;
	bool enableSpring_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableSpring_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_EnableSpring(jointId_c, enableSpring_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_IsSpringEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2WheelJoint_IsSpringEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_SetSpringHertz)
{
	zval *jointId_zv;
	double hertz_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(hertz_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_SetSpringHertz(jointId_c, (float) hertz_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_GetSpringHertz)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetSpringHertz(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_SetSpringDampingRatio)
{
	zval *jointId_zv;
	double dampingRatio_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(dampingRatio_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_SetSpringDampingRatio(jointId_c, (float) dampingRatio_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_GetSpringDampingRatio)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetSpringDampingRatio(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_EnableLimit)
{
	zval *jointId_zv;
	bool enableLimit_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableLimit_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_EnableLimit(jointId_c, enableLimit_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_IsLimitEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2WheelJoint_IsLimitEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_GetLowerLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetLowerLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_GetUpperLimit)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetUpperLimit(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_SetLimits)
{
	zval *jointId_zv;
	double lower_d;
	double upper_d;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(lower_d)
		Z_PARAM_DOUBLE(upper_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_SetLimits(jointId_c, (float) lower_d, (float) upper_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_EnableMotor)
{
	zval *jointId_zv;
	bool enableMotor_b;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_BOOL(enableMotor_b)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_EnableMotor(jointId_c, enableMotor_b);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_IsMotorEnabled)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	bool box2d_result = b2WheelJoint_IsMotorEnabled(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_BOOL(box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_SetTargetMotorSpeed)
{
	zval *jointId_zv;
	double motorSpeed_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(motorSpeed_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_SetTargetMotorSpeed(jointId_c, (float) motorSpeed_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_GetTargetMotorSpeed)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetTargetMotorSpeed(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_SetMaxMotorTorque)
{
	zval *jointId_zv;
	double torque_d;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
		Z_PARAM_DOUBLE(torque_d)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	b2WheelJoint_SetMaxMotorTorque(jointId_c, (float) torque_d);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
}


ZEND_FUNCTION(b2WheelJoint_GetMaxMotorTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetMaxMotorTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}


ZEND_FUNCTION(b2WheelJoint_GetCurrentMotorTorque)
{
	zval *jointId_zv;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(jointId_zv, box2d_ce_b2JointId)
	ZEND_PARSE_PARAMETERS_END();

	box2d_guard_id(jointId_zv, BOX2D_ID_JOINT, 0);
	if (EG(exception)) { RETURN_THROWS(); }
	b2JointId jointId_c;
	if (box2d_bind_read(jointId_zv, &jointId_c, box2d_from_slot_b2JointId) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId box2d_scope = box2d_tracked_world(box2d_world_index_from_world0(jointId_c.world0));
	box2d_guard_step(box2d_scope, BOX2D_OP_NONE);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_world_ctx *box2d_prev = box2d_world_push(box2d_scope);
	float box2d_result = b2WheelJoint_GetCurrentMotorTorque(jointId_c);
	box2d_world_pop(box2d_prev);
	if (EG(exception)) { RETURN_THROWS(); }
	box2d_assert_check();
	if (EG(exception)) { RETURN_THROWS(); }
	RETURN_DOUBLE((double) box2d_result);
}

