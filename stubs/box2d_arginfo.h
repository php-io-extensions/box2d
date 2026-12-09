/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 039ec9cef9dad4b3d324f236ffe59595a6ee81b2 */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateWorld, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2WorldDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyWorld, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_Step, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, subStepCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_BeginStep, 0, 3, b2TaskBatch, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, subStepCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_ContinueStep, 0, 1, b2TaskBatch, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_Draw, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, draw, b2DebugDraw, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetBounds, 0, 1, b2AABB, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetBodyEvents, 0, 1, b2BodyEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetSensorEvents, 0, 1, b2SensorEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetContactEvents, 0, 1, b2ContactEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetJointEvents, 0, 1, b2JointEvents, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_OverlapAABB, 0, 6, b2TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, aabb, b2AABB, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_OverlapShape, 0, 6, b2TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b2ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_CastRay, 0, 6, b2TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_CastRayClosest, 0, 4, b2RayResult, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_CastShape, 0, 7, b2TreeStats, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, proxy, b2ShapeProxy, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_CastMover, 0, 5, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b2Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_CollideMover, 0, 6, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, mover, b2Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2QueryFilter, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 0)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_EnableSleeping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_IsSleepingEnabled, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_EnableContinuous arginfo_b2World_EnableSleeping

#define arginfo_b2World_IsContinuousEnabled arginfo_b2World_IsSleepingEnabled

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetRestitutionThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_GetRestitutionThreshold, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetRestitutionIterations, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, iterations, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_GetRestitutionIterations, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_EnableRestitutionPropagation arginfo_b2World_EnableSleeping

#define arginfo_b2World_IsRestitutionPropagationEnabled arginfo_b2World_IsSleepingEnabled

#define arginfo_b2World_SetHitEventThreshold arginfo_b2World_SetRestitutionThreshold

#define arginfo_b2World_GetHitEventThreshold arginfo_b2World_GetRestitutionThreshold

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetCustomFilterCallback, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, fcn, IS_CALLABLE, 1)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetPreSolveCallback, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, preSolveFcn, IS_CALLABLE, 1)
	ZEND_ARG_TYPE_INFO(0, preContinuousFcn, IS_CALLABLE, 1)
	ZEND_ARG_TYPE_INFO(0, context, IS_MIXED, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetGravity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, gravity, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetGravity, 0, 1, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_Explode, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, explosionDef, b2ExplosionDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetContactTuning, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, pushSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_GetContactTuning, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(1, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, dampingRatio, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, pushSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetContactRecycleDistance, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, recycleDistance, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_GetContactRecycleDistance arginfo_b2World_GetRestitutionThreshold

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetMaxLinearSpeed, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, maximumLinearSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_GetMaxLinearSpeed arginfo_b2World_GetRestitutionThreshold

#define arginfo_b2World_EnableWarmStarting arginfo_b2World_EnableSleeping

#define arginfo_b2World_IsWarmStartingEnabled arginfo_b2World_IsSleepingEnabled

#define arginfo_b2World_EnableSSE2Fallback arginfo_b2World_EnableSleeping

#define arginfo_b2World_GetAwakeBodyCount arginfo_b2World_GetRestitutionIterations

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetProfile, 0, 1, b2Profile, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetCounters, 0, 1, b2Counters, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2World_GetMaxCapacity, 0, 1, b2Capacity, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_GetUserData arginfo_b2World_GetRestitutionIterations

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetFrictionCallback, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, callback, Closure, 1)
ZEND_END_ARG_INFO()

#define arginfo_b2World_SetRestitutionCallback arginfo_b2World_SetFrictionCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_SetWorkerCount, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_GetWorkerCount arginfo_b2World_GetRestitutionIterations

#define arginfo_b2World_DumpMemoryStats arginfo_b2DestroyWorld

#define arginfo_b2World_RebuildStaticTree arginfo_b2DestroyWorld

#define arginfo_b2World_GetStateHash arginfo_b2World_GetRestitutionIterations

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateRecording, 0, 1, b2Recording, 0)
	ZEND_ARG_TYPE_INFO(0, byteCapacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyRecording, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b2Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Recording_GetData, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b2Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Recording_GetSize, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b2Recording, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_StartRecording, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b2Recording, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2World_StopRecording arginfo_b2DestroyWorld

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Recording_SaveToFile, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, recording, b2Recording, 0)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateRecordingFromFile, 0, 1, b2Recording, 1)
	ZEND_ARG_TYPE_INFO(0, path, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_GetSnapshot, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(1, image, IS_MIXED, 0)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2World_RestoreFromSnapshot, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, image, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateWorldFromSnapshot, 0, 3, b2WorldId, 0)
	ZEND_ARG_TYPE_INFO(0, image, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, workerCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateBody, 0, 2, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2BodyDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyBody, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetType, 0, 1, b2BodyType, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetType, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetName, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetName, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetUserData, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetPosition, 0, 1, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetRotation, 0, 1, b2Rot, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetTransform, 0, 1, b2Transform, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetTransform, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, position, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, rotation, b2Rot, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetLocalPoint, 0, 2, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldPoint, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetWorldPoint, 0, 2, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, localPoint, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetLocalVector, 0, 2, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, worldVector, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetWorldVector, 0, 2, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, localVector, b2Vec2, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetLinearVelocity arginfo_b2Body_GetPosition

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetAngularVelocity, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetLinearVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, linearVelocity, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetAngularVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, angularVelocity, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetTargetTransform, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, target, b2Transform, 0)
	ZEND_ARG_TYPE_INFO(0, timeStep, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetLocalPointVelocity arginfo_b2Body_GetWorldPoint

#define arginfo_b2Body_GetWorldPointVelocity arginfo_b2Body_GetLocalPoint

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyForce, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, force, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, point, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyForceToCenter, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, force, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyTorque, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, torque, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_ClearForces arginfo_b2DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyLinearImpulse, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, impulse, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, point, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyLinearImpulseToCenter, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, impulse, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_ApplyAngularImpulse, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, impulse, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetMass arginfo_b2Body_GetAngularVelocity

#define arginfo_b2Body_GetRotationalInertia arginfo_b2Body_GetAngularVelocity

#define arginfo_b2Body_GetLocalCenter arginfo_b2Body_GetPosition

#define arginfo_b2Body_GetWorldCenter arginfo_b2Body_GetPosition

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetMassData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, massData, b2MassData, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetMassData, 0, 1, b2MassData, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_UpdateMassFromShapes arginfo_b2DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetLinearDamping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, linearDamping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetLinearDamping arginfo_b2Body_GetAngularVelocity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetAngularDamping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, angularDamping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetAngularDamping arginfo_b2Body_GetAngularVelocity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetGravityScale, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, gravityScale, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetGravityScale arginfo_b2Body_GetAngularVelocity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_IsAwake, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetAwake, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, awake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_WakeTouching arginfo_b2DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_EnableSleeping, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, enableSleep, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_IsSleepingEnabled arginfo_b2Body_IsAwake

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetSleepThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, sleepThreshold, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetSleepThreshold arginfo_b2Body_GetAngularVelocity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetSafetyFactor, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, safetyFactor, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetSafetyFactor arginfo_b2Body_GetAngularVelocity

#define arginfo_b2Body_IsEnabled arginfo_b2Body_IsAwake

#define arginfo_b2Body_Disable arginfo_b2DestroyBody

#define arginfo_b2Body_Enable arginfo_b2DestroyBody

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_SetFixedRotation, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_IsFixedRotation arginfo_b2Body_IsAwake

#define arginfo_b2Body_SetBullet arginfo_b2Body_SetFixedRotation

#define arginfo_b2Body_IsBullet arginfo_b2Body_IsAwake

#define arginfo_b2Body_EnableContactRecycling arginfo_b2Body_SetFixedRotation

#define arginfo_b2Body_IsContactRecyclingEnabled arginfo_b2Body_IsAwake

#define arginfo_b2Body_EnableContactEvents arginfo_b2Body_SetFixedRotation

#define arginfo_b2Body_EnableHitEvents arginfo_b2Body_SetFixedRotation

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_GetWorld, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetShapeCount arginfo_b2Body_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetShapes, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, shapeArray, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetJointCount arginfo_b2Body_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetJoints, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, jointArray, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetContactCapacity arginfo_b2Body_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Body_GetContactData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_TYPE_INFO(1, contactData, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Body_ComputeBounds, 0, 1, b2AABB, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Body_GetMinExtent arginfo_b2Body_GetAngularVelocity

#define arginfo_b2Body_GetMaxExtent arginfo_b2Body_GetAngularVelocity

#define arginfo_b2Body_GetMaxExtentFromOrigin arginfo_b2Body_GetAngularVelocity

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateCircleShape, 0, 3, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, circle, b2Circle, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateSegmentShape, 0, 3, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, segment, b2Segment, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateChainSegmentShape, 0, 3, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, chainSegment, b2ChainSegment, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateCapsuleShape, 0, 3, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, capsule, b2Capsule, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreatePolygonShape, 0, 3, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ShapeDef, 0)
	ZEND_ARG_OBJ_INFO(0, polygon, b2Polygon, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyShape, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, updateBodyMass, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetType, 0, 1, b2ShapeType, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetBody, 0, 1, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetWorld, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_IsSensor, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_GetUserData, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetDensity, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, updateBodyMass, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_GetDensity, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetFriction, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, friction, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_GetFriction arginfo_b2Shape_GetDensity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetRestitution, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, restitution, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_GetRestitution arginfo_b2Shape_GetDensity

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetUserMaterial, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, material, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_GetUserMaterial arginfo_b2Shape_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetSurfaceMaterial, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, surfaceMaterial, b2SurfaceMaterial, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetSurfaceMaterial, 0, 1, b2SurfaceMaterial, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetFilter, 0, 1, b2Filter, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetFilter, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, filter, b2Filter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_EnableSensorEvents, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_AreSensorEventsEnabled arginfo_b2Shape_IsSensor

#define arginfo_b2Shape_EnableContactEvents arginfo_b2Shape_EnableSensorEvents

#define arginfo_b2Shape_AreContactEventsEnabled arginfo_b2Shape_IsSensor

#define arginfo_b2Shape_EnablePreSolveEvents arginfo_b2Shape_EnableSensorEvents

#define arginfo_b2Shape_ArePreSolveEventsEnabled arginfo_b2Shape_IsSensor

#define arginfo_b2Shape_EnableHitEvents arginfo_b2Shape_EnableSensorEvents

#define arginfo_b2Shape_AreHitEventsEnabled arginfo_b2Shape_IsSensor

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_TestPoint, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, point, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_CastRay, 0, 3, b2CastOutput, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, origin, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, translation, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetCircle, 0, 1, b2Circle, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetSegment, 0, 1, b2Segment, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetChainSegment, 0, 1, b2ChainSegment, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetCapsule, 0, 1, b2Capsule, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetPolygon, 0, 1, b2Polygon, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetCircle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, circle, b2Circle, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetCapsule, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, capsule, b2Capsule, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetSegment, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, segment, b2Segment, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetPolygon, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, polygon, b2Polygon, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_SetChainSegment, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, chainSegment, b2ChainSegment, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetParentChain, 0, 1, b2ChainId, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_GetContactCapacity arginfo_b2Shape_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_GetContactData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(1, contactData, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Shape_GetSensorCapacity arginfo_b2Shape_GetUserData

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_GetSensorData, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_TYPE_INFO(1, visitorIds, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetBounds, 0, 1, b2AABB, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_ComputeMassData, 0, 1, b2MassData, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Shape_GetClosestPoint, 0, 2, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, target, b2Vec2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_ApplyWind, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, wind, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, drag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, lift, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Shape_ApplyBuoyancy, 0, 8, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, shapeId, b2ShapeId, 0)
	ZEND_ARG_OBJ_INFO(0, waterNormal, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, waterPosition, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, density, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, waterVelocity, b2Vec2, 0)
	ZEND_ARG_TYPE_INFO(0, linearDrag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, angularDrag, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, wake, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateChain, 0, 2, b2ChainId, 0)
	ZEND_ARG_OBJ_INFO(0, bodyId, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2ChainDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyChain, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Chain_GetWorld, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Chain_GetSegmentCount, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Chain_GetSegments, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
	ZEND_ARG_TYPE_INFO(1, segmentArray, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, capacity, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Chain_SetAllSurfaceMaterials, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
	ZEND_ARG_OBJ_INFO(0, material, b2SurfaceMaterial, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Chain_SetSurfaceMaterial, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
	ZEND_ARG_OBJ_INFO(0, material, b2SurfaceMaterial, 0)
	ZEND_ARG_TYPE_INFO(0, segmentIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Chain_GetSurfaceMaterial, 0, 2, b2SurfaceMaterial, 0)
	ZEND_ARG_OBJ_INFO(0, chainId, b2ChainId, 0)
	ZEND_ARG_TYPE_INFO(0, segmentIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Chain_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2ChainId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyJoint, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Joint_GetType, 0, 1, b2JointType, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Joint_GetBodyA, 0, 1, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Joint_GetBodyB arginfo_b2Joint_GetBodyA

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Joint_GetWorld, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_SetLocalFrameA, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, localFrame, b2Transform, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Joint_GetLocalFrameA, 0, 1, b2Transform, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Joint_SetLocalFrameB arginfo_b2Joint_SetLocalFrameA

#define arginfo_b2Joint_GetLocalFrameB arginfo_b2Joint_GetLocalFrameA

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_SetCollideConnected, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, shouldCollide, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_GetCollideConnected, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_SetUserData, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, userData, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_GetUserData, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Joint_WakeBodies arginfo_b2DestroyJoint

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Joint_GetConstraintForce, 0, 1, b2Vec2, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_GetConstraintTorque, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Joint_GetLinearSeparation arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2Joint_GetAngularSeparation arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_SetConstraintTuning, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_GetConstraintTuning, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(1, hertz, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Joint_SetForceThreshold, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, threshold, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Joint_GetForceThreshold arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2Joint_SetTorqueThreshold arginfo_b2Joint_SetForceThreshold

#define arginfo_b2Joint_GetTorqueThreshold arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateDistanceJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2DistanceJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetRestLength, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, length, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_GetRestLength arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_EnableSpring, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableSpring, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_IsSpringEnabled arginfo_b2Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetSpringForceRange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lowerForce, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upperForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_GetSpringForceRange, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(1, lowerForce, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(1, upperForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetSpringHertz, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, hertz, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetSpringDampingRatio, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, dampingRatio, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_GetSpringHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2DistanceJoint_GetSpringDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2DistanceJoint_GetSpringForce arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_EnableLimit, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableLimit, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_IsLimitEnabled arginfo_b2Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetLimits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, minLength, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, maxLength, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_GetLowerLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2DistanceJoint_GetUpperLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2DistanceJoint_GetCurrentLength arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_EnableMotor, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, enableMotor, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_IsMotorEnabled arginfo_b2Joint_GetCollideConnected

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetTargetMotorSpeed, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, motorSpeed, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_GetTargetMotorSpeed arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DistanceJoint_SetMaxMotorForce, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, force, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2DistanceJoint_GetMaxMotorForce arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2DistanceJoint_GetCurrentMotorForce arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateFilterJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2FilterJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateMotorJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2MotorJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotorJoint_SetLinearVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, velocity, b2Vec2, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MotorJoint_GetLinearVelocity arginfo_b2Joint_GetConstraintForce

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotorJoint_SetAngularVelocity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, velocity, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MotorJoint_GetAngularVelocity arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotorJoint_SetMaxVelocityForce, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, maxForce, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MotorJoint_GetMaxVelocityForce arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotorJoint_SetMaxVelocityTorque, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, maxTorque, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MotorJoint_GetMaxVelocityTorque arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2MotorJoint_SetLinearHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2MotorJoint_GetLinearHertz arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotorJoint_SetLinearDampingRatio, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, damping, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MotorJoint_GetLinearDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2MotorJoint_SetAngularHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2MotorJoint_GetAngularHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2MotorJoint_SetAngularDampingRatio arginfo_b2MotorJoint_SetLinearDampingRatio

#define arginfo_b2MotorJoint_GetAngularDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2MotorJoint_SetMaxSpringForce arginfo_b2MotorJoint_SetMaxVelocityForce

#define arginfo_b2MotorJoint_GetMaxSpringForce arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2MotorJoint_SetMaxSpringTorque arginfo_b2MotorJoint_SetMaxVelocityTorque

#define arginfo_b2MotorJoint_GetMaxSpringTorque arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateMoverJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2MoverJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MoverJoint_SetLinearVelocity arginfo_b2MotorJoint_SetLinearVelocity

#define arginfo_b2MoverJoint_GetLinearVelocity arginfo_b2Joint_GetConstraintForce

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MoverJoint_SetMaxVelocityForce, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, maxForce, b2Vec2, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2MoverJoint_GetMaxVelocityForce arginfo_b2Joint_GetConstraintForce

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreatePogoJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2PogoJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2PogoJoint_SetRestLength arginfo_b2DistanceJoint_SetRestLength

#define arginfo_b2PogoJoint_GetRestLength arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PogoJoint_SetSpringHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2PogoJoint_GetSpringHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PogoJoint_SetSpringDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2PogoJoint_GetSpringDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PogoJoint_GetCurrentLength arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PogoJoint_GetCurrentSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PogoJoint_GetImpulse arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreatePrismaticJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2PrismaticJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2PrismaticJoint_EnableSpring arginfo_b2DistanceJoint_EnableSpring

#define arginfo_b2PrismaticJoint_IsSpringEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2PrismaticJoint_SetSpringHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2PrismaticJoint_GetSpringHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_SetSpringDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2PrismaticJoint_GetSpringDampingRatio arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2PrismaticJoint_SetTargetTranslation, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, translation, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2PrismaticJoint_GetTargetTranslation arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_EnableLimit arginfo_b2DistanceJoint_EnableLimit

#define arginfo_b2PrismaticJoint_IsLimitEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2PrismaticJoint_GetLowerLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_GetUpperLimit arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2PrismaticJoint_SetLimits, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, lower, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, upper, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2PrismaticJoint_EnableMotor arginfo_b2DistanceJoint_EnableMotor

#define arginfo_b2PrismaticJoint_IsMotorEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2PrismaticJoint_SetTargetMotorSpeed arginfo_b2DistanceJoint_SetTargetMotorSpeed

#define arginfo_b2PrismaticJoint_GetTargetMotorSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_SetMaxMotorForce arginfo_b2DistanceJoint_SetMaxMotorForce

#define arginfo_b2PrismaticJoint_GetMaxMotorForce arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_GetCurrentTranslation arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_GetCurrentSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2PrismaticJoint_GetCurrentMotorForce arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateRevoluteJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2RevoluteJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2RevoluteJoint_EnableSpring arginfo_b2DistanceJoint_EnableSpring

#define arginfo_b2RevoluteJoint_IsSpringEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2RevoluteJoint_SetSpringHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2RevoluteJoint_GetSpringHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_SetSpringDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2RevoluteJoint_GetSpringDampingRatio arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2RevoluteJoint_SetMaxSpringTorque, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, torque, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2RevoluteJoint_GetMaxSpringTorque arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2RevoluteJoint_SetTargetAngle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, angle, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2RevoluteJoint_GetTargetAngle arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_EnableLimit arginfo_b2DistanceJoint_EnableLimit

#define arginfo_b2RevoluteJoint_IsLimitEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2RevoluteJoint_GetLowerLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_GetUpperLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_SetLimits arginfo_b2PrismaticJoint_SetLimits

#define arginfo_b2RevoluteJoint_EnableMotor arginfo_b2DistanceJoint_EnableMotor

#define arginfo_b2RevoluteJoint_IsMotorEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2RevoluteJoint_SetTargetMotorSpeed arginfo_b2DistanceJoint_SetTargetMotorSpeed

#define arginfo_b2RevoluteJoint_GetTargetMotorSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_SetMaxMotorTorque arginfo_b2RevoluteJoint_SetMaxSpringTorque

#define arginfo_b2RevoluteJoint_GetMaxMotorTorque arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_GetCurrentAngle arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_GetCurrentSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2RevoluteJoint_GetCurrentMotorTorque arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateWeldJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2WeldJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2WeldJoint_SetLinearHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2WeldJoint_GetLinearHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WeldJoint_SetLinearDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2WeldJoint_GetLinearDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WeldJoint_SetAngularHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2WeldJoint_GetAngularHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WeldJoint_SetAngularDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2WeldJoint_GetAngularDampingRatio arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateMotionLockJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2MotionLockJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotionLockJoint_EnableLinearLock, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, axis, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, flag, _IS_BOOL, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2MotionLockJoint_IsLinearLockEnabled, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, jointId, b2JointId, 0)
	ZEND_ARG_TYPE_INFO(0, axis, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateWheelJoint, 0, 2, b2JointId, 0)
	ZEND_ARG_OBJ_INFO(0, worldId, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, def, b2WheelJointDef, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2WheelJoint_EnableSpring arginfo_b2DistanceJoint_EnableSpring

#define arginfo_b2WheelJoint_IsSpringEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2WheelJoint_SetSpringHertz arginfo_b2DistanceJoint_SetSpringHertz

#define arginfo_b2WheelJoint_GetSpringHertz arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_SetSpringDampingRatio arginfo_b2DistanceJoint_SetSpringDampingRatio

#define arginfo_b2WheelJoint_GetSpringDampingRatio arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_EnableLimit arginfo_b2DistanceJoint_EnableLimit

#define arginfo_b2WheelJoint_IsLimitEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2WheelJoint_GetLowerLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_GetUpperLimit arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_SetLimits arginfo_b2PrismaticJoint_SetLimits

#define arginfo_b2WheelJoint_EnableMotor arginfo_b2DistanceJoint_EnableMotor

#define arginfo_b2WheelJoint_IsMotorEnabled arginfo_b2Joint_GetCollideConnected

#define arginfo_b2WheelJoint_SetTargetMotorSpeed arginfo_b2DistanceJoint_SetTargetMotorSpeed

#define arginfo_b2WheelJoint_GetTargetMotorSpeed arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_SetMaxMotorTorque arginfo_b2RevoluteJoint_SetMaxSpringTorque

#define arginfo_b2WheelJoint_GetMaxMotorTorque arginfo_b2Joint_GetConstraintTorque

#define arginfo_b2WheelJoint_GetCurrentMotorTorque arginfo_b2Joint_GetConstraintTorque

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Contact_IsValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, id, b2ContactId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Contact_GetData, 0, 1, b2ContactData, 0)
	ZEND_ARG_OBJ_INFO(0, contactId, b2ContactId, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2ValidateRecording, 0, 3, _IS_BOOL, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, workerCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2CreateReplay, 0, 3, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, data, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, workerCount, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2DestroyReplay, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Replay_StepFrame, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Replay_GetWorldId, 0, 1, b2WorldId, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Replay_Restart arginfo_b2DestroyReplay

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Replay_SeekFrame, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, targetFrame, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Replay_GetFrame, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Replay_GetInfo, 0, 1, b2ReplayInfo, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Replay_IsAtEnd arginfo_b2Replay_StepFrame

#define arginfo_b2Replay_HasDiverged arginfo_b2Replay_StepFrame

#define arginfo_b2Replay_GetDivergeFrame arginfo_b2Replay_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Replay_SetKeyframePolicy, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, budgetBytes, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, minIntervalFrames, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Replay_GetKeyframeBudget arginfo_b2Replay_GetFrame

#define arginfo_b2Replay_GetKeyframeMinInterval arginfo_b2Replay_GetFrame

#define arginfo_b2Replay_GetKeyframeInterval arginfo_b2Replay_GetFrame

#define arginfo_b2Replay_GetKeyframeBytes arginfo_b2Replay_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2Replay_DrawFrameQueries, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_OBJ_INFO(0, draw, b2DebugDraw, 0)
	ZEND_ARG_TYPE_INFO(0, queryIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Replay_GetFrameQueryCount arginfo_b2Replay_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Replay_GetFrameQuery, 0, 2, b2ReplayQueryInfo, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Replay_GetFrameQueryHit, 0, 3, b2ReplayQueryHit, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, queryIndex, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, hitIndex, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_b2Replay_GetBodyCount arginfo_b2Replay_GetFrame

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2Replay_GetBodyId, 0, 2, b2BodyId, 0)
	ZEND_ARG_OBJ_INFO(0, player, b2Replay, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(b2CreateWorld);
ZEND_FUNCTION(b2DestroyWorld);
ZEND_FUNCTION(b2World_IsValid);
ZEND_FUNCTION(b2World_Step);
ZEND_FUNCTION(b2World_BeginStep);
ZEND_FUNCTION(b2World_ContinueStep);
ZEND_FUNCTION(b2World_Draw);
ZEND_FUNCTION(b2World_GetBounds);
ZEND_FUNCTION(b2World_GetBodyEvents);
ZEND_FUNCTION(b2World_GetSensorEvents);
ZEND_FUNCTION(b2World_GetContactEvents);
ZEND_FUNCTION(b2World_GetJointEvents);
ZEND_FUNCTION(b2World_OverlapAABB);
ZEND_FUNCTION(b2World_OverlapShape);
ZEND_FUNCTION(b2World_CastRay);
ZEND_FUNCTION(b2World_CastRayClosest);
ZEND_FUNCTION(b2World_CastShape);
ZEND_FUNCTION(b2World_CastMover);
ZEND_FUNCTION(b2World_CollideMover);
ZEND_FUNCTION(b2World_EnableSleeping);
ZEND_FUNCTION(b2World_IsSleepingEnabled);
ZEND_FUNCTION(b2World_EnableContinuous);
ZEND_FUNCTION(b2World_IsContinuousEnabled);
ZEND_FUNCTION(b2World_SetRestitutionThreshold);
ZEND_FUNCTION(b2World_GetRestitutionThreshold);
ZEND_FUNCTION(b2World_SetRestitutionIterations);
ZEND_FUNCTION(b2World_GetRestitutionIterations);
ZEND_FUNCTION(b2World_EnableRestitutionPropagation);
ZEND_FUNCTION(b2World_IsRestitutionPropagationEnabled);
ZEND_FUNCTION(b2World_SetHitEventThreshold);
ZEND_FUNCTION(b2World_GetHitEventThreshold);
ZEND_FUNCTION(b2World_SetCustomFilterCallback);
ZEND_FUNCTION(b2World_SetPreSolveCallback);
ZEND_FUNCTION(b2World_SetGravity);
ZEND_FUNCTION(b2World_GetGravity);
ZEND_FUNCTION(b2World_Explode);
ZEND_FUNCTION(b2World_SetContactTuning);
ZEND_FUNCTION(b2World_GetContactTuning);
ZEND_FUNCTION(b2World_SetContactRecycleDistance);
ZEND_FUNCTION(b2World_GetContactRecycleDistance);
ZEND_FUNCTION(b2World_SetMaxLinearSpeed);
ZEND_FUNCTION(b2World_GetMaxLinearSpeed);
ZEND_FUNCTION(b2World_EnableWarmStarting);
ZEND_FUNCTION(b2World_IsWarmStartingEnabled);
ZEND_FUNCTION(b2World_EnableSSE2Fallback);
ZEND_FUNCTION(b2World_GetAwakeBodyCount);
ZEND_FUNCTION(b2World_GetProfile);
ZEND_FUNCTION(b2World_GetCounters);
ZEND_FUNCTION(b2World_GetMaxCapacity);
ZEND_FUNCTION(b2World_SetUserData);
ZEND_FUNCTION(b2World_GetUserData);
ZEND_FUNCTION(b2World_SetFrictionCallback);
ZEND_FUNCTION(b2World_SetRestitutionCallback);
ZEND_FUNCTION(b2World_SetWorkerCount);
ZEND_FUNCTION(b2World_GetWorkerCount);
ZEND_FUNCTION(b2World_DumpMemoryStats);
ZEND_FUNCTION(b2World_RebuildStaticTree);
ZEND_FUNCTION(b2World_GetStateHash);
ZEND_FUNCTION(b2CreateRecording);
ZEND_FUNCTION(b2DestroyRecording);
ZEND_FUNCTION(b2Recording_GetData);
ZEND_FUNCTION(b2Recording_GetSize);
ZEND_FUNCTION(b2World_StartRecording);
ZEND_FUNCTION(b2World_StopRecording);
ZEND_FUNCTION(b2Recording_SaveToFile);
ZEND_FUNCTION(b2CreateRecordingFromFile);
ZEND_FUNCTION(b2World_GetSnapshot);
ZEND_FUNCTION(b2World_RestoreFromSnapshot);
ZEND_FUNCTION(b2CreateWorldFromSnapshot);
ZEND_FUNCTION(b2CreateBody);
ZEND_FUNCTION(b2DestroyBody);
ZEND_FUNCTION(b2Body_IsValid);
ZEND_FUNCTION(b2Body_GetType);
ZEND_FUNCTION(b2Body_SetType);
ZEND_FUNCTION(b2Body_SetName);
ZEND_FUNCTION(b2Body_GetName);
ZEND_FUNCTION(b2Body_SetUserData);
ZEND_FUNCTION(b2Body_GetUserData);
ZEND_FUNCTION(b2Body_GetPosition);
ZEND_FUNCTION(b2Body_GetRotation);
ZEND_FUNCTION(b2Body_GetTransform);
ZEND_FUNCTION(b2Body_SetTransform);
ZEND_FUNCTION(b2Body_GetLocalPoint);
ZEND_FUNCTION(b2Body_GetWorldPoint);
ZEND_FUNCTION(b2Body_GetLocalVector);
ZEND_FUNCTION(b2Body_GetWorldVector);
ZEND_FUNCTION(b2Body_GetLinearVelocity);
ZEND_FUNCTION(b2Body_GetAngularVelocity);
ZEND_FUNCTION(b2Body_SetLinearVelocity);
ZEND_FUNCTION(b2Body_SetAngularVelocity);
ZEND_FUNCTION(b2Body_SetTargetTransform);
ZEND_FUNCTION(b2Body_GetLocalPointVelocity);
ZEND_FUNCTION(b2Body_GetWorldPointVelocity);
ZEND_FUNCTION(b2Body_ApplyForce);
ZEND_FUNCTION(b2Body_ApplyForceToCenter);
ZEND_FUNCTION(b2Body_ApplyTorque);
ZEND_FUNCTION(b2Body_ClearForces);
ZEND_FUNCTION(b2Body_ApplyLinearImpulse);
ZEND_FUNCTION(b2Body_ApplyLinearImpulseToCenter);
ZEND_FUNCTION(b2Body_ApplyAngularImpulse);
ZEND_FUNCTION(b2Body_GetMass);
ZEND_FUNCTION(b2Body_GetRotationalInertia);
ZEND_FUNCTION(b2Body_GetLocalCenter);
ZEND_FUNCTION(b2Body_GetWorldCenter);
ZEND_FUNCTION(b2Body_SetMassData);
ZEND_FUNCTION(b2Body_GetMassData);
ZEND_FUNCTION(b2Body_UpdateMassFromShapes);
ZEND_FUNCTION(b2Body_SetLinearDamping);
ZEND_FUNCTION(b2Body_GetLinearDamping);
ZEND_FUNCTION(b2Body_SetAngularDamping);
ZEND_FUNCTION(b2Body_GetAngularDamping);
ZEND_FUNCTION(b2Body_SetGravityScale);
ZEND_FUNCTION(b2Body_GetGravityScale);
ZEND_FUNCTION(b2Body_IsAwake);
ZEND_FUNCTION(b2Body_SetAwake);
ZEND_FUNCTION(b2Body_WakeTouching);
ZEND_FUNCTION(b2Body_EnableSleeping);
ZEND_FUNCTION(b2Body_IsSleepingEnabled);
ZEND_FUNCTION(b2Body_SetSleepThreshold);
ZEND_FUNCTION(b2Body_GetSleepThreshold);
ZEND_FUNCTION(b2Body_SetSafetyFactor);
ZEND_FUNCTION(b2Body_GetSafetyFactor);
ZEND_FUNCTION(b2Body_IsEnabled);
ZEND_FUNCTION(b2Body_Disable);
ZEND_FUNCTION(b2Body_Enable);
ZEND_FUNCTION(b2Body_SetFixedRotation);
ZEND_FUNCTION(b2Body_IsFixedRotation);
ZEND_FUNCTION(b2Body_SetBullet);
ZEND_FUNCTION(b2Body_IsBullet);
ZEND_FUNCTION(b2Body_EnableContactRecycling);
ZEND_FUNCTION(b2Body_IsContactRecyclingEnabled);
ZEND_FUNCTION(b2Body_EnableContactEvents);
ZEND_FUNCTION(b2Body_EnableHitEvents);
ZEND_FUNCTION(b2Body_GetWorld);
ZEND_FUNCTION(b2Body_GetShapeCount);
ZEND_FUNCTION(b2Body_GetShapes);
ZEND_FUNCTION(b2Body_GetJointCount);
ZEND_FUNCTION(b2Body_GetJoints);
ZEND_FUNCTION(b2Body_GetContactCapacity);
ZEND_FUNCTION(b2Body_GetContactData);
ZEND_FUNCTION(b2Body_ComputeBounds);
ZEND_FUNCTION(b2Body_GetMinExtent);
ZEND_FUNCTION(b2Body_GetMaxExtent);
ZEND_FUNCTION(b2Body_GetMaxExtentFromOrigin);
ZEND_FUNCTION(b2CreateCircleShape);
ZEND_FUNCTION(b2CreateSegmentShape);
ZEND_FUNCTION(b2CreateChainSegmentShape);
ZEND_FUNCTION(b2CreateCapsuleShape);
ZEND_FUNCTION(b2CreatePolygonShape);
ZEND_FUNCTION(b2DestroyShape);
ZEND_FUNCTION(b2Shape_IsValid);
ZEND_FUNCTION(b2Shape_GetType);
ZEND_FUNCTION(b2Shape_GetBody);
ZEND_FUNCTION(b2Shape_GetWorld);
ZEND_FUNCTION(b2Shape_IsSensor);
ZEND_FUNCTION(b2Shape_SetUserData);
ZEND_FUNCTION(b2Shape_GetUserData);
ZEND_FUNCTION(b2Shape_SetDensity);
ZEND_FUNCTION(b2Shape_GetDensity);
ZEND_FUNCTION(b2Shape_SetFriction);
ZEND_FUNCTION(b2Shape_GetFriction);
ZEND_FUNCTION(b2Shape_SetRestitution);
ZEND_FUNCTION(b2Shape_GetRestitution);
ZEND_FUNCTION(b2Shape_SetUserMaterial);
ZEND_FUNCTION(b2Shape_GetUserMaterial);
ZEND_FUNCTION(b2Shape_SetSurfaceMaterial);
ZEND_FUNCTION(b2Shape_GetSurfaceMaterial);
ZEND_FUNCTION(b2Shape_GetFilter);
ZEND_FUNCTION(b2Shape_SetFilter);
ZEND_FUNCTION(b2Shape_EnableSensorEvents);
ZEND_FUNCTION(b2Shape_AreSensorEventsEnabled);
ZEND_FUNCTION(b2Shape_EnableContactEvents);
ZEND_FUNCTION(b2Shape_AreContactEventsEnabled);
ZEND_FUNCTION(b2Shape_EnablePreSolveEvents);
ZEND_FUNCTION(b2Shape_ArePreSolveEventsEnabled);
ZEND_FUNCTION(b2Shape_EnableHitEvents);
ZEND_FUNCTION(b2Shape_AreHitEventsEnabled);
ZEND_FUNCTION(b2Shape_TestPoint);
ZEND_FUNCTION(b2Shape_CastRay);
ZEND_FUNCTION(b2Shape_GetCircle);
ZEND_FUNCTION(b2Shape_GetSegment);
ZEND_FUNCTION(b2Shape_GetChainSegment);
ZEND_FUNCTION(b2Shape_GetCapsule);
ZEND_FUNCTION(b2Shape_GetPolygon);
ZEND_FUNCTION(b2Shape_SetCircle);
ZEND_FUNCTION(b2Shape_SetCapsule);
ZEND_FUNCTION(b2Shape_SetSegment);
ZEND_FUNCTION(b2Shape_SetPolygon);
ZEND_FUNCTION(b2Shape_SetChainSegment);
ZEND_FUNCTION(b2Shape_GetParentChain);
ZEND_FUNCTION(b2Shape_GetContactCapacity);
ZEND_FUNCTION(b2Shape_GetContactData);
ZEND_FUNCTION(b2Shape_GetSensorCapacity);
ZEND_FUNCTION(b2Shape_GetSensorData);
ZEND_FUNCTION(b2Shape_GetBounds);
ZEND_FUNCTION(b2Shape_ComputeMassData);
ZEND_FUNCTION(b2Shape_GetClosestPoint);
ZEND_FUNCTION(b2Shape_ApplyWind);
ZEND_FUNCTION(b2Shape_ApplyBuoyancy);
ZEND_FUNCTION(b2CreateChain);
ZEND_FUNCTION(b2DestroyChain);
ZEND_FUNCTION(b2Chain_GetWorld);
ZEND_FUNCTION(b2Chain_GetSegmentCount);
ZEND_FUNCTION(b2Chain_GetSegments);
ZEND_FUNCTION(b2Chain_SetAllSurfaceMaterials);
ZEND_FUNCTION(b2Chain_SetSurfaceMaterial);
ZEND_FUNCTION(b2Chain_GetSurfaceMaterial);
ZEND_FUNCTION(b2Chain_IsValid);
ZEND_FUNCTION(b2DestroyJoint);
ZEND_FUNCTION(b2Joint_IsValid);
ZEND_FUNCTION(b2Joint_GetType);
ZEND_FUNCTION(b2Joint_GetBodyA);
ZEND_FUNCTION(b2Joint_GetBodyB);
ZEND_FUNCTION(b2Joint_GetWorld);
ZEND_FUNCTION(b2Joint_SetLocalFrameA);
ZEND_FUNCTION(b2Joint_GetLocalFrameA);
ZEND_FUNCTION(b2Joint_SetLocalFrameB);
ZEND_FUNCTION(b2Joint_GetLocalFrameB);
ZEND_FUNCTION(b2Joint_SetCollideConnected);
ZEND_FUNCTION(b2Joint_GetCollideConnected);
ZEND_FUNCTION(b2Joint_SetUserData);
ZEND_FUNCTION(b2Joint_GetUserData);
ZEND_FUNCTION(b2Joint_WakeBodies);
ZEND_FUNCTION(b2Joint_GetConstraintForce);
ZEND_FUNCTION(b2Joint_GetConstraintTorque);
ZEND_FUNCTION(b2Joint_GetLinearSeparation);
ZEND_FUNCTION(b2Joint_GetAngularSeparation);
ZEND_FUNCTION(b2Joint_SetConstraintTuning);
ZEND_FUNCTION(b2Joint_GetConstraintTuning);
ZEND_FUNCTION(b2Joint_SetForceThreshold);
ZEND_FUNCTION(b2Joint_GetForceThreshold);
ZEND_FUNCTION(b2Joint_SetTorqueThreshold);
ZEND_FUNCTION(b2Joint_GetTorqueThreshold);
ZEND_FUNCTION(b2CreateDistanceJoint);
ZEND_FUNCTION(b2DistanceJoint_SetRestLength);
ZEND_FUNCTION(b2DistanceJoint_GetRestLength);
ZEND_FUNCTION(b2DistanceJoint_EnableSpring);
ZEND_FUNCTION(b2DistanceJoint_IsSpringEnabled);
ZEND_FUNCTION(b2DistanceJoint_SetSpringForceRange);
ZEND_FUNCTION(b2DistanceJoint_GetSpringForceRange);
ZEND_FUNCTION(b2DistanceJoint_SetSpringHertz);
ZEND_FUNCTION(b2DistanceJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b2DistanceJoint_GetSpringHertz);
ZEND_FUNCTION(b2DistanceJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b2DistanceJoint_GetSpringForce);
ZEND_FUNCTION(b2DistanceJoint_EnableLimit);
ZEND_FUNCTION(b2DistanceJoint_IsLimitEnabled);
ZEND_FUNCTION(b2DistanceJoint_SetLimits);
ZEND_FUNCTION(b2DistanceJoint_GetLowerLimit);
ZEND_FUNCTION(b2DistanceJoint_GetUpperLimit);
ZEND_FUNCTION(b2DistanceJoint_GetCurrentLength);
ZEND_FUNCTION(b2DistanceJoint_EnableMotor);
ZEND_FUNCTION(b2DistanceJoint_IsMotorEnabled);
ZEND_FUNCTION(b2DistanceJoint_SetTargetMotorSpeed);
ZEND_FUNCTION(b2DistanceJoint_GetTargetMotorSpeed);
ZEND_FUNCTION(b2DistanceJoint_SetMaxMotorForce);
ZEND_FUNCTION(b2DistanceJoint_GetMaxMotorForce);
ZEND_FUNCTION(b2DistanceJoint_GetCurrentMotorForce);
ZEND_FUNCTION(b2CreateFilterJoint);
ZEND_FUNCTION(b2CreateMotorJoint);
ZEND_FUNCTION(b2MotorJoint_SetLinearVelocity);
ZEND_FUNCTION(b2MotorJoint_GetLinearVelocity);
ZEND_FUNCTION(b2MotorJoint_SetAngularVelocity);
ZEND_FUNCTION(b2MotorJoint_GetAngularVelocity);
ZEND_FUNCTION(b2MotorJoint_SetMaxVelocityForce);
ZEND_FUNCTION(b2MotorJoint_GetMaxVelocityForce);
ZEND_FUNCTION(b2MotorJoint_SetMaxVelocityTorque);
ZEND_FUNCTION(b2MotorJoint_GetMaxVelocityTorque);
ZEND_FUNCTION(b2MotorJoint_SetLinearHertz);
ZEND_FUNCTION(b2MotorJoint_GetLinearHertz);
ZEND_FUNCTION(b2MotorJoint_SetLinearDampingRatio);
ZEND_FUNCTION(b2MotorJoint_GetLinearDampingRatio);
ZEND_FUNCTION(b2MotorJoint_SetAngularHertz);
ZEND_FUNCTION(b2MotorJoint_GetAngularHertz);
ZEND_FUNCTION(b2MotorJoint_SetAngularDampingRatio);
ZEND_FUNCTION(b2MotorJoint_GetAngularDampingRatio);
ZEND_FUNCTION(b2MotorJoint_SetMaxSpringForce);
ZEND_FUNCTION(b2MotorJoint_GetMaxSpringForce);
ZEND_FUNCTION(b2MotorJoint_SetMaxSpringTorque);
ZEND_FUNCTION(b2MotorJoint_GetMaxSpringTorque);
ZEND_FUNCTION(b2CreateMoverJoint);
ZEND_FUNCTION(b2MoverJoint_SetLinearVelocity);
ZEND_FUNCTION(b2MoverJoint_GetLinearVelocity);
ZEND_FUNCTION(b2MoverJoint_SetMaxVelocityForce);
ZEND_FUNCTION(b2MoverJoint_GetMaxVelocityForce);
ZEND_FUNCTION(b2CreatePogoJoint);
ZEND_FUNCTION(b2PogoJoint_SetRestLength);
ZEND_FUNCTION(b2PogoJoint_GetRestLength);
ZEND_FUNCTION(b2PogoJoint_SetSpringHertz);
ZEND_FUNCTION(b2PogoJoint_GetSpringHertz);
ZEND_FUNCTION(b2PogoJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b2PogoJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b2PogoJoint_GetCurrentLength);
ZEND_FUNCTION(b2PogoJoint_GetCurrentSpeed);
ZEND_FUNCTION(b2PogoJoint_GetImpulse);
ZEND_FUNCTION(b2CreatePrismaticJoint);
ZEND_FUNCTION(b2PrismaticJoint_EnableSpring);
ZEND_FUNCTION(b2PrismaticJoint_IsSpringEnabled);
ZEND_FUNCTION(b2PrismaticJoint_SetSpringHertz);
ZEND_FUNCTION(b2PrismaticJoint_GetSpringHertz);
ZEND_FUNCTION(b2PrismaticJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b2PrismaticJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b2PrismaticJoint_SetTargetTranslation);
ZEND_FUNCTION(b2PrismaticJoint_GetTargetTranslation);
ZEND_FUNCTION(b2PrismaticJoint_EnableLimit);
ZEND_FUNCTION(b2PrismaticJoint_IsLimitEnabled);
ZEND_FUNCTION(b2PrismaticJoint_GetLowerLimit);
ZEND_FUNCTION(b2PrismaticJoint_GetUpperLimit);
ZEND_FUNCTION(b2PrismaticJoint_SetLimits);
ZEND_FUNCTION(b2PrismaticJoint_EnableMotor);
ZEND_FUNCTION(b2PrismaticJoint_IsMotorEnabled);
ZEND_FUNCTION(b2PrismaticJoint_SetTargetMotorSpeed);
ZEND_FUNCTION(b2PrismaticJoint_GetTargetMotorSpeed);
ZEND_FUNCTION(b2PrismaticJoint_SetMaxMotorForce);
ZEND_FUNCTION(b2PrismaticJoint_GetMaxMotorForce);
ZEND_FUNCTION(b2PrismaticJoint_GetCurrentTranslation);
ZEND_FUNCTION(b2PrismaticJoint_GetCurrentSpeed);
ZEND_FUNCTION(b2PrismaticJoint_GetCurrentMotorForce);
ZEND_FUNCTION(b2CreateRevoluteJoint);
ZEND_FUNCTION(b2RevoluteJoint_EnableSpring);
ZEND_FUNCTION(b2RevoluteJoint_IsSpringEnabled);
ZEND_FUNCTION(b2RevoluteJoint_SetSpringHertz);
ZEND_FUNCTION(b2RevoluteJoint_GetSpringHertz);
ZEND_FUNCTION(b2RevoluteJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b2RevoluteJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b2RevoluteJoint_SetMaxSpringTorque);
ZEND_FUNCTION(b2RevoluteJoint_GetMaxSpringTorque);
ZEND_FUNCTION(b2RevoluteJoint_SetTargetAngle);
ZEND_FUNCTION(b2RevoluteJoint_GetTargetAngle);
ZEND_FUNCTION(b2RevoluteJoint_EnableLimit);
ZEND_FUNCTION(b2RevoluteJoint_IsLimitEnabled);
ZEND_FUNCTION(b2RevoluteJoint_GetLowerLimit);
ZEND_FUNCTION(b2RevoluteJoint_GetUpperLimit);
ZEND_FUNCTION(b2RevoluteJoint_SetLimits);
ZEND_FUNCTION(b2RevoluteJoint_EnableMotor);
ZEND_FUNCTION(b2RevoluteJoint_IsMotorEnabled);
ZEND_FUNCTION(b2RevoluteJoint_SetTargetMotorSpeed);
ZEND_FUNCTION(b2RevoluteJoint_GetTargetMotorSpeed);
ZEND_FUNCTION(b2RevoluteJoint_SetMaxMotorTorque);
ZEND_FUNCTION(b2RevoluteJoint_GetMaxMotorTorque);
ZEND_FUNCTION(b2RevoluteJoint_GetCurrentAngle);
ZEND_FUNCTION(b2RevoluteJoint_GetCurrentSpeed);
ZEND_FUNCTION(b2RevoluteJoint_GetCurrentMotorTorque);
ZEND_FUNCTION(b2CreateWeldJoint);
ZEND_FUNCTION(b2WeldJoint_SetLinearHertz);
ZEND_FUNCTION(b2WeldJoint_GetLinearHertz);
ZEND_FUNCTION(b2WeldJoint_SetLinearDampingRatio);
ZEND_FUNCTION(b2WeldJoint_GetLinearDampingRatio);
ZEND_FUNCTION(b2WeldJoint_SetAngularHertz);
ZEND_FUNCTION(b2WeldJoint_GetAngularHertz);
ZEND_FUNCTION(b2WeldJoint_SetAngularDampingRatio);
ZEND_FUNCTION(b2WeldJoint_GetAngularDampingRatio);
ZEND_FUNCTION(b2CreateMotionLockJoint);
ZEND_FUNCTION(b2MotionLockJoint_EnableLinearLock);
ZEND_FUNCTION(b2MotionLockJoint_IsLinearLockEnabled);
ZEND_FUNCTION(b2CreateWheelJoint);
ZEND_FUNCTION(b2WheelJoint_EnableSpring);
ZEND_FUNCTION(b2WheelJoint_IsSpringEnabled);
ZEND_FUNCTION(b2WheelJoint_SetSpringHertz);
ZEND_FUNCTION(b2WheelJoint_GetSpringHertz);
ZEND_FUNCTION(b2WheelJoint_SetSpringDampingRatio);
ZEND_FUNCTION(b2WheelJoint_GetSpringDampingRatio);
ZEND_FUNCTION(b2WheelJoint_EnableLimit);
ZEND_FUNCTION(b2WheelJoint_IsLimitEnabled);
ZEND_FUNCTION(b2WheelJoint_GetLowerLimit);
ZEND_FUNCTION(b2WheelJoint_GetUpperLimit);
ZEND_FUNCTION(b2WheelJoint_SetLimits);
ZEND_FUNCTION(b2WheelJoint_EnableMotor);
ZEND_FUNCTION(b2WheelJoint_IsMotorEnabled);
ZEND_FUNCTION(b2WheelJoint_SetTargetMotorSpeed);
ZEND_FUNCTION(b2WheelJoint_GetTargetMotorSpeed);
ZEND_FUNCTION(b2WheelJoint_SetMaxMotorTorque);
ZEND_FUNCTION(b2WheelJoint_GetMaxMotorTorque);
ZEND_FUNCTION(b2WheelJoint_GetCurrentMotorTorque);
ZEND_FUNCTION(b2Contact_IsValid);
ZEND_FUNCTION(b2Contact_GetData);
ZEND_FUNCTION(b2ValidateRecording);
ZEND_FUNCTION(b2CreateReplay);
ZEND_FUNCTION(b2DestroyReplay);
ZEND_FUNCTION(b2Replay_StepFrame);
ZEND_FUNCTION(b2Replay_GetWorldId);
ZEND_FUNCTION(b2Replay_Restart);
ZEND_FUNCTION(b2Replay_SeekFrame);
ZEND_FUNCTION(b2Replay_GetFrame);
ZEND_FUNCTION(b2Replay_GetInfo);
ZEND_FUNCTION(b2Replay_IsAtEnd);
ZEND_FUNCTION(b2Replay_HasDiverged);
ZEND_FUNCTION(b2Replay_GetDivergeFrame);
ZEND_FUNCTION(b2Replay_SetKeyframePolicy);
ZEND_FUNCTION(b2Replay_GetKeyframeBudget);
ZEND_FUNCTION(b2Replay_GetKeyframeMinInterval);
ZEND_FUNCTION(b2Replay_GetKeyframeInterval);
ZEND_FUNCTION(b2Replay_GetKeyframeBytes);
ZEND_FUNCTION(b2Replay_DrawFrameQueries);
ZEND_FUNCTION(b2Replay_GetFrameQueryCount);
ZEND_FUNCTION(b2Replay_GetFrameQuery);
ZEND_FUNCTION(b2Replay_GetFrameQueryHit);
ZEND_FUNCTION(b2Replay_GetBodyCount);
ZEND_FUNCTION(b2Replay_GetBodyId);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b2CreateWorld, arginfo_b2CreateWorld)
	ZEND_FE(b2DestroyWorld, arginfo_b2DestroyWorld)
	ZEND_FE(b2World_IsValid, arginfo_b2World_IsValid)
	ZEND_FE(b2World_Step, arginfo_b2World_Step)
	ZEND_FE(b2World_BeginStep, arginfo_b2World_BeginStep)
	ZEND_FE(b2World_ContinueStep, arginfo_b2World_ContinueStep)
	ZEND_FE(b2World_Draw, arginfo_b2World_Draw)
	ZEND_FE(b2World_GetBounds, arginfo_b2World_GetBounds)
	ZEND_FE(b2World_GetBodyEvents, arginfo_b2World_GetBodyEvents)
	ZEND_FE(b2World_GetSensorEvents, arginfo_b2World_GetSensorEvents)
	ZEND_FE(b2World_GetContactEvents, arginfo_b2World_GetContactEvents)
	ZEND_FE(b2World_GetJointEvents, arginfo_b2World_GetJointEvents)
	ZEND_FE(b2World_OverlapAABB, arginfo_b2World_OverlapAABB)
	ZEND_FE(b2World_OverlapShape, arginfo_b2World_OverlapShape)
	ZEND_FE(b2World_CastRay, arginfo_b2World_CastRay)
	ZEND_FE(b2World_CastRayClosest, arginfo_b2World_CastRayClosest)
	ZEND_FE(b2World_CastShape, arginfo_b2World_CastShape)
	ZEND_FE(b2World_CastMover, arginfo_b2World_CastMover)
	ZEND_FE(b2World_CollideMover, arginfo_b2World_CollideMover)
	ZEND_FE(b2World_EnableSleeping, arginfo_b2World_EnableSleeping)
	ZEND_FE(b2World_IsSleepingEnabled, arginfo_b2World_IsSleepingEnabled)
	ZEND_FE(b2World_EnableContinuous, arginfo_b2World_EnableContinuous)
	ZEND_FE(b2World_IsContinuousEnabled, arginfo_b2World_IsContinuousEnabled)
	ZEND_FE(b2World_SetRestitutionThreshold, arginfo_b2World_SetRestitutionThreshold)
	ZEND_FE(b2World_GetRestitutionThreshold, arginfo_b2World_GetRestitutionThreshold)
	ZEND_FE(b2World_SetRestitutionIterations, arginfo_b2World_SetRestitutionIterations)
	ZEND_FE(b2World_GetRestitutionIterations, arginfo_b2World_GetRestitutionIterations)
	ZEND_FE(b2World_EnableRestitutionPropagation, arginfo_b2World_EnableRestitutionPropagation)
	ZEND_FE(b2World_IsRestitutionPropagationEnabled, arginfo_b2World_IsRestitutionPropagationEnabled)
	ZEND_FE(b2World_SetHitEventThreshold, arginfo_b2World_SetHitEventThreshold)
	ZEND_FE(b2World_GetHitEventThreshold, arginfo_b2World_GetHitEventThreshold)
	ZEND_FE(b2World_SetCustomFilterCallback, arginfo_b2World_SetCustomFilterCallback)
	ZEND_FE(b2World_SetPreSolveCallback, arginfo_b2World_SetPreSolveCallback)
	ZEND_FE(b2World_SetGravity, arginfo_b2World_SetGravity)
	ZEND_FE(b2World_GetGravity, arginfo_b2World_GetGravity)
	ZEND_FE(b2World_Explode, arginfo_b2World_Explode)
	ZEND_FE(b2World_SetContactTuning, arginfo_b2World_SetContactTuning)
	ZEND_FE(b2World_GetContactTuning, arginfo_b2World_GetContactTuning)
	ZEND_FE(b2World_SetContactRecycleDistance, arginfo_b2World_SetContactRecycleDistance)
	ZEND_FE(b2World_GetContactRecycleDistance, arginfo_b2World_GetContactRecycleDistance)
	ZEND_FE(b2World_SetMaxLinearSpeed, arginfo_b2World_SetMaxLinearSpeed)
	ZEND_FE(b2World_GetMaxLinearSpeed, arginfo_b2World_GetMaxLinearSpeed)
	ZEND_FE(b2World_EnableWarmStarting, arginfo_b2World_EnableWarmStarting)
	ZEND_FE(b2World_IsWarmStartingEnabled, arginfo_b2World_IsWarmStartingEnabled)
	ZEND_FE(b2World_EnableSSE2Fallback, arginfo_b2World_EnableSSE2Fallback)
	ZEND_FE(b2World_GetAwakeBodyCount, arginfo_b2World_GetAwakeBodyCount)
	ZEND_FE(b2World_GetProfile, arginfo_b2World_GetProfile)
	ZEND_FE(b2World_GetCounters, arginfo_b2World_GetCounters)
	ZEND_FE(b2World_GetMaxCapacity, arginfo_b2World_GetMaxCapacity)
	ZEND_FE(b2World_SetUserData, arginfo_b2World_SetUserData)
	ZEND_FE(b2World_GetUserData, arginfo_b2World_GetUserData)
	ZEND_FE(b2World_SetFrictionCallback, arginfo_b2World_SetFrictionCallback)
	ZEND_FE(b2World_SetRestitutionCallback, arginfo_b2World_SetRestitutionCallback)
	ZEND_FE(b2World_SetWorkerCount, arginfo_b2World_SetWorkerCount)
	ZEND_FE(b2World_GetWorkerCount, arginfo_b2World_GetWorkerCount)
	ZEND_FE(b2World_DumpMemoryStats, arginfo_b2World_DumpMemoryStats)
	ZEND_FE(b2World_RebuildStaticTree, arginfo_b2World_RebuildStaticTree)
	ZEND_FE(b2World_GetStateHash, arginfo_b2World_GetStateHash)
	ZEND_FE(b2CreateRecording, arginfo_b2CreateRecording)
	ZEND_FE(b2DestroyRecording, arginfo_b2DestroyRecording)
	ZEND_FE(b2Recording_GetData, arginfo_b2Recording_GetData)
	ZEND_FE(b2Recording_GetSize, arginfo_b2Recording_GetSize)
	ZEND_FE(b2World_StartRecording, arginfo_b2World_StartRecording)
	ZEND_FE(b2World_StopRecording, arginfo_b2World_StopRecording)
	ZEND_FE(b2Recording_SaveToFile, arginfo_b2Recording_SaveToFile)
	ZEND_FE(b2CreateRecordingFromFile, arginfo_b2CreateRecordingFromFile)
	ZEND_FE(b2World_GetSnapshot, arginfo_b2World_GetSnapshot)
	ZEND_FE(b2World_RestoreFromSnapshot, arginfo_b2World_RestoreFromSnapshot)
	ZEND_FE(b2CreateWorldFromSnapshot, arginfo_b2CreateWorldFromSnapshot)
	ZEND_FE(b2CreateBody, arginfo_b2CreateBody)
	ZEND_FE(b2DestroyBody, arginfo_b2DestroyBody)
	ZEND_FE(b2Body_IsValid, arginfo_b2Body_IsValid)
	ZEND_FE(b2Body_GetType, arginfo_b2Body_GetType)
	ZEND_FE(b2Body_SetType, arginfo_b2Body_SetType)
	ZEND_FE(b2Body_SetName, arginfo_b2Body_SetName)
	ZEND_FE(b2Body_GetName, arginfo_b2Body_GetName)
	ZEND_FE(b2Body_SetUserData, arginfo_b2Body_SetUserData)
	ZEND_FE(b2Body_GetUserData, arginfo_b2Body_GetUserData)
	ZEND_FE(b2Body_GetPosition, arginfo_b2Body_GetPosition)
	ZEND_FE(b2Body_GetRotation, arginfo_b2Body_GetRotation)
	ZEND_FE(b2Body_GetTransform, arginfo_b2Body_GetTransform)
	ZEND_FE(b2Body_SetTransform, arginfo_b2Body_SetTransform)
	ZEND_FE(b2Body_GetLocalPoint, arginfo_b2Body_GetLocalPoint)
	ZEND_FE(b2Body_GetWorldPoint, arginfo_b2Body_GetWorldPoint)
	ZEND_FE(b2Body_GetLocalVector, arginfo_b2Body_GetLocalVector)
	ZEND_FE(b2Body_GetWorldVector, arginfo_b2Body_GetWorldVector)
	ZEND_FE(b2Body_GetLinearVelocity, arginfo_b2Body_GetLinearVelocity)
	ZEND_FE(b2Body_GetAngularVelocity, arginfo_b2Body_GetAngularVelocity)
	ZEND_FE(b2Body_SetLinearVelocity, arginfo_b2Body_SetLinearVelocity)
	ZEND_FE(b2Body_SetAngularVelocity, arginfo_b2Body_SetAngularVelocity)
	ZEND_FE(b2Body_SetTargetTransform, arginfo_b2Body_SetTargetTransform)
	ZEND_FE(b2Body_GetLocalPointVelocity, arginfo_b2Body_GetLocalPointVelocity)
	ZEND_FE(b2Body_GetWorldPointVelocity, arginfo_b2Body_GetWorldPointVelocity)
	ZEND_FE(b2Body_ApplyForce, arginfo_b2Body_ApplyForce)
	ZEND_FE(b2Body_ApplyForceToCenter, arginfo_b2Body_ApplyForceToCenter)
	ZEND_FE(b2Body_ApplyTorque, arginfo_b2Body_ApplyTorque)
	ZEND_FE(b2Body_ClearForces, arginfo_b2Body_ClearForces)
	ZEND_FE(b2Body_ApplyLinearImpulse, arginfo_b2Body_ApplyLinearImpulse)
	ZEND_FE(b2Body_ApplyLinearImpulseToCenter, arginfo_b2Body_ApplyLinearImpulseToCenter)
	ZEND_FE(b2Body_ApplyAngularImpulse, arginfo_b2Body_ApplyAngularImpulse)
	ZEND_FE(b2Body_GetMass, arginfo_b2Body_GetMass)
	ZEND_FE(b2Body_GetRotationalInertia, arginfo_b2Body_GetRotationalInertia)
	ZEND_FE(b2Body_GetLocalCenter, arginfo_b2Body_GetLocalCenter)
	ZEND_FE(b2Body_GetWorldCenter, arginfo_b2Body_GetWorldCenter)
	ZEND_FE(b2Body_SetMassData, arginfo_b2Body_SetMassData)
	ZEND_FE(b2Body_GetMassData, arginfo_b2Body_GetMassData)
	ZEND_FE(b2Body_UpdateMassFromShapes, arginfo_b2Body_UpdateMassFromShapes)
	ZEND_FE(b2Body_SetLinearDamping, arginfo_b2Body_SetLinearDamping)
	ZEND_FE(b2Body_GetLinearDamping, arginfo_b2Body_GetLinearDamping)
	ZEND_FE(b2Body_SetAngularDamping, arginfo_b2Body_SetAngularDamping)
	ZEND_FE(b2Body_GetAngularDamping, arginfo_b2Body_GetAngularDamping)
	ZEND_FE(b2Body_SetGravityScale, arginfo_b2Body_SetGravityScale)
	ZEND_FE(b2Body_GetGravityScale, arginfo_b2Body_GetGravityScale)
	ZEND_FE(b2Body_IsAwake, arginfo_b2Body_IsAwake)
	ZEND_FE(b2Body_SetAwake, arginfo_b2Body_SetAwake)
	ZEND_FE(b2Body_WakeTouching, arginfo_b2Body_WakeTouching)
	ZEND_FE(b2Body_EnableSleeping, arginfo_b2Body_EnableSleeping)
	ZEND_FE(b2Body_IsSleepingEnabled, arginfo_b2Body_IsSleepingEnabled)
	ZEND_FE(b2Body_SetSleepThreshold, arginfo_b2Body_SetSleepThreshold)
	ZEND_FE(b2Body_GetSleepThreshold, arginfo_b2Body_GetSleepThreshold)
	ZEND_FE(b2Body_SetSafetyFactor, arginfo_b2Body_SetSafetyFactor)
	ZEND_FE(b2Body_GetSafetyFactor, arginfo_b2Body_GetSafetyFactor)
	ZEND_FE(b2Body_IsEnabled, arginfo_b2Body_IsEnabled)
	ZEND_FE(b2Body_Disable, arginfo_b2Body_Disable)
	ZEND_FE(b2Body_Enable, arginfo_b2Body_Enable)
	ZEND_FE(b2Body_SetFixedRotation, arginfo_b2Body_SetFixedRotation)
	ZEND_FE(b2Body_IsFixedRotation, arginfo_b2Body_IsFixedRotation)
	ZEND_FE(b2Body_SetBullet, arginfo_b2Body_SetBullet)
	ZEND_FE(b2Body_IsBullet, arginfo_b2Body_IsBullet)
	ZEND_FE(b2Body_EnableContactRecycling, arginfo_b2Body_EnableContactRecycling)
	ZEND_FE(b2Body_IsContactRecyclingEnabled, arginfo_b2Body_IsContactRecyclingEnabled)
	ZEND_FE(b2Body_EnableContactEvents, arginfo_b2Body_EnableContactEvents)
	ZEND_FE(b2Body_EnableHitEvents, arginfo_b2Body_EnableHitEvents)
	ZEND_FE(b2Body_GetWorld, arginfo_b2Body_GetWorld)
	ZEND_FE(b2Body_GetShapeCount, arginfo_b2Body_GetShapeCount)
	ZEND_FE(b2Body_GetShapes, arginfo_b2Body_GetShapes)
	ZEND_FE(b2Body_GetJointCount, arginfo_b2Body_GetJointCount)
	ZEND_FE(b2Body_GetJoints, arginfo_b2Body_GetJoints)
	ZEND_FE(b2Body_GetContactCapacity, arginfo_b2Body_GetContactCapacity)
	ZEND_FE(b2Body_GetContactData, arginfo_b2Body_GetContactData)
	ZEND_FE(b2Body_ComputeBounds, arginfo_b2Body_ComputeBounds)
	ZEND_FE(b2Body_GetMinExtent, arginfo_b2Body_GetMinExtent)
	ZEND_FE(b2Body_GetMaxExtent, arginfo_b2Body_GetMaxExtent)
	ZEND_FE(b2Body_GetMaxExtentFromOrigin, arginfo_b2Body_GetMaxExtentFromOrigin)
	ZEND_FE(b2CreateCircleShape, arginfo_b2CreateCircleShape)
	ZEND_FE(b2CreateSegmentShape, arginfo_b2CreateSegmentShape)
	ZEND_FE(b2CreateChainSegmentShape, arginfo_b2CreateChainSegmentShape)
	ZEND_FE(b2CreateCapsuleShape, arginfo_b2CreateCapsuleShape)
	ZEND_FE(b2CreatePolygonShape, arginfo_b2CreatePolygonShape)
	ZEND_FE(b2DestroyShape, arginfo_b2DestroyShape)
	ZEND_FE(b2Shape_IsValid, arginfo_b2Shape_IsValid)
	ZEND_FE(b2Shape_GetType, arginfo_b2Shape_GetType)
	ZEND_FE(b2Shape_GetBody, arginfo_b2Shape_GetBody)
	ZEND_FE(b2Shape_GetWorld, arginfo_b2Shape_GetWorld)
	ZEND_FE(b2Shape_IsSensor, arginfo_b2Shape_IsSensor)
	ZEND_FE(b2Shape_SetUserData, arginfo_b2Shape_SetUserData)
	ZEND_FE(b2Shape_GetUserData, arginfo_b2Shape_GetUserData)
	ZEND_FE(b2Shape_SetDensity, arginfo_b2Shape_SetDensity)
	ZEND_FE(b2Shape_GetDensity, arginfo_b2Shape_GetDensity)
	ZEND_FE(b2Shape_SetFriction, arginfo_b2Shape_SetFriction)
	ZEND_FE(b2Shape_GetFriction, arginfo_b2Shape_GetFriction)
	ZEND_FE(b2Shape_SetRestitution, arginfo_b2Shape_SetRestitution)
	ZEND_FE(b2Shape_GetRestitution, arginfo_b2Shape_GetRestitution)
	ZEND_FE(b2Shape_SetUserMaterial, arginfo_b2Shape_SetUserMaterial)
	ZEND_FE(b2Shape_GetUserMaterial, arginfo_b2Shape_GetUserMaterial)
	ZEND_FE(b2Shape_SetSurfaceMaterial, arginfo_b2Shape_SetSurfaceMaterial)
	ZEND_FE(b2Shape_GetSurfaceMaterial, arginfo_b2Shape_GetSurfaceMaterial)
	ZEND_FE(b2Shape_GetFilter, arginfo_b2Shape_GetFilter)
	ZEND_FE(b2Shape_SetFilter, arginfo_b2Shape_SetFilter)
	ZEND_FE(b2Shape_EnableSensorEvents, arginfo_b2Shape_EnableSensorEvents)
	ZEND_FE(b2Shape_AreSensorEventsEnabled, arginfo_b2Shape_AreSensorEventsEnabled)
	ZEND_FE(b2Shape_EnableContactEvents, arginfo_b2Shape_EnableContactEvents)
	ZEND_FE(b2Shape_AreContactEventsEnabled, arginfo_b2Shape_AreContactEventsEnabled)
	ZEND_FE(b2Shape_EnablePreSolveEvents, arginfo_b2Shape_EnablePreSolveEvents)
	ZEND_FE(b2Shape_ArePreSolveEventsEnabled, arginfo_b2Shape_ArePreSolveEventsEnabled)
	ZEND_FE(b2Shape_EnableHitEvents, arginfo_b2Shape_EnableHitEvents)
	ZEND_FE(b2Shape_AreHitEventsEnabled, arginfo_b2Shape_AreHitEventsEnabled)
	ZEND_FE(b2Shape_TestPoint, arginfo_b2Shape_TestPoint)
	ZEND_FE(b2Shape_CastRay, arginfo_b2Shape_CastRay)
	ZEND_FE(b2Shape_GetCircle, arginfo_b2Shape_GetCircle)
	ZEND_FE(b2Shape_GetSegment, arginfo_b2Shape_GetSegment)
	ZEND_FE(b2Shape_GetChainSegment, arginfo_b2Shape_GetChainSegment)
	ZEND_FE(b2Shape_GetCapsule, arginfo_b2Shape_GetCapsule)
	ZEND_FE(b2Shape_GetPolygon, arginfo_b2Shape_GetPolygon)
	ZEND_FE(b2Shape_SetCircle, arginfo_b2Shape_SetCircle)
	ZEND_FE(b2Shape_SetCapsule, arginfo_b2Shape_SetCapsule)
	ZEND_FE(b2Shape_SetSegment, arginfo_b2Shape_SetSegment)
	ZEND_FE(b2Shape_SetPolygon, arginfo_b2Shape_SetPolygon)
	ZEND_FE(b2Shape_SetChainSegment, arginfo_b2Shape_SetChainSegment)
	ZEND_FE(b2Shape_GetParentChain, arginfo_b2Shape_GetParentChain)
	ZEND_FE(b2Shape_GetContactCapacity, arginfo_b2Shape_GetContactCapacity)
	ZEND_FE(b2Shape_GetContactData, arginfo_b2Shape_GetContactData)
	ZEND_FE(b2Shape_GetSensorCapacity, arginfo_b2Shape_GetSensorCapacity)
	ZEND_FE(b2Shape_GetSensorData, arginfo_b2Shape_GetSensorData)
	ZEND_FE(b2Shape_GetBounds, arginfo_b2Shape_GetBounds)
	ZEND_FE(b2Shape_ComputeMassData, arginfo_b2Shape_ComputeMassData)
	ZEND_FE(b2Shape_GetClosestPoint, arginfo_b2Shape_GetClosestPoint)
	ZEND_FE(b2Shape_ApplyWind, arginfo_b2Shape_ApplyWind)
	ZEND_FE(b2Shape_ApplyBuoyancy, arginfo_b2Shape_ApplyBuoyancy)
	ZEND_FE(b2CreateChain, arginfo_b2CreateChain)
	ZEND_FE(b2DestroyChain, arginfo_b2DestroyChain)
	ZEND_FE(b2Chain_GetWorld, arginfo_b2Chain_GetWorld)
	ZEND_FE(b2Chain_GetSegmentCount, arginfo_b2Chain_GetSegmentCount)
	ZEND_FE(b2Chain_GetSegments, arginfo_b2Chain_GetSegments)
	ZEND_FE(b2Chain_SetAllSurfaceMaterials, arginfo_b2Chain_SetAllSurfaceMaterials)
	ZEND_FE(b2Chain_SetSurfaceMaterial, arginfo_b2Chain_SetSurfaceMaterial)
	ZEND_FE(b2Chain_GetSurfaceMaterial, arginfo_b2Chain_GetSurfaceMaterial)
	ZEND_FE(b2Chain_IsValid, arginfo_b2Chain_IsValid)
	ZEND_FE(b2DestroyJoint, arginfo_b2DestroyJoint)
	ZEND_FE(b2Joint_IsValid, arginfo_b2Joint_IsValid)
	ZEND_FE(b2Joint_GetType, arginfo_b2Joint_GetType)
	ZEND_FE(b2Joint_GetBodyA, arginfo_b2Joint_GetBodyA)
	ZEND_FE(b2Joint_GetBodyB, arginfo_b2Joint_GetBodyB)
	ZEND_FE(b2Joint_GetWorld, arginfo_b2Joint_GetWorld)
	ZEND_FE(b2Joint_SetLocalFrameA, arginfo_b2Joint_SetLocalFrameA)
	ZEND_FE(b2Joint_GetLocalFrameA, arginfo_b2Joint_GetLocalFrameA)
	ZEND_FE(b2Joint_SetLocalFrameB, arginfo_b2Joint_SetLocalFrameB)
	ZEND_FE(b2Joint_GetLocalFrameB, arginfo_b2Joint_GetLocalFrameB)
	ZEND_FE(b2Joint_SetCollideConnected, arginfo_b2Joint_SetCollideConnected)
	ZEND_FE(b2Joint_GetCollideConnected, arginfo_b2Joint_GetCollideConnected)
	ZEND_FE(b2Joint_SetUserData, arginfo_b2Joint_SetUserData)
	ZEND_FE(b2Joint_GetUserData, arginfo_b2Joint_GetUserData)
	ZEND_FE(b2Joint_WakeBodies, arginfo_b2Joint_WakeBodies)
	ZEND_FE(b2Joint_GetConstraintForce, arginfo_b2Joint_GetConstraintForce)
	ZEND_FE(b2Joint_GetConstraintTorque, arginfo_b2Joint_GetConstraintTorque)
	ZEND_FE(b2Joint_GetLinearSeparation, arginfo_b2Joint_GetLinearSeparation)
	ZEND_FE(b2Joint_GetAngularSeparation, arginfo_b2Joint_GetAngularSeparation)
	ZEND_FE(b2Joint_SetConstraintTuning, arginfo_b2Joint_SetConstraintTuning)
	ZEND_FE(b2Joint_GetConstraintTuning, arginfo_b2Joint_GetConstraintTuning)
	ZEND_FE(b2Joint_SetForceThreshold, arginfo_b2Joint_SetForceThreshold)
	ZEND_FE(b2Joint_GetForceThreshold, arginfo_b2Joint_GetForceThreshold)
	ZEND_FE(b2Joint_SetTorqueThreshold, arginfo_b2Joint_SetTorqueThreshold)
	ZEND_FE(b2Joint_GetTorqueThreshold, arginfo_b2Joint_GetTorqueThreshold)
	ZEND_FE(b2CreateDistanceJoint, arginfo_b2CreateDistanceJoint)
	ZEND_FE(b2DistanceJoint_SetRestLength, arginfo_b2DistanceJoint_SetRestLength)
	ZEND_FE(b2DistanceJoint_GetRestLength, arginfo_b2DistanceJoint_GetRestLength)
	ZEND_FE(b2DistanceJoint_EnableSpring, arginfo_b2DistanceJoint_EnableSpring)
	ZEND_FE(b2DistanceJoint_IsSpringEnabled, arginfo_b2DistanceJoint_IsSpringEnabled)
	ZEND_FE(b2DistanceJoint_SetSpringForceRange, arginfo_b2DistanceJoint_SetSpringForceRange)
	ZEND_FE(b2DistanceJoint_GetSpringForceRange, arginfo_b2DistanceJoint_GetSpringForceRange)
	ZEND_FE(b2DistanceJoint_SetSpringHertz, arginfo_b2DistanceJoint_SetSpringHertz)
	ZEND_FE(b2DistanceJoint_SetSpringDampingRatio, arginfo_b2DistanceJoint_SetSpringDampingRatio)
	ZEND_FE(b2DistanceJoint_GetSpringHertz, arginfo_b2DistanceJoint_GetSpringHertz)
	ZEND_FE(b2DistanceJoint_GetSpringDampingRatio, arginfo_b2DistanceJoint_GetSpringDampingRatio)
	ZEND_FE(b2DistanceJoint_GetSpringForce, arginfo_b2DistanceJoint_GetSpringForce)
	ZEND_FE(b2DistanceJoint_EnableLimit, arginfo_b2DistanceJoint_EnableLimit)
	ZEND_FE(b2DistanceJoint_IsLimitEnabled, arginfo_b2DistanceJoint_IsLimitEnabled)
	ZEND_FE(b2DistanceJoint_SetLimits, arginfo_b2DistanceJoint_SetLimits)
	ZEND_FE(b2DistanceJoint_GetLowerLimit, arginfo_b2DistanceJoint_GetLowerLimit)
	ZEND_FE(b2DistanceJoint_GetUpperLimit, arginfo_b2DistanceJoint_GetUpperLimit)
	ZEND_FE(b2DistanceJoint_GetCurrentLength, arginfo_b2DistanceJoint_GetCurrentLength)
	ZEND_FE(b2DistanceJoint_EnableMotor, arginfo_b2DistanceJoint_EnableMotor)
	ZEND_FE(b2DistanceJoint_IsMotorEnabled, arginfo_b2DistanceJoint_IsMotorEnabled)
	ZEND_FE(b2DistanceJoint_SetTargetMotorSpeed, arginfo_b2DistanceJoint_SetTargetMotorSpeed)
	ZEND_FE(b2DistanceJoint_GetTargetMotorSpeed, arginfo_b2DistanceJoint_GetTargetMotorSpeed)
	ZEND_FE(b2DistanceJoint_SetMaxMotorForce, arginfo_b2DistanceJoint_SetMaxMotorForce)
	ZEND_FE(b2DistanceJoint_GetMaxMotorForce, arginfo_b2DistanceJoint_GetMaxMotorForce)
	ZEND_FE(b2DistanceJoint_GetCurrentMotorForce, arginfo_b2DistanceJoint_GetCurrentMotorForce)
	ZEND_FE(b2CreateFilterJoint, arginfo_b2CreateFilterJoint)
	ZEND_FE(b2CreateMotorJoint, arginfo_b2CreateMotorJoint)
	ZEND_FE(b2MotorJoint_SetLinearVelocity, arginfo_b2MotorJoint_SetLinearVelocity)
	ZEND_FE(b2MotorJoint_GetLinearVelocity, arginfo_b2MotorJoint_GetLinearVelocity)
	ZEND_FE(b2MotorJoint_SetAngularVelocity, arginfo_b2MotorJoint_SetAngularVelocity)
	ZEND_FE(b2MotorJoint_GetAngularVelocity, arginfo_b2MotorJoint_GetAngularVelocity)
	ZEND_FE(b2MotorJoint_SetMaxVelocityForce, arginfo_b2MotorJoint_SetMaxVelocityForce)
	ZEND_FE(b2MotorJoint_GetMaxVelocityForce, arginfo_b2MotorJoint_GetMaxVelocityForce)
	ZEND_FE(b2MotorJoint_SetMaxVelocityTorque, arginfo_b2MotorJoint_SetMaxVelocityTorque)
	ZEND_FE(b2MotorJoint_GetMaxVelocityTorque, arginfo_b2MotorJoint_GetMaxVelocityTorque)
	ZEND_FE(b2MotorJoint_SetLinearHertz, arginfo_b2MotorJoint_SetLinearHertz)
	ZEND_FE(b2MotorJoint_GetLinearHertz, arginfo_b2MotorJoint_GetLinearHertz)
	ZEND_FE(b2MotorJoint_SetLinearDampingRatio, arginfo_b2MotorJoint_SetLinearDampingRatio)
	ZEND_FE(b2MotorJoint_GetLinearDampingRatio, arginfo_b2MotorJoint_GetLinearDampingRatio)
	ZEND_FE(b2MotorJoint_SetAngularHertz, arginfo_b2MotorJoint_SetAngularHertz)
	ZEND_FE(b2MotorJoint_GetAngularHertz, arginfo_b2MotorJoint_GetAngularHertz)
	ZEND_FE(b2MotorJoint_SetAngularDampingRatio, arginfo_b2MotorJoint_SetAngularDampingRatio)
	ZEND_FE(b2MotorJoint_GetAngularDampingRatio, arginfo_b2MotorJoint_GetAngularDampingRatio)
	ZEND_FE(b2MotorJoint_SetMaxSpringForce, arginfo_b2MotorJoint_SetMaxSpringForce)
	ZEND_FE(b2MotorJoint_GetMaxSpringForce, arginfo_b2MotorJoint_GetMaxSpringForce)
	ZEND_FE(b2MotorJoint_SetMaxSpringTorque, arginfo_b2MotorJoint_SetMaxSpringTorque)
	ZEND_FE(b2MotorJoint_GetMaxSpringTorque, arginfo_b2MotorJoint_GetMaxSpringTorque)
	ZEND_FE(b2CreateMoverJoint, arginfo_b2CreateMoverJoint)
	ZEND_FE(b2MoverJoint_SetLinearVelocity, arginfo_b2MoverJoint_SetLinearVelocity)
	ZEND_FE(b2MoverJoint_GetLinearVelocity, arginfo_b2MoverJoint_GetLinearVelocity)
	ZEND_FE(b2MoverJoint_SetMaxVelocityForce, arginfo_b2MoverJoint_SetMaxVelocityForce)
	ZEND_FE(b2MoverJoint_GetMaxVelocityForce, arginfo_b2MoverJoint_GetMaxVelocityForce)
	ZEND_FE(b2CreatePogoJoint, arginfo_b2CreatePogoJoint)
	ZEND_FE(b2PogoJoint_SetRestLength, arginfo_b2PogoJoint_SetRestLength)
	ZEND_FE(b2PogoJoint_GetRestLength, arginfo_b2PogoJoint_GetRestLength)
	ZEND_FE(b2PogoJoint_SetSpringHertz, arginfo_b2PogoJoint_SetSpringHertz)
	ZEND_FE(b2PogoJoint_GetSpringHertz, arginfo_b2PogoJoint_GetSpringHertz)
	ZEND_FE(b2PogoJoint_SetSpringDampingRatio, arginfo_b2PogoJoint_SetSpringDampingRatio)
	ZEND_FE(b2PogoJoint_GetSpringDampingRatio, arginfo_b2PogoJoint_GetSpringDampingRatio)
	ZEND_FE(b2PogoJoint_GetCurrentLength, arginfo_b2PogoJoint_GetCurrentLength)
	ZEND_FE(b2PogoJoint_GetCurrentSpeed, arginfo_b2PogoJoint_GetCurrentSpeed)
	ZEND_FE(b2PogoJoint_GetImpulse, arginfo_b2PogoJoint_GetImpulse)
	ZEND_FE(b2CreatePrismaticJoint, arginfo_b2CreatePrismaticJoint)
	ZEND_FE(b2PrismaticJoint_EnableSpring, arginfo_b2PrismaticJoint_EnableSpring)
	ZEND_FE(b2PrismaticJoint_IsSpringEnabled, arginfo_b2PrismaticJoint_IsSpringEnabled)
	ZEND_FE(b2PrismaticJoint_SetSpringHertz, arginfo_b2PrismaticJoint_SetSpringHertz)
	ZEND_FE(b2PrismaticJoint_GetSpringHertz, arginfo_b2PrismaticJoint_GetSpringHertz)
	ZEND_FE(b2PrismaticJoint_SetSpringDampingRatio, arginfo_b2PrismaticJoint_SetSpringDampingRatio)
	ZEND_FE(b2PrismaticJoint_GetSpringDampingRatio, arginfo_b2PrismaticJoint_GetSpringDampingRatio)
	ZEND_FE(b2PrismaticJoint_SetTargetTranslation, arginfo_b2PrismaticJoint_SetTargetTranslation)
	ZEND_FE(b2PrismaticJoint_GetTargetTranslation, arginfo_b2PrismaticJoint_GetTargetTranslation)
	ZEND_FE(b2PrismaticJoint_EnableLimit, arginfo_b2PrismaticJoint_EnableLimit)
	ZEND_FE(b2PrismaticJoint_IsLimitEnabled, arginfo_b2PrismaticJoint_IsLimitEnabled)
	ZEND_FE(b2PrismaticJoint_GetLowerLimit, arginfo_b2PrismaticJoint_GetLowerLimit)
	ZEND_FE(b2PrismaticJoint_GetUpperLimit, arginfo_b2PrismaticJoint_GetUpperLimit)
	ZEND_FE(b2PrismaticJoint_SetLimits, arginfo_b2PrismaticJoint_SetLimits)
	ZEND_FE(b2PrismaticJoint_EnableMotor, arginfo_b2PrismaticJoint_EnableMotor)
	ZEND_FE(b2PrismaticJoint_IsMotorEnabled, arginfo_b2PrismaticJoint_IsMotorEnabled)
	ZEND_FE(b2PrismaticJoint_SetTargetMotorSpeed, arginfo_b2PrismaticJoint_SetTargetMotorSpeed)
	ZEND_FE(b2PrismaticJoint_GetTargetMotorSpeed, arginfo_b2PrismaticJoint_GetTargetMotorSpeed)
	ZEND_FE(b2PrismaticJoint_SetMaxMotorForce, arginfo_b2PrismaticJoint_SetMaxMotorForce)
	ZEND_FE(b2PrismaticJoint_GetMaxMotorForce, arginfo_b2PrismaticJoint_GetMaxMotorForce)
	ZEND_FE(b2PrismaticJoint_GetCurrentTranslation, arginfo_b2PrismaticJoint_GetCurrentTranslation)
	ZEND_FE(b2PrismaticJoint_GetCurrentSpeed, arginfo_b2PrismaticJoint_GetCurrentSpeed)
	ZEND_FE(b2PrismaticJoint_GetCurrentMotorForce, arginfo_b2PrismaticJoint_GetCurrentMotorForce)
	ZEND_FE(b2CreateRevoluteJoint, arginfo_b2CreateRevoluteJoint)
	ZEND_FE(b2RevoluteJoint_EnableSpring, arginfo_b2RevoluteJoint_EnableSpring)
	ZEND_FE(b2RevoluteJoint_IsSpringEnabled, arginfo_b2RevoluteJoint_IsSpringEnabled)
	ZEND_FE(b2RevoluteJoint_SetSpringHertz, arginfo_b2RevoluteJoint_SetSpringHertz)
	ZEND_FE(b2RevoluteJoint_GetSpringHertz, arginfo_b2RevoluteJoint_GetSpringHertz)
	ZEND_FE(b2RevoluteJoint_SetSpringDampingRatio, arginfo_b2RevoluteJoint_SetSpringDampingRatio)
	ZEND_FE(b2RevoluteJoint_GetSpringDampingRatio, arginfo_b2RevoluteJoint_GetSpringDampingRatio)
	ZEND_FE(b2RevoluteJoint_SetMaxSpringTorque, arginfo_b2RevoluteJoint_SetMaxSpringTorque)
	ZEND_FE(b2RevoluteJoint_GetMaxSpringTorque, arginfo_b2RevoluteJoint_GetMaxSpringTorque)
	ZEND_FE(b2RevoluteJoint_SetTargetAngle, arginfo_b2RevoluteJoint_SetTargetAngle)
	ZEND_FE(b2RevoluteJoint_GetTargetAngle, arginfo_b2RevoluteJoint_GetTargetAngle)
	ZEND_FE(b2RevoluteJoint_EnableLimit, arginfo_b2RevoluteJoint_EnableLimit)
	ZEND_FE(b2RevoluteJoint_IsLimitEnabled, arginfo_b2RevoluteJoint_IsLimitEnabled)
	ZEND_FE(b2RevoluteJoint_GetLowerLimit, arginfo_b2RevoluteJoint_GetLowerLimit)
	ZEND_FE(b2RevoluteJoint_GetUpperLimit, arginfo_b2RevoluteJoint_GetUpperLimit)
	ZEND_FE(b2RevoluteJoint_SetLimits, arginfo_b2RevoluteJoint_SetLimits)
	ZEND_FE(b2RevoluteJoint_EnableMotor, arginfo_b2RevoluteJoint_EnableMotor)
	ZEND_FE(b2RevoluteJoint_IsMotorEnabled, arginfo_b2RevoluteJoint_IsMotorEnabled)
	ZEND_FE(b2RevoluteJoint_SetTargetMotorSpeed, arginfo_b2RevoluteJoint_SetTargetMotorSpeed)
	ZEND_FE(b2RevoluteJoint_GetTargetMotorSpeed, arginfo_b2RevoluteJoint_GetTargetMotorSpeed)
	ZEND_FE(b2RevoluteJoint_SetMaxMotorTorque, arginfo_b2RevoluteJoint_SetMaxMotorTorque)
	ZEND_FE(b2RevoluteJoint_GetMaxMotorTorque, arginfo_b2RevoluteJoint_GetMaxMotorTorque)
	ZEND_FE(b2RevoluteJoint_GetCurrentAngle, arginfo_b2RevoluteJoint_GetCurrentAngle)
	ZEND_FE(b2RevoluteJoint_GetCurrentSpeed, arginfo_b2RevoluteJoint_GetCurrentSpeed)
	ZEND_FE(b2RevoluteJoint_GetCurrentMotorTorque, arginfo_b2RevoluteJoint_GetCurrentMotorTorque)
	ZEND_FE(b2CreateWeldJoint, arginfo_b2CreateWeldJoint)
	ZEND_FE(b2WeldJoint_SetLinearHertz, arginfo_b2WeldJoint_SetLinearHertz)
	ZEND_FE(b2WeldJoint_GetLinearHertz, arginfo_b2WeldJoint_GetLinearHertz)
	ZEND_FE(b2WeldJoint_SetLinearDampingRatio, arginfo_b2WeldJoint_SetLinearDampingRatio)
	ZEND_FE(b2WeldJoint_GetLinearDampingRatio, arginfo_b2WeldJoint_GetLinearDampingRatio)
	ZEND_FE(b2WeldJoint_SetAngularHertz, arginfo_b2WeldJoint_SetAngularHertz)
	ZEND_FE(b2WeldJoint_GetAngularHertz, arginfo_b2WeldJoint_GetAngularHertz)
	ZEND_FE(b2WeldJoint_SetAngularDampingRatio, arginfo_b2WeldJoint_SetAngularDampingRatio)
	ZEND_FE(b2WeldJoint_GetAngularDampingRatio, arginfo_b2WeldJoint_GetAngularDampingRatio)
	ZEND_FE(b2CreateMotionLockJoint, arginfo_b2CreateMotionLockJoint)
	ZEND_FE(b2MotionLockJoint_EnableLinearLock, arginfo_b2MotionLockJoint_EnableLinearLock)
	ZEND_FE(b2MotionLockJoint_IsLinearLockEnabled, arginfo_b2MotionLockJoint_IsLinearLockEnabled)
	ZEND_FE(b2CreateWheelJoint, arginfo_b2CreateWheelJoint)
	ZEND_FE(b2WheelJoint_EnableSpring, arginfo_b2WheelJoint_EnableSpring)
	ZEND_FE(b2WheelJoint_IsSpringEnabled, arginfo_b2WheelJoint_IsSpringEnabled)
	ZEND_FE(b2WheelJoint_SetSpringHertz, arginfo_b2WheelJoint_SetSpringHertz)
	ZEND_FE(b2WheelJoint_GetSpringHertz, arginfo_b2WheelJoint_GetSpringHertz)
	ZEND_FE(b2WheelJoint_SetSpringDampingRatio, arginfo_b2WheelJoint_SetSpringDampingRatio)
	ZEND_FE(b2WheelJoint_GetSpringDampingRatio, arginfo_b2WheelJoint_GetSpringDampingRatio)
	ZEND_FE(b2WheelJoint_EnableLimit, arginfo_b2WheelJoint_EnableLimit)
	ZEND_FE(b2WheelJoint_IsLimitEnabled, arginfo_b2WheelJoint_IsLimitEnabled)
	ZEND_FE(b2WheelJoint_GetLowerLimit, arginfo_b2WheelJoint_GetLowerLimit)
	ZEND_FE(b2WheelJoint_GetUpperLimit, arginfo_b2WheelJoint_GetUpperLimit)
	ZEND_FE(b2WheelJoint_SetLimits, arginfo_b2WheelJoint_SetLimits)
	ZEND_FE(b2WheelJoint_EnableMotor, arginfo_b2WheelJoint_EnableMotor)
	ZEND_FE(b2WheelJoint_IsMotorEnabled, arginfo_b2WheelJoint_IsMotorEnabled)
	ZEND_FE(b2WheelJoint_SetTargetMotorSpeed, arginfo_b2WheelJoint_SetTargetMotorSpeed)
	ZEND_FE(b2WheelJoint_GetTargetMotorSpeed, arginfo_b2WheelJoint_GetTargetMotorSpeed)
	ZEND_FE(b2WheelJoint_SetMaxMotorTorque, arginfo_b2WheelJoint_SetMaxMotorTorque)
	ZEND_FE(b2WheelJoint_GetMaxMotorTorque, arginfo_b2WheelJoint_GetMaxMotorTorque)
	ZEND_FE(b2WheelJoint_GetCurrentMotorTorque, arginfo_b2WheelJoint_GetCurrentMotorTorque)
	ZEND_FE(b2Contact_IsValid, arginfo_b2Contact_IsValid)
	ZEND_FE(b2Contact_GetData, arginfo_b2Contact_GetData)
	ZEND_FE(b2ValidateRecording, arginfo_b2ValidateRecording)
	ZEND_FE(b2CreateReplay, arginfo_b2CreateReplay)
	ZEND_FE(b2DestroyReplay, arginfo_b2DestroyReplay)
	ZEND_FE(b2Replay_StepFrame, arginfo_b2Replay_StepFrame)
	ZEND_FE(b2Replay_GetWorldId, arginfo_b2Replay_GetWorldId)
	ZEND_FE(b2Replay_Restart, arginfo_b2Replay_Restart)
	ZEND_FE(b2Replay_SeekFrame, arginfo_b2Replay_SeekFrame)
	ZEND_FE(b2Replay_GetFrame, arginfo_b2Replay_GetFrame)
	ZEND_FE(b2Replay_GetInfo, arginfo_b2Replay_GetInfo)
	ZEND_FE(b2Replay_IsAtEnd, arginfo_b2Replay_IsAtEnd)
	ZEND_FE(b2Replay_HasDiverged, arginfo_b2Replay_HasDiverged)
	ZEND_FE(b2Replay_GetDivergeFrame, arginfo_b2Replay_GetDivergeFrame)
	ZEND_FE(b2Replay_SetKeyframePolicy, arginfo_b2Replay_SetKeyframePolicy)
	ZEND_FE(b2Replay_GetKeyframeBudget, arginfo_b2Replay_GetKeyframeBudget)
	ZEND_FE(b2Replay_GetKeyframeMinInterval, arginfo_b2Replay_GetKeyframeMinInterval)
	ZEND_FE(b2Replay_GetKeyframeInterval, arginfo_b2Replay_GetKeyframeInterval)
	ZEND_FE(b2Replay_GetKeyframeBytes, arginfo_b2Replay_GetKeyframeBytes)
	ZEND_FE(b2Replay_DrawFrameQueries, arginfo_b2Replay_DrawFrameQueries)
	ZEND_FE(b2Replay_GetFrameQueryCount, arginfo_b2Replay_GetFrameQueryCount)
	ZEND_FE(b2Replay_GetFrameQuery, arginfo_b2Replay_GetFrameQuery)
	ZEND_FE(b2Replay_GetFrameQueryHit, arginfo_b2Replay_GetFrameQueryHit)
	ZEND_FE(b2Replay_GetBodyCount, arginfo_b2Replay_GetBodyCount)
	ZEND_FE(b2Replay_GetBodyId, arginfo_b2Replay_GetBodyId)
	ZEND_FE_END
};
