/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 2ef199a1dd113b190f74f348756941ef91ef74bd */

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultWorldDef, 0, 0, b2WorldDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultBodyDef, 0, 0, b2BodyDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultFilter, 0, 0, b2Filter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_b2ShouldFiltersCollide, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, filterA, b2Filter, 0)
	ZEND_ARG_OBJ_INFO(0, filterB, b2Filter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultQueryFilter, 0, 0, b2QueryFilter, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultSurfaceMaterial, 0, 0, b2SurfaceMaterial, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultShapeDef, 0, 0, b2ShapeDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultChainDef, 0, 0, b2ChainDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultDistanceJointDef, 0, 0, b2DistanceJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultFilterJointDef, 0, 0, b2FilterJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultMotorJointDef, 0, 0, b2MotorJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultMoverJointDef, 0, 0, b2MoverJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultPogoJointDef, 0, 0, b2PogoJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultPrismaticJointDef, 0, 0, b2PrismaticJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultRevoluteJointDef, 0, 0, b2RevoluteJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultWeldJointDef, 0, 0, b2WeldJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultMotionLockJointDef, 0, 0, b2MotionLockJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultWheelJointDef, 0, 0, b2WheelJointDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultExplosionDef, 0, 0, b2ExplosionDef, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2GetGraphColor, 0, 1, b2HexColor, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_b2DefaultDebugDraw, 0, 0, b2DebugDraw, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Task___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, fcn, Closure, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, context, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, deferred, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2TaskBatch___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, tasks, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, count, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, joinTasks, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, joinCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2RayResult___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeId, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, nodeVisits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, leafVisits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hit, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Capacity___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, staticShapeCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dynamicShapeCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, staticBodyCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dynamicBodyCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, arenaByteCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2WorldDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, gravity, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitutionThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitutionIterations, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableRestitutionPropagation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEventThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maximumLinearSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, frictionCallback, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, restitutionCallback, Closure, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSleep, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContinuous, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, workerCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, capacity, b2Capacity, 0, "new b2Capacity()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2BodyDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, position, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, rotation, b2Rot, 0, "new b2Rot()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, linearVelocity, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularVelocity, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDamping, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDamping, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, gravityScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sleepThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, safetyFactor, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, name, IS_STRING, 1, "null")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fixedRotation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSleep, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isAwake, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isBullet, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isEnabled, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, allowFastRotation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContactRecycling, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Filter___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, categoryBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, groupIndex, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2QueryFilter___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, categoryBits, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2SurfaceMaterial___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, friction, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitution, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, rollingResistance, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, tangentSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userMaterialId, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, customColor, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ShapeDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, material, b2SurfaceMaterial, 0, "new b2SurfaceMaterial()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, density, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, filter, b2Filter, 0, "new b2Filter()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableCustomFiltering, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isSensor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSensorEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableContactEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableHitEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enablePreSolveEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, invokeContactCreation, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, updateBodyMass, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ChainDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, points, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pointCount, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, ghost1, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, ghost2, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materials, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, materialCount, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, filter, b2Filter, 0, "new b2Filter()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, isLoop, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSensorEvents, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Profile___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, step, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pairs, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, collide, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solve, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solverSetup, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraints, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, prepareConstraints, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, integrateVelocities, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, warmStart, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, solveImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, integratePositions, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, relaxImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restitution, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, storeImpulses, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, splitIslands, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, transforms, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sensorHits, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointEvents, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEvents, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, refit, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, bullets, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sleepIslands, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, sensors, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Counters___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, byteCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, bodyCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, shapeCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, contactCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, islandCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, stackUsed, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, staticTreeHeight, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, treeHeight, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, taskCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enqueueCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, colorCounts, IS_ARRAY, 0, "[0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, awakeContactCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, recycledContactCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2JointDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyIdA, b2BodyId, 0, "new b2BodyId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyIdB, b2BodyId, 0, "new b2BodyId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, localFrameA, b2Transform, 0, "new b2Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, localFrameB, b2Transform, 0, "new b2Transform()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, forceThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, torqueThreshold, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraintHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, constraintDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, collideConnected, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2DistanceJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, length, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, minLength, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxLength, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2FilterJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2MotorJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, linearVelocity, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxVelocityForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularVelocity, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxVelocityTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpringForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpringTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2MoverJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, linearVelocity, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, maxVelocityForce, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2PogoJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, restLength, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxTensionForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxCompressionForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, impulse, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, velocity, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2PrismaticJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, targetTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorForce, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2RevoluteJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, targetAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxSpringTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperAngle, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2WeldJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularHertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, linearDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, angularDampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2MotionLockJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lockLinearX, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lockLinearY, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2WheelJointDef___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, base, b2JointDef, 0, "new b2JointDef()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableSpring, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hertz, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, dampingRatio, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableLimit, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lowerTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, upperTranslation, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, enableMotor, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maxMotorTorque, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, motorSpeed, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, internalValue, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ExplosionDef___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, maskBits, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, position, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, radius, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, falloff, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, impulsePerLength, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2SensorBeginTouchEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, sensorShapeId, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, visitorShapeId, b2ShapeId, 0, "new b2ShapeId()")
ZEND_END_ARG_INFO()

#define arginfo_class_b2SensorEndTouchEvent___construct arginfo_class_b2SensorBeginTouchEvent___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2SensorEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ContactBeginTouchEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdA, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdB, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, contactId, b2ContactId, 0, "new b2ContactId()")
ZEND_END_ARG_INFO()

#define arginfo_class_b2ContactEndTouchEvent___construct arginfo_class_b2ContactBeginTouchEvent___construct

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ContactHitEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdA, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdB, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, contactId, b2ContactId, 0, "new b2ContactId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, approachSpeed, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ContactEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, beginCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, endCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2BodyMoveEvent___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, transform, b2Transform, 0, "new b2Transform()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bodyId, b2BodyId, 0, "new b2BodyId()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fellAsleep, _IS_BOOL, 0, "false")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2BodyEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, moveEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, moveCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2JointEvent___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, jointId, b2JointId, 0, "new b2JointId()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, userData, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2JointEvents___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointEvents, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, count, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ContactData___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, contactId, b2ContactId, 0, "new b2ContactId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdA, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeIdB, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, manifold, b2Manifold, 0, "new b2Manifold()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2DebugDraw___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawPolygonFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawSolidPolygonFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawCircleFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawSolidCircleFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawSolidCapsuleFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawLineFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawTransformFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawPointFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawStringFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, DrawBoundsFcn, Closure, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, drawingBounds, b2AABB, 0, "new b2AABB()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, forceScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, jointScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawContacts, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawAnchorA, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawShapes, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawChainNormals, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawJoints, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawJointExtras, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawBounds, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawMass, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawBodyNames, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawGraphColors, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawContactFeatures, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawContactNormals, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawContactForces, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawFrictionForces, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, drawIslands, _IS_BOOL, 0, "false")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, context, IS_MIXED, 0, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ReplayInfo___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, frameCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, workerCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, timeStep, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, subStepCount, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, lengthScale, IS_DOUBLE, 0, "0.0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, bounds, b2AABB, 0, "new b2AABB()")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ReplayQueryInfo___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, type, IS_LONG, 0, "0")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, filter, b2QueryFilter, 0, "new b2QueryFilter()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, aabb, b2AABB, 0, "new b2AABB()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, origin, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, translation, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, hitCount, IS_LONG, 0, "0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2ReplayQueryHit___construct, 0, 0, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, shapeId, b2ShapeId, 0, "new b2ShapeId()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, point, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, normal, b2Vec2, 0, "new b2Vec2()")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, fraction, IS_DOUBLE, 0, "0.0")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_b2Replay___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_b2Recording___construct arginfo_class_b2Replay___construct

ZEND_FUNCTION(b2DefaultWorldDef);
ZEND_FUNCTION(b2DefaultBodyDef);
ZEND_FUNCTION(b2DefaultFilter);
ZEND_FUNCTION(b2ShouldFiltersCollide);
ZEND_FUNCTION(b2DefaultQueryFilter);
ZEND_FUNCTION(b2DefaultSurfaceMaterial);
ZEND_FUNCTION(b2DefaultShapeDef);
ZEND_FUNCTION(b2DefaultChainDef);
ZEND_FUNCTION(b2DefaultDistanceJointDef);
ZEND_FUNCTION(b2DefaultFilterJointDef);
ZEND_FUNCTION(b2DefaultMotorJointDef);
ZEND_FUNCTION(b2DefaultMoverJointDef);
ZEND_FUNCTION(b2DefaultPogoJointDef);
ZEND_FUNCTION(b2DefaultPrismaticJointDef);
ZEND_FUNCTION(b2DefaultRevoluteJointDef);
ZEND_FUNCTION(b2DefaultWeldJointDef);
ZEND_FUNCTION(b2DefaultMotionLockJointDef);
ZEND_FUNCTION(b2DefaultWheelJointDef);
ZEND_FUNCTION(b2DefaultExplosionDef);
ZEND_FUNCTION(b2GetGraphColor);
ZEND_FUNCTION(b2DefaultDebugDraw);
ZEND_METHOD(b2Task, __construct);
ZEND_METHOD(b2TaskBatch, __construct);
ZEND_METHOD(b2RayResult, __construct);
ZEND_METHOD(b2Capacity, __construct);
ZEND_METHOD(b2WorldDef, __construct);
ZEND_METHOD(b2BodyDef, __construct);
ZEND_METHOD(b2Filter, __construct);
ZEND_METHOD(b2QueryFilter, __construct);
ZEND_METHOD(b2SurfaceMaterial, __construct);
ZEND_METHOD(b2ShapeDef, __construct);
ZEND_METHOD(b2ChainDef, __construct);
ZEND_METHOD(b2Profile, __construct);
ZEND_METHOD(b2Counters, __construct);
ZEND_METHOD(b2JointDef, __construct);
ZEND_METHOD(b2DistanceJointDef, __construct);
ZEND_METHOD(b2FilterJointDef, __construct);
ZEND_METHOD(b2MotorJointDef, __construct);
ZEND_METHOD(b2MoverJointDef, __construct);
ZEND_METHOD(b2PogoJointDef, __construct);
ZEND_METHOD(b2PrismaticJointDef, __construct);
ZEND_METHOD(b2RevoluteJointDef, __construct);
ZEND_METHOD(b2WeldJointDef, __construct);
ZEND_METHOD(b2MotionLockJointDef, __construct);
ZEND_METHOD(b2WheelJointDef, __construct);
ZEND_METHOD(b2ExplosionDef, __construct);
ZEND_METHOD(b2SensorBeginTouchEvent, __construct);
ZEND_METHOD(b2SensorEndTouchEvent, __construct);
ZEND_METHOD(b2SensorEvents, __construct);
ZEND_METHOD(b2ContactBeginTouchEvent, __construct);
ZEND_METHOD(b2ContactEndTouchEvent, __construct);
ZEND_METHOD(b2ContactHitEvent, __construct);
ZEND_METHOD(b2ContactEvents, __construct);
ZEND_METHOD(b2BodyMoveEvent, __construct);
ZEND_METHOD(b2BodyEvents, __construct);
ZEND_METHOD(b2JointEvent, __construct);
ZEND_METHOD(b2JointEvents, __construct);
ZEND_METHOD(b2ContactData, __construct);
ZEND_METHOD(b2DebugDraw, __construct);
ZEND_METHOD(b2ReplayInfo, __construct);
ZEND_METHOD(b2ReplayQueryInfo, __construct);
ZEND_METHOD(b2ReplayQueryHit, __construct);
ZEND_METHOD(b2Replay, __construct);
ZEND_METHOD(b2Recording, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(b2DefaultWorldDef, arginfo_b2DefaultWorldDef)
	ZEND_FE(b2DefaultBodyDef, arginfo_b2DefaultBodyDef)
	ZEND_FE(b2DefaultFilter, arginfo_b2DefaultFilter)
	ZEND_FE(b2ShouldFiltersCollide, arginfo_b2ShouldFiltersCollide)
	ZEND_FE(b2DefaultQueryFilter, arginfo_b2DefaultQueryFilter)
	ZEND_FE(b2DefaultSurfaceMaterial, arginfo_b2DefaultSurfaceMaterial)
	ZEND_FE(b2DefaultShapeDef, arginfo_b2DefaultShapeDef)
	ZEND_FE(b2DefaultChainDef, arginfo_b2DefaultChainDef)
	ZEND_FE(b2DefaultDistanceJointDef, arginfo_b2DefaultDistanceJointDef)
	ZEND_FE(b2DefaultFilterJointDef, arginfo_b2DefaultFilterJointDef)
	ZEND_FE(b2DefaultMotorJointDef, arginfo_b2DefaultMotorJointDef)
	ZEND_FE(b2DefaultMoverJointDef, arginfo_b2DefaultMoverJointDef)
	ZEND_FE(b2DefaultPogoJointDef, arginfo_b2DefaultPogoJointDef)
	ZEND_FE(b2DefaultPrismaticJointDef, arginfo_b2DefaultPrismaticJointDef)
	ZEND_FE(b2DefaultRevoluteJointDef, arginfo_b2DefaultRevoluteJointDef)
	ZEND_FE(b2DefaultWeldJointDef, arginfo_b2DefaultWeldJointDef)
	ZEND_FE(b2DefaultMotionLockJointDef, arginfo_b2DefaultMotionLockJointDef)
	ZEND_FE(b2DefaultWheelJointDef, arginfo_b2DefaultWheelJointDef)
	ZEND_FE(b2DefaultExplosionDef, arginfo_b2DefaultExplosionDef)
	ZEND_FE(b2GetGraphColor, arginfo_b2GetGraphColor)
	ZEND_FE(b2DefaultDebugDraw, arginfo_b2DefaultDebugDraw)
	ZEND_FE_END
};

static const zend_function_entry class_b2Task_methods[] = {
	ZEND_ME(b2Task, __construct, arginfo_class_b2Task___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2TaskBatch_methods[] = {
	ZEND_ME(b2TaskBatch, __construct, arginfo_class_b2TaskBatch___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2RayResult_methods[] = {
	ZEND_ME(b2RayResult, __construct, arginfo_class_b2RayResult___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2Capacity_methods[] = {
	ZEND_ME(b2Capacity, __construct, arginfo_class_b2Capacity___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2WorldDef_methods[] = {
	ZEND_ME(b2WorldDef, __construct, arginfo_class_b2WorldDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2BodyDef_methods[] = {
	ZEND_ME(b2BodyDef, __construct, arginfo_class_b2BodyDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2Filter_methods[] = {
	ZEND_ME(b2Filter, __construct, arginfo_class_b2Filter___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2QueryFilter_methods[] = {
	ZEND_ME(b2QueryFilter, __construct, arginfo_class_b2QueryFilter___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2SurfaceMaterial_methods[] = {
	ZEND_ME(b2SurfaceMaterial, __construct, arginfo_class_b2SurfaceMaterial___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ShapeDef_methods[] = {
	ZEND_ME(b2ShapeDef, __construct, arginfo_class_b2ShapeDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ChainDef_methods[] = {
	ZEND_ME(b2ChainDef, __construct, arginfo_class_b2ChainDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2Profile_methods[] = {
	ZEND_ME(b2Profile, __construct, arginfo_class_b2Profile___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2Counters_methods[] = {
	ZEND_ME(b2Counters, __construct, arginfo_class_b2Counters___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2JointDef_methods[] = {
	ZEND_ME(b2JointDef, __construct, arginfo_class_b2JointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2DistanceJointDef_methods[] = {
	ZEND_ME(b2DistanceJointDef, __construct, arginfo_class_b2DistanceJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2FilterJointDef_methods[] = {
	ZEND_ME(b2FilterJointDef, __construct, arginfo_class_b2FilterJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2MotorJointDef_methods[] = {
	ZEND_ME(b2MotorJointDef, __construct, arginfo_class_b2MotorJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2MoverJointDef_methods[] = {
	ZEND_ME(b2MoverJointDef, __construct, arginfo_class_b2MoverJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2PogoJointDef_methods[] = {
	ZEND_ME(b2PogoJointDef, __construct, arginfo_class_b2PogoJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2PrismaticJointDef_methods[] = {
	ZEND_ME(b2PrismaticJointDef, __construct, arginfo_class_b2PrismaticJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2RevoluteJointDef_methods[] = {
	ZEND_ME(b2RevoluteJointDef, __construct, arginfo_class_b2RevoluteJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2WeldJointDef_methods[] = {
	ZEND_ME(b2WeldJointDef, __construct, arginfo_class_b2WeldJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2MotionLockJointDef_methods[] = {
	ZEND_ME(b2MotionLockJointDef, __construct, arginfo_class_b2MotionLockJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2WheelJointDef_methods[] = {
	ZEND_ME(b2WheelJointDef, __construct, arginfo_class_b2WheelJointDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ExplosionDef_methods[] = {
	ZEND_ME(b2ExplosionDef, __construct, arginfo_class_b2ExplosionDef___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2SensorBeginTouchEvent_methods[] = {
	ZEND_ME(b2SensorBeginTouchEvent, __construct, arginfo_class_b2SensorBeginTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2SensorEndTouchEvent_methods[] = {
	ZEND_ME(b2SensorEndTouchEvent, __construct, arginfo_class_b2SensorEndTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2SensorEvents_methods[] = {
	ZEND_ME(b2SensorEvents, __construct, arginfo_class_b2SensorEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ContactBeginTouchEvent_methods[] = {
	ZEND_ME(b2ContactBeginTouchEvent, __construct, arginfo_class_b2ContactBeginTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ContactEndTouchEvent_methods[] = {
	ZEND_ME(b2ContactEndTouchEvent, __construct, arginfo_class_b2ContactEndTouchEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ContactHitEvent_methods[] = {
	ZEND_ME(b2ContactHitEvent, __construct, arginfo_class_b2ContactHitEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ContactEvents_methods[] = {
	ZEND_ME(b2ContactEvents, __construct, arginfo_class_b2ContactEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2BodyMoveEvent_methods[] = {
	ZEND_ME(b2BodyMoveEvent, __construct, arginfo_class_b2BodyMoveEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2BodyEvents_methods[] = {
	ZEND_ME(b2BodyEvents, __construct, arginfo_class_b2BodyEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2JointEvent_methods[] = {
	ZEND_ME(b2JointEvent, __construct, arginfo_class_b2JointEvent___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2JointEvents_methods[] = {
	ZEND_ME(b2JointEvents, __construct, arginfo_class_b2JointEvents___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ContactData_methods[] = {
	ZEND_ME(b2ContactData, __construct, arginfo_class_b2ContactData___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2DebugDraw_methods[] = {
	ZEND_ME(b2DebugDraw, __construct, arginfo_class_b2DebugDraw___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ReplayInfo_methods[] = {
	ZEND_ME(b2ReplayInfo, __construct, arginfo_class_b2ReplayInfo___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ReplayQueryInfo_methods[] = {
	ZEND_ME(b2ReplayQueryInfo, __construct, arginfo_class_b2ReplayQueryInfo___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2ReplayQueryHit_methods[] = {
	ZEND_ME(b2ReplayQueryHit, __construct, arginfo_class_b2ReplayQueryHit___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_b2Replay_methods[] = {
	ZEND_ME(b2Replay, __construct, arginfo_class_b2Replay___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static const zend_function_entry class_b2Recording_methods[] = {
	ZEND_ME(b2Recording, __construct, arginfo_class_b2Recording___construct, ZEND_ACC_PRIVATE)
	ZEND_FE_END
};

static void register_types_symbols(int module_number)
{
	REGISTER_DOUBLE_CONSTANT("B2_HUGE", B2_HUGE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_MAX_WORKERS", B2_MAX_WORKERS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_MAX_TASKS", B2_MAX_TASKS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_GRAPH_COLOR_COUNT", B2_GRAPH_COLOR_COUNT, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_LINEAR_SLOP", B2_LINEAR_SLOP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_MAX_WORLDS", B2_MAX_WORLDS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_NAME_LENGTH", B2_NAME_LENGTH, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_MAX_ROTATION", B2_MAX_ROTATION, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_SPECULATIVE_DISTANCE", B2_SPECULATIVE_DISTANCE, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_CONTACT_RECYCLE_DISTANCE", B2_CONTACT_RECYCLE_DISTANCE, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_CONTACT_RECYCLE_COS_ANGLE", B2_CONTACT_RECYCLE_COS_ANGLE, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_MAX_AABB_MARGIN", B2_MAX_AABB_MARGIN, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_AABB_MARGIN_FRACTION", B2_AABB_MARGIN_FRACTION, CONST_PERSISTENT);
	REGISTER_DOUBLE_CONSTANT("B2_TIME_TO_SLEEP", B2_TIME_TO_SLEEP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_MAX_RESTITUTION_ITERATIONS", B2_MAX_RESTITUTION_ITERATIONS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_DEFAULT_CATEGORY_BITS", B2_DEFAULT_CATEGORY_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("B2_DEFAULT_MASK_BITS", (zend_long) B2_DEFAULT_MASK_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskPairs", b2_taskPairs, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskCollide", b2_taskCollide, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskTreeRebuild", b2_taskTreeRebuild, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskIslandSplit", b2_taskIslandSplit, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskSolver", b2_taskSolver, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskFinalize", b2_taskFinalize, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskContinuous", b2_taskContinuous, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskSensors", b2_taskSensors, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_taskTypeCount", b2_taskTypeCount, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_staticBody", b2_staticBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_kinematicBody", b2_kinematicBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_dynamicBody", b2_dynamicBody, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_bodyTypeCount", b2_bodyTypeCount, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_circleShape", b2_circleShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_capsuleShape", b2_capsuleShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_segmentShape", b2_segmentShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_polygonShape", b2_polygonShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_chainSegmentShape", b2_chainSegmentShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_shapeTypeCount", b2_shapeTypeCount, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_distanceJoint", b2_distanceJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_filterJoint", b2_filterJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_motorJoint", b2_motorJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_moverJoint", b2_moverJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_pogoJoint", b2_pogoJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_prismaticJoint", b2_prismaticJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_revoluteJoint", b2_revoluteJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_weldJoint", b2_weldJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_wheelJoint", b2_wheelJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_motionLockJoint", b2_motionLockJoint, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorAliceBlue", b2_colorAliceBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorAntiqueWhite", b2_colorAntiqueWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorAqua", b2_colorAqua, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorAquamarine", b2_colorAquamarine, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorAzure", b2_colorAzure, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBeige", b2_colorBeige, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBisque", b2_colorBisque, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBlack", b2_colorBlack, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBlanchedAlmond", b2_colorBlanchedAlmond, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBlue", b2_colorBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBlueViolet", b2_colorBlueViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBrown", b2_colorBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBurlywood", b2_colorBurlywood, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCadetBlue", b2_colorCadetBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorChartreuse", b2_colorChartreuse, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorChocolate", b2_colorChocolate, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCoral", b2_colorCoral, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCornflowerBlue", b2_colorCornflowerBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCornsilk", b2_colorCornsilk, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCrimson", b2_colorCrimson, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorCyan", b2_colorCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkBlue", b2_colorDarkBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkCyan", b2_colorDarkCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkGoldenRod", b2_colorDarkGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkGray", b2_colorDarkGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkGreen", b2_colorDarkGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkKhaki", b2_colorDarkKhaki, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkMagenta", b2_colorDarkMagenta, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkOliveGreen", b2_colorDarkOliveGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkOrange", b2_colorDarkOrange, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkOrchid", b2_colorDarkOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkRed", b2_colorDarkRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkSalmon", b2_colorDarkSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkSeaGreen", b2_colorDarkSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkSlateBlue", b2_colorDarkSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkSlateGray", b2_colorDarkSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkTurquoise", b2_colorDarkTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDarkViolet", b2_colorDarkViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDeepPink", b2_colorDeepPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDeepSkyBlue", b2_colorDeepSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDimGray", b2_colorDimGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorDodgerBlue", b2_colorDodgerBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorFireBrick", b2_colorFireBrick, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorFloralWhite", b2_colorFloralWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorForestGreen", b2_colorForestGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorFuchsia", b2_colorFuchsia, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGainsboro", b2_colorGainsboro, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGhostWhite", b2_colorGhostWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGold", b2_colorGold, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGoldenRod", b2_colorGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGray", b2_colorGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGreen", b2_colorGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorGreenYellow", b2_colorGreenYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorHoneyDew", b2_colorHoneyDew, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorHotPink", b2_colorHotPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorIndianRed", b2_colorIndianRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorIndigo", b2_colorIndigo, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorIvory", b2_colorIvory, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorKhaki", b2_colorKhaki, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLavender", b2_colorLavender, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLavenderBlush", b2_colorLavenderBlush, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLawnGreen", b2_colorLawnGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLemonChiffon", b2_colorLemonChiffon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightBlue", b2_colorLightBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightCoral", b2_colorLightCoral, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightCyan", b2_colorLightCyan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightGoldenRodYellow", b2_colorLightGoldenRodYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightGray", b2_colorLightGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightGreen", b2_colorLightGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightPink", b2_colorLightPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightSalmon", b2_colorLightSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightSeaGreen", b2_colorLightSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightSkyBlue", b2_colorLightSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightSlateGray", b2_colorLightSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightSteelBlue", b2_colorLightSteelBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLightYellow", b2_colorLightYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLime", b2_colorLime, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLimeGreen", b2_colorLimeGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorLinen", b2_colorLinen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMagenta", b2_colorMagenta, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMaroon", b2_colorMaroon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumAquaMarine", b2_colorMediumAquaMarine, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumBlue", b2_colorMediumBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumOrchid", b2_colorMediumOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumPurple", b2_colorMediumPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumSeaGreen", b2_colorMediumSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumSlateBlue", b2_colorMediumSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumSpringGreen", b2_colorMediumSpringGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumTurquoise", b2_colorMediumTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMediumVioletRed", b2_colorMediumVioletRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMidnightBlue", b2_colorMidnightBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMintCream", b2_colorMintCream, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMistyRose", b2_colorMistyRose, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorMoccasin", b2_colorMoccasin, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorNavajoWhite", b2_colorNavajoWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorNavy", b2_colorNavy, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOldLace", b2_colorOldLace, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOlive", b2_colorOlive, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOliveDrab", b2_colorOliveDrab, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOrange", b2_colorOrange, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOrangeRed", b2_colorOrangeRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorOrchid", b2_colorOrchid, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPaleGoldenRod", b2_colorPaleGoldenRod, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPaleGreen", b2_colorPaleGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPaleTurquoise", b2_colorPaleTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPaleVioletRed", b2_colorPaleVioletRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPapayaWhip", b2_colorPapayaWhip, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPeachPuff", b2_colorPeachPuff, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPeru", b2_colorPeru, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPink", b2_colorPink, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPlum", b2_colorPlum, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPowderBlue", b2_colorPowderBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorPurple", b2_colorPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorRebeccaPurple", b2_colorRebeccaPurple, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorRed", b2_colorRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorRosyBrown", b2_colorRosyBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorRoyalBlue", b2_colorRoyalBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSaddleBrown", b2_colorSaddleBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSalmon", b2_colorSalmon, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSandyBrown", b2_colorSandyBrown, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSeaGreen", b2_colorSeaGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSeaShell", b2_colorSeaShell, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSienna", b2_colorSienna, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSilver", b2_colorSilver, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSkyBlue", b2_colorSkyBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSlateBlue", b2_colorSlateBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSlateGray", b2_colorSlateGray, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSnow", b2_colorSnow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSpringGreen", b2_colorSpringGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorSteelBlue", b2_colorSteelBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorTan", b2_colorTan, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorTeal", b2_colorTeal, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorThistle", b2_colorThistle, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorTomato", b2_colorTomato, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorTurquoise", b2_colorTurquoise, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorViolet", b2_colorViolet, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorWheat", b2_colorWheat, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorWhite", b2_colorWhite, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorWhiteSmoke", b2_colorWhiteSmoke, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorYellow", b2_colorYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorYellowGreen", b2_colorYellowGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBox2DRed", b2_colorBox2DRed, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBox2DBlue", b2_colorBox2DBlue, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBox2DGreen", b2_colorBox2DGreen, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_colorBox2DYellow", b2_colorBox2DYellow, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryOverlapAABB", b2_replayQueryOverlapAABB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryOverlapShape", b2_replayQueryOverlapShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryCastRay", b2_replayQueryCastRay, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryCastShape", b2_replayQueryCastShape, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryCollideMover", b2_replayQueryCollideMover, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryCastRayClosest", b2_replayQueryCastRayClosest, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("b2_replayQueryCastMover", b2_replayQueryCastMover, CONST_PERSISTENT);
}

static zend_class_entry *register_class_b2Task(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Task", class_b2Task_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_fcn_default_value;
	ZVAL_NULL(&property_fcn_default_value);
	zend_string *property_fcn_name = zend_string_init("fcn", sizeof("fcn") - 1, 1);
	zend_string *property_fcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_fcn_name, &property_fcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_fcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_fcn_name);

	zval property_context_default_value;
	ZVAL_LONG(&property_context_default_value, 0);
	zend_string *property_context_name = zend_string_init("context", sizeof("context") - 1, 1);
	zend_declare_typed_property(class_entry, property_context_name, &property_context_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_context_name);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_deferred_default_value;
	ZVAL_FALSE(&property_deferred_default_value);
	zend_string *property_deferred_name = zend_string_init("deferred", sizeof("deferred") - 1, 1);
	zend_declare_typed_property(class_entry, property_deferred_name, &property_deferred_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_deferred_name);

	return class_entry;
}

static zend_class_entry *register_class_b2TaskBatch(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2TaskBatch", class_b2TaskBatch_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_tasks_default_value;
	ZVAL_EMPTY_ARRAY(&property_tasks_default_value);
	zend_string *property_tasks_name = zend_string_init("tasks", sizeof("tasks") - 1, 1);
	zend_declare_typed_property(class_entry, property_tasks_name, &property_tasks_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_tasks_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	zval property_joinTasks_default_value;
	ZVAL_EMPTY_ARRAY(&property_joinTasks_default_value);
	zend_string *property_joinTasks_name = zend_string_init("joinTasks", sizeof("joinTasks") - 1, 1);
	zend_declare_typed_property(class_entry, property_joinTasks_name, &property_joinTasks_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_joinTasks_name);

	zval property_joinCount_default_value;
	ZVAL_LONG(&property_joinCount_default_value, 0);
	zend_string *property_joinCount_name = zend_string_init("joinCount", sizeof("joinCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_joinCount_name, &property_joinCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_joinCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2RayResult(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2RayResult", class_b2RayResult_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b2Vec2, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b2Vec2, 0, 0));
	zend_string_release(property_normal_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	zval property_nodeVisits_default_value;
	ZVAL_LONG(&property_nodeVisits_default_value, 0);
	zend_string *property_nodeVisits_name = zend_string_init("nodeVisits", sizeof("nodeVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_nodeVisits_name, &property_nodeVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_nodeVisits_name);

	zval property_leafVisits_default_value;
	ZVAL_LONG(&property_leafVisits_default_value, 0);
	zend_string *property_leafVisits_name = zend_string_init("leafVisits", sizeof("leafVisits") - 1, 1);
	zend_declare_typed_property(class_entry, property_leafVisits_name, &property_leafVisits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_leafVisits_name);

	zval property_hit_default_value;
	ZVAL_FALSE(&property_hit_default_value);
	zend_string *property_hit_name = zend_string_init("hit", sizeof("hit") - 1, 1);
	zend_declare_typed_property(class_entry, property_hit_name, &property_hit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_hit_name);

	return class_entry;
}

static zend_class_entry *register_class_b2Capacity(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Capacity", class_b2Capacity_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_staticShapeCount_default_value;
	ZVAL_LONG(&property_staticShapeCount_default_value, 0);
	zend_string *property_staticShapeCount_name = zend_string_init("staticShapeCount", sizeof("staticShapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticShapeCount_name, &property_staticShapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticShapeCount_name);

	zval property_dynamicShapeCount_default_value;
	ZVAL_LONG(&property_dynamicShapeCount_default_value, 0);
	zend_string *property_dynamicShapeCount_name = zend_string_init("dynamicShapeCount", sizeof("dynamicShapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_dynamicShapeCount_name, &property_dynamicShapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_dynamicShapeCount_name);

	zval property_staticBodyCount_default_value;
	ZVAL_LONG(&property_staticBodyCount_default_value, 0);
	zend_string *property_staticBodyCount_name = zend_string_init("staticBodyCount", sizeof("staticBodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticBodyCount_name, &property_staticBodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticBodyCount_name);

	zval property_dynamicBodyCount_default_value;
	ZVAL_LONG(&property_dynamicBodyCount_default_value, 0);
	zend_string *property_dynamicBodyCount_name = zend_string_init("dynamicBodyCount", sizeof("dynamicBodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_dynamicBodyCount_name, &property_dynamicBodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_dynamicBodyCount_name);

	zval property_contactCount_default_value;
	ZVAL_LONG(&property_contactCount_default_value, 0);
	zend_string *property_contactCount_name = zend_string_init("contactCount", sizeof("contactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactCount_name, &property_contactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_contactCount_name);

	zval property_arenaByteCount_default_value;
	ZVAL_LONG(&property_arenaByteCount_default_value, 0);
	zend_string *property_arenaByteCount_name = zend_string_init("arenaByteCount", sizeof("arenaByteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_arenaByteCount_name, &property_arenaByteCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_arenaByteCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2WorldDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2WorldDef", class_b2WorldDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_gravity_default_value;
	ZVAL_UNDEF(&property_gravity_default_value);
	zend_string *property_gravity_name = zend_string_init("gravity", sizeof("gravity") - 1, 1);
	zend_string *property_gravity_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_gravity_name, &property_gravity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_gravity_class_b2Vec2, 0, 0));
	zend_string_release(property_gravity_name);

	zval property_restitutionThreshold_default_value;
	ZVAL_DOUBLE(&property_restitutionThreshold_default_value, 0.0);
	zend_string *property_restitutionThreshold_name = zend_string_init("restitutionThreshold", sizeof("restitutionThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitutionThreshold_name, &property_restitutionThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restitutionThreshold_name);

	zval property_restitutionIterations_default_value;
	ZVAL_LONG(&property_restitutionIterations_default_value, 0);
	zend_string *property_restitutionIterations_name = zend_string_init("restitutionIterations", sizeof("restitutionIterations") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitutionIterations_name, &property_restitutionIterations_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_restitutionIterations_name);

	zval property_enableRestitutionPropagation_default_value;
	ZVAL_FALSE(&property_enableRestitutionPropagation_default_value);
	zend_string *property_enableRestitutionPropagation_name = zend_string_init("enableRestitutionPropagation", sizeof("enableRestitutionPropagation") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableRestitutionPropagation_name, &property_enableRestitutionPropagation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableRestitutionPropagation_name);

	zval property_hitEventThreshold_default_value;
	ZVAL_DOUBLE(&property_hitEventThreshold_default_value, 0.0);
	zend_string *property_hitEventThreshold_name = zend_string_init("hitEventThreshold", sizeof("hitEventThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEventThreshold_name, &property_hitEventThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hitEventThreshold_name);

	zval property_contactHertz_default_value;
	ZVAL_DOUBLE(&property_contactHertz_default_value, 0.0);
	zend_string *property_contactHertz_name = zend_string_init("contactHertz", sizeof("contactHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactHertz_name, &property_contactHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactHertz_name);

	zval property_contactDampingRatio_default_value;
	ZVAL_DOUBLE(&property_contactDampingRatio_default_value, 0.0);
	zend_string *property_contactDampingRatio_name = zend_string_init("contactDampingRatio", sizeof("contactDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactDampingRatio_name, &property_contactDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactDampingRatio_name);

	zval property_contactSpeed_default_value;
	ZVAL_DOUBLE(&property_contactSpeed_default_value, 0.0);
	zend_string *property_contactSpeed_name = zend_string_init("contactSpeed", sizeof("contactSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactSpeed_name, &property_contactSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_contactSpeed_name);

	zval property_maximumLinearSpeed_default_value;
	ZVAL_DOUBLE(&property_maximumLinearSpeed_default_value, 0.0);
	zend_string *property_maximumLinearSpeed_name = zend_string_init("maximumLinearSpeed", sizeof("maximumLinearSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_maximumLinearSpeed_name, &property_maximumLinearSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maximumLinearSpeed_name);

	zval property_frictionCallback_default_value;
	ZVAL_NULL(&property_frictionCallback_default_value);
	zend_string *property_frictionCallback_name = zend_string_init("frictionCallback", sizeof("frictionCallback") - 1, 1);
	zend_string *property_frictionCallback_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_frictionCallback_name, &property_frictionCallback_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_frictionCallback_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_frictionCallback_name);

	zval property_restitutionCallback_default_value;
	ZVAL_NULL(&property_restitutionCallback_default_value);
	zend_string *property_restitutionCallback_name = zend_string_init("restitutionCallback", sizeof("restitutionCallback") - 1, 1);
	zend_string *property_restitutionCallback_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_restitutionCallback_name, &property_restitutionCallback_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_restitutionCallback_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_restitutionCallback_name);

	zval property_enableSleep_default_value;
	ZVAL_FALSE(&property_enableSleep_default_value);
	zend_string *property_enableSleep_name = zend_string_init("enableSleep", sizeof("enableSleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSleep_name, &property_enableSleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSleep_name);

	zval property_enableContinuous_default_value;
	ZVAL_FALSE(&property_enableContinuous_default_value);
	zend_string *property_enableContinuous_name = zend_string_init("enableContinuous", sizeof("enableContinuous") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContinuous_name, &property_enableContinuous_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContinuous_name);

	zval property_workerCount_default_value;
	ZVAL_LONG(&property_workerCount_default_value, 0);
	zend_string *property_workerCount_name = zend_string_init("workerCount", sizeof("workerCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_workerCount_name, &property_workerCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_workerCount_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_capacity_default_value;
	ZVAL_UNDEF(&property_capacity_default_value);
	zend_string *property_capacity_name = zend_string_init("capacity", sizeof("capacity") - 1, 1);
	zend_string *property_capacity_class_b2Capacity = zend_string_init("b2Capacity", sizeof("b2Capacity")-1, 1);
	zend_declare_typed_property(class_entry, property_capacity_name, &property_capacity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_capacity_class_b2Capacity, 0, 0));
	zend_string_release(property_capacity_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2BodyDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2BodyDef", class_b2BodyDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_position_default_value;
	ZVAL_UNDEF(&property_position_default_value);
	zend_string *property_position_name = zend_string_init("position", sizeof("position") - 1, 1);
	zend_string *property_position_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_position_name, &property_position_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_position_class_b2Vec2, 0, 0));
	zend_string_release(property_position_name);

	zval property_rotation_default_value;
	ZVAL_UNDEF(&property_rotation_default_value);
	zend_string *property_rotation_name = zend_string_init("rotation", sizeof("rotation") - 1, 1);
	zend_string *property_rotation_class_b2Rot = zend_string_init("b2Rot", sizeof("b2Rot")-1, 1);
	zend_declare_typed_property(class_entry, property_rotation_name, &property_rotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_rotation_class_b2Rot, 0, 0));
	zend_string_release(property_rotation_name);

	zval property_linearVelocity_default_value;
	ZVAL_UNDEF(&property_linearVelocity_default_value);
	zend_string *property_linearVelocity_name = zend_string_init("linearVelocity", sizeof("linearVelocity") - 1, 1);
	zend_string *property_linearVelocity_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_linearVelocity_name, &property_linearVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_linearVelocity_class_b2Vec2, 0, 0));
	zend_string_release(property_linearVelocity_name);

	zval property_angularVelocity_default_value;
	ZVAL_DOUBLE(&property_angularVelocity_default_value, 0.0);
	zend_string *property_angularVelocity_name = zend_string_init("angularVelocity", sizeof("angularVelocity") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularVelocity_name, &property_angularVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularVelocity_name);

	zval property_linearDamping_default_value;
	ZVAL_DOUBLE(&property_linearDamping_default_value, 0.0);
	zend_string *property_linearDamping_name = zend_string_init("linearDamping", sizeof("linearDamping") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDamping_name, &property_linearDamping_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDamping_name);

	zval property_angularDamping_default_value;
	ZVAL_DOUBLE(&property_angularDamping_default_value, 0.0);
	zend_string *property_angularDamping_name = zend_string_init("angularDamping", sizeof("angularDamping") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDamping_name, &property_angularDamping_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDamping_name);

	zval property_gravityScale_default_value;
	ZVAL_DOUBLE(&property_gravityScale_default_value, 0.0);
	zend_string *property_gravityScale_name = zend_string_init("gravityScale", sizeof("gravityScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_gravityScale_name, &property_gravityScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_gravityScale_name);

	zval property_sleepThreshold_default_value;
	ZVAL_DOUBLE(&property_sleepThreshold_default_value, 0.0);
	zend_string *property_sleepThreshold_name = zend_string_init("sleepThreshold", sizeof("sleepThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_sleepThreshold_name, &property_sleepThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sleepThreshold_name);

	zval property_safetyFactor_default_value;
	ZVAL_DOUBLE(&property_safetyFactor_default_value, 0.0);
	zend_string *property_safetyFactor_name = zend_string_init("safetyFactor", sizeof("safetyFactor") - 1, 1);
	zend_declare_typed_property(class_entry, property_safetyFactor_name, &property_safetyFactor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_safetyFactor_name);

	zval property_name_default_value;
	ZVAL_NULL(&property_name_default_value);
	zend_string *property_name_name = zend_string_init("name", sizeof("name") - 1, 1);
	zend_declare_typed_property(class_entry, property_name_name, &property_name_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING|MAY_BE_NULL));
	zend_string_release(property_name_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_fixedRotation_default_value;
	ZVAL_FALSE(&property_fixedRotation_default_value);
	zend_string *property_fixedRotation_name = zend_string_init("fixedRotation", sizeof("fixedRotation") - 1, 1);
	zend_declare_typed_property(class_entry, property_fixedRotation_name, &property_fixedRotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_fixedRotation_name);

	zval property_enableSleep_default_value;
	ZVAL_FALSE(&property_enableSleep_default_value);
	zend_string *property_enableSleep_name = zend_string_init("enableSleep", sizeof("enableSleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSleep_name, &property_enableSleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSleep_name);

	zval property_isAwake_default_value;
	ZVAL_FALSE(&property_isAwake_default_value);
	zend_string *property_isAwake_name = zend_string_init("isAwake", sizeof("isAwake") - 1, 1);
	zend_declare_typed_property(class_entry, property_isAwake_name, &property_isAwake_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isAwake_name);

	zval property_isBullet_default_value;
	ZVAL_FALSE(&property_isBullet_default_value);
	zend_string *property_isBullet_name = zend_string_init("isBullet", sizeof("isBullet") - 1, 1);
	zend_declare_typed_property(class_entry, property_isBullet_name, &property_isBullet_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isBullet_name);

	zval property_isEnabled_default_value;
	ZVAL_FALSE(&property_isEnabled_default_value);
	zend_string *property_isEnabled_name = zend_string_init("isEnabled", sizeof("isEnabled") - 1, 1);
	zend_declare_typed_property(class_entry, property_isEnabled_name, &property_isEnabled_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isEnabled_name);

	zval property_allowFastRotation_default_value;
	ZVAL_FALSE(&property_allowFastRotation_default_value);
	zend_string *property_allowFastRotation_name = zend_string_init("allowFastRotation", sizeof("allowFastRotation") - 1, 1);
	zend_declare_typed_property(class_entry, property_allowFastRotation_name, &property_allowFastRotation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_allowFastRotation_name);

	zval property_enableContactRecycling_default_value;
	ZVAL_FALSE(&property_enableContactRecycling_default_value);
	zend_string *property_enableContactRecycling_name = zend_string_init("enableContactRecycling", sizeof("enableContactRecycling") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContactRecycling_name, &property_enableContactRecycling_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContactRecycling_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2Filter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Filter", class_b2Filter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_categoryBits_default_value;
	ZVAL_LONG(&property_categoryBits_default_value, 0);
	zend_string *property_categoryBits_name = zend_string_init("categoryBits", sizeof("categoryBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_categoryBits_name, &property_categoryBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_categoryBits_name);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	zval property_groupIndex_default_value;
	ZVAL_LONG(&property_groupIndex_default_value, 0);
	zend_string *property_groupIndex_name = zend_string_init("groupIndex", sizeof("groupIndex") - 1, 1);
	zend_declare_typed_property(class_entry, property_groupIndex_name, &property_groupIndex_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_groupIndex_name);

	return class_entry;
}

static zend_class_entry *register_class_b2QueryFilter(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2QueryFilter", class_b2QueryFilter_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_categoryBits_default_value;
	ZVAL_LONG(&property_categoryBits_default_value, 0);
	zend_string *property_categoryBits_name = zend_string_init("categoryBits", sizeof("categoryBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_categoryBits_name, &property_categoryBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_categoryBits_name);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	return class_entry;
}

static zend_class_entry *register_class_b2SurfaceMaterial(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2SurfaceMaterial", class_b2SurfaceMaterial_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_friction_default_value;
	ZVAL_DOUBLE(&property_friction_default_value, 0.0);
	zend_string *property_friction_name = zend_string_init("friction", sizeof("friction") - 1, 1);
	zend_declare_typed_property(class_entry, property_friction_name, &property_friction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_friction_name);

	zval property_restitution_default_value;
	ZVAL_DOUBLE(&property_restitution_default_value, 0.0);
	zend_string *property_restitution_name = zend_string_init("restitution", sizeof("restitution") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitution_name, &property_restitution_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restitution_name);

	zval property_rollingResistance_default_value;
	ZVAL_DOUBLE(&property_rollingResistance_default_value, 0.0);
	zend_string *property_rollingResistance_name = zend_string_init("rollingResistance", sizeof("rollingResistance") - 1, 1);
	zend_declare_typed_property(class_entry, property_rollingResistance_name, &property_rollingResistance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_rollingResistance_name);

	zval property_tangentSpeed_default_value;
	ZVAL_DOUBLE(&property_tangentSpeed_default_value, 0.0);
	zend_string *property_tangentSpeed_name = zend_string_init("tangentSpeed", sizeof("tangentSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_tangentSpeed_name, &property_tangentSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_tangentSpeed_name);

	zval property_userMaterialId_default_value;
	ZVAL_LONG(&property_userMaterialId_default_value, 0);
	zend_string *property_userMaterialId_name = zend_string_init("userMaterialId", sizeof("userMaterialId") - 1, 1);
	zend_declare_typed_property(class_entry, property_userMaterialId_name, &property_userMaterialId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userMaterialId_name);

	zval property_customColor_default_value;
	ZVAL_LONG(&property_customColor_default_value, 0);
	zend_string *property_customColor_name = zend_string_init("customColor", sizeof("customColor") - 1, 1);
	zend_declare_typed_property(class_entry, property_customColor_name, &property_customColor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_customColor_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ShapeDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ShapeDef", class_b2ShapeDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_material_default_value;
	ZVAL_UNDEF(&property_material_default_value);
	zend_string *property_material_name = zend_string_init("material", sizeof("material") - 1, 1);
	zend_string *property_material_class_b2SurfaceMaterial = zend_string_init("b2SurfaceMaterial", sizeof("b2SurfaceMaterial")-1, 1);
	zend_declare_typed_property(class_entry, property_material_name, &property_material_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_material_class_b2SurfaceMaterial, 0, 0));
	zend_string_release(property_material_name);

	zval property_density_default_value;
	ZVAL_DOUBLE(&property_density_default_value, 0.0);
	zend_string *property_density_name = zend_string_init("density", sizeof("density") - 1, 1);
	zend_declare_typed_property(class_entry, property_density_name, &property_density_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_density_name);

	zval property_filter_default_value;
	ZVAL_UNDEF(&property_filter_default_value);
	zend_string *property_filter_name = zend_string_init("filter", sizeof("filter") - 1, 1);
	zend_string *property_filter_class_b2Filter = zend_string_init("b2Filter", sizeof("b2Filter")-1, 1);
	zend_declare_typed_property(class_entry, property_filter_name, &property_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_filter_class_b2Filter, 0, 0));
	zend_string_release(property_filter_name);

	zval property_enableCustomFiltering_default_value;
	ZVAL_FALSE(&property_enableCustomFiltering_default_value);
	zend_string *property_enableCustomFiltering_name = zend_string_init("enableCustomFiltering", sizeof("enableCustomFiltering") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableCustomFiltering_name, &property_enableCustomFiltering_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableCustomFiltering_name);

	zval property_isSensor_default_value;
	ZVAL_FALSE(&property_isSensor_default_value);
	zend_string *property_isSensor_name = zend_string_init("isSensor", sizeof("isSensor") - 1, 1);
	zend_declare_typed_property(class_entry, property_isSensor_name, &property_isSensor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isSensor_name);

	zval property_enableSensorEvents_default_value;
	ZVAL_FALSE(&property_enableSensorEvents_default_value);
	zend_string *property_enableSensorEvents_name = zend_string_init("enableSensorEvents", sizeof("enableSensorEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSensorEvents_name, &property_enableSensorEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSensorEvents_name);

	zval property_enableContactEvents_default_value;
	ZVAL_FALSE(&property_enableContactEvents_default_value);
	zend_string *property_enableContactEvents_name = zend_string_init("enableContactEvents", sizeof("enableContactEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableContactEvents_name, &property_enableContactEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableContactEvents_name);

	zval property_enableHitEvents_default_value;
	ZVAL_FALSE(&property_enableHitEvents_default_value);
	zend_string *property_enableHitEvents_name = zend_string_init("enableHitEvents", sizeof("enableHitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableHitEvents_name, &property_enableHitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableHitEvents_name);

	zval property_enablePreSolveEvents_default_value;
	ZVAL_FALSE(&property_enablePreSolveEvents_default_value);
	zend_string *property_enablePreSolveEvents_name = zend_string_init("enablePreSolveEvents", sizeof("enablePreSolveEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enablePreSolveEvents_name, &property_enablePreSolveEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enablePreSolveEvents_name);

	zval property_invokeContactCreation_default_value;
	ZVAL_FALSE(&property_invokeContactCreation_default_value);
	zend_string *property_invokeContactCreation_name = zend_string_init("invokeContactCreation", sizeof("invokeContactCreation") - 1, 1);
	zend_declare_typed_property(class_entry, property_invokeContactCreation_name, &property_invokeContactCreation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_invokeContactCreation_name);

	zval property_updateBodyMass_default_value;
	ZVAL_FALSE(&property_updateBodyMass_default_value);
	zend_string *property_updateBodyMass_name = zend_string_init("updateBodyMass", sizeof("updateBodyMass") - 1, 1);
	zend_declare_typed_property(class_entry, property_updateBodyMass_name, &property_updateBodyMass_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_updateBodyMass_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ChainDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ChainDef", class_b2ChainDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_points_default_value;
	ZVAL_EMPTY_ARRAY(&property_points_default_value);
	zend_string *property_points_name = zend_string_init("points", sizeof("points") - 1, 1);
	zend_declare_typed_property(class_entry, property_points_name, &property_points_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_points_name);

	zval property_pointCount_default_value;
	ZVAL_LONG(&property_pointCount_default_value, 0);
	zend_string *property_pointCount_name = zend_string_init("pointCount", sizeof("pointCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_pointCount_name, &property_pointCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_pointCount_name);

	zval property_ghost1_default_value;
	ZVAL_UNDEF(&property_ghost1_default_value);
	zend_string *property_ghost1_name = zend_string_init("ghost1", sizeof("ghost1") - 1, 1);
	zend_string *property_ghost1_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_ghost1_name, &property_ghost1_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_ghost1_class_b2Vec2, 0, 0));
	zend_string_release(property_ghost1_name);

	zval property_ghost2_default_value;
	ZVAL_UNDEF(&property_ghost2_default_value);
	zend_string *property_ghost2_name = zend_string_init("ghost2", sizeof("ghost2") - 1, 1);
	zend_string *property_ghost2_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_ghost2_name, &property_ghost2_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_ghost2_class_b2Vec2, 0, 0));
	zend_string_release(property_ghost2_name);

	zval property_materials_default_value;
	ZVAL_EMPTY_ARRAY(&property_materials_default_value);
	zend_string *property_materials_name = zend_string_init("materials", sizeof("materials") - 1, 1);
	zend_declare_typed_property(class_entry, property_materials_name, &property_materials_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_materials_name);

	zval property_materialCount_default_value;
	ZVAL_LONG(&property_materialCount_default_value, 0);
	zend_string *property_materialCount_name = zend_string_init("materialCount", sizeof("materialCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_materialCount_name, &property_materialCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_materialCount_name);

	zval property_filter_default_value;
	ZVAL_UNDEF(&property_filter_default_value);
	zend_string *property_filter_name = zend_string_init("filter", sizeof("filter") - 1, 1);
	zend_string *property_filter_class_b2Filter = zend_string_init("b2Filter", sizeof("b2Filter")-1, 1);
	zend_declare_typed_property(class_entry, property_filter_name, &property_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_filter_class_b2Filter, 0, 0));
	zend_string_release(property_filter_name);

	zval property_isLoop_default_value;
	ZVAL_FALSE(&property_isLoop_default_value);
	zend_string *property_isLoop_name = zend_string_init("isLoop", sizeof("isLoop") - 1, 1);
	zend_declare_typed_property(class_entry, property_isLoop_name, &property_isLoop_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_isLoop_name);

	zval property_enableSensorEvents_default_value;
	ZVAL_FALSE(&property_enableSensorEvents_default_value);
	zend_string *property_enableSensorEvents_name = zend_string_init("enableSensorEvents", sizeof("enableSensorEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSensorEvents_name, &property_enableSensorEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSensorEvents_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2Profile(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Profile", class_b2Profile_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_step_default_value;
	ZVAL_DOUBLE(&property_step_default_value, 0.0);
	zend_string *property_step_name = zend_string_init("step", sizeof("step") - 1, 1);
	zend_declare_typed_property(class_entry, property_step_name, &property_step_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_step_name);

	zval property_pairs_default_value;
	ZVAL_DOUBLE(&property_pairs_default_value, 0.0);
	zend_string *property_pairs_name = zend_string_init("pairs", sizeof("pairs") - 1, 1);
	zend_declare_typed_property(class_entry, property_pairs_name, &property_pairs_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_pairs_name);

	zval property_collide_default_value;
	ZVAL_DOUBLE(&property_collide_default_value, 0.0);
	zend_string *property_collide_name = zend_string_init("collide", sizeof("collide") - 1, 1);
	zend_declare_typed_property(class_entry, property_collide_name, &property_collide_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_collide_name);

	zval property_solve_default_value;
	ZVAL_DOUBLE(&property_solve_default_value, 0.0);
	zend_string *property_solve_name = zend_string_init("solve", sizeof("solve") - 1, 1);
	zend_declare_typed_property(class_entry, property_solve_name, &property_solve_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solve_name);

	zval property_solverSetup_default_value;
	ZVAL_DOUBLE(&property_solverSetup_default_value, 0.0);
	zend_string *property_solverSetup_name = zend_string_init("solverSetup", sizeof("solverSetup") - 1, 1);
	zend_declare_typed_property(class_entry, property_solverSetup_name, &property_solverSetup_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solverSetup_name);

	zval property_constraints_default_value;
	ZVAL_DOUBLE(&property_constraints_default_value, 0.0);
	zend_string *property_constraints_name = zend_string_init("constraints", sizeof("constraints") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraints_name, &property_constraints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraints_name);

	zval property_prepareConstraints_default_value;
	ZVAL_DOUBLE(&property_prepareConstraints_default_value, 0.0);
	zend_string *property_prepareConstraints_name = zend_string_init("prepareConstraints", sizeof("prepareConstraints") - 1, 1);
	zend_declare_typed_property(class_entry, property_prepareConstraints_name, &property_prepareConstraints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_prepareConstraints_name);

	zval property_integrateVelocities_default_value;
	ZVAL_DOUBLE(&property_integrateVelocities_default_value, 0.0);
	zend_string *property_integrateVelocities_name = zend_string_init("integrateVelocities", sizeof("integrateVelocities") - 1, 1);
	zend_declare_typed_property(class_entry, property_integrateVelocities_name, &property_integrateVelocities_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_integrateVelocities_name);

	zval property_warmStart_default_value;
	ZVAL_DOUBLE(&property_warmStart_default_value, 0.0);
	zend_string *property_warmStart_name = zend_string_init("warmStart", sizeof("warmStart") - 1, 1);
	zend_declare_typed_property(class_entry, property_warmStart_name, &property_warmStart_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_warmStart_name);

	zval property_solveImpulses_default_value;
	ZVAL_DOUBLE(&property_solveImpulses_default_value, 0.0);
	zend_string *property_solveImpulses_name = zend_string_init("solveImpulses", sizeof("solveImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_solveImpulses_name, &property_solveImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_solveImpulses_name);

	zval property_integratePositions_default_value;
	ZVAL_DOUBLE(&property_integratePositions_default_value, 0.0);
	zend_string *property_integratePositions_name = zend_string_init("integratePositions", sizeof("integratePositions") - 1, 1);
	zend_declare_typed_property(class_entry, property_integratePositions_name, &property_integratePositions_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_integratePositions_name);

	zval property_relaxImpulses_default_value;
	ZVAL_DOUBLE(&property_relaxImpulses_default_value, 0.0);
	zend_string *property_relaxImpulses_name = zend_string_init("relaxImpulses", sizeof("relaxImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_relaxImpulses_name, &property_relaxImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_relaxImpulses_name);

	zval property_restitution_default_value;
	ZVAL_DOUBLE(&property_restitution_default_value, 0.0);
	zend_string *property_restitution_name = zend_string_init("restitution", sizeof("restitution") - 1, 1);
	zend_declare_typed_property(class_entry, property_restitution_name, &property_restitution_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restitution_name);

	zval property_storeImpulses_default_value;
	ZVAL_DOUBLE(&property_storeImpulses_default_value, 0.0);
	zend_string *property_storeImpulses_name = zend_string_init("storeImpulses", sizeof("storeImpulses") - 1, 1);
	zend_declare_typed_property(class_entry, property_storeImpulses_name, &property_storeImpulses_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_storeImpulses_name);

	zval property_splitIslands_default_value;
	ZVAL_DOUBLE(&property_splitIslands_default_value, 0.0);
	zend_string *property_splitIslands_name = zend_string_init("splitIslands", sizeof("splitIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_splitIslands_name, &property_splitIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_splitIslands_name);

	zval property_transforms_default_value;
	ZVAL_DOUBLE(&property_transforms_default_value, 0.0);
	zend_string *property_transforms_name = zend_string_init("transforms", sizeof("transforms") - 1, 1);
	zend_declare_typed_property(class_entry, property_transforms_name, &property_transforms_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_transforms_name);

	zval property_sensorHits_default_value;
	ZVAL_DOUBLE(&property_sensorHits_default_value, 0.0);
	zend_string *property_sensorHits_name = zend_string_init("sensorHits", sizeof("sensorHits") - 1, 1);
	zend_declare_typed_property(class_entry, property_sensorHits_name, &property_sensorHits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sensorHits_name);

	zval property_jointEvents_default_value;
	ZVAL_DOUBLE(&property_jointEvents_default_value, 0.0);
	zend_string *property_jointEvents_name = zend_string_init("jointEvents", sizeof("jointEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointEvents_name, &property_jointEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_jointEvents_name);

	zval property_hitEvents_default_value;
	ZVAL_DOUBLE(&property_hitEvents_default_value, 0.0);
	zend_string *property_hitEvents_name = zend_string_init("hitEvents", sizeof("hitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEvents_name, &property_hitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hitEvents_name);

	zval property_refit_default_value;
	ZVAL_DOUBLE(&property_refit_default_value, 0.0);
	zend_string *property_refit_name = zend_string_init("refit", sizeof("refit") - 1, 1);
	zend_declare_typed_property(class_entry, property_refit_name, &property_refit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_refit_name);

	zval property_bullets_default_value;
	ZVAL_DOUBLE(&property_bullets_default_value, 0.0);
	zend_string *property_bullets_name = zend_string_init("bullets", sizeof("bullets") - 1, 1);
	zend_declare_typed_property(class_entry, property_bullets_name, &property_bullets_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_bullets_name);

	zval property_sleepIslands_default_value;
	ZVAL_DOUBLE(&property_sleepIslands_default_value, 0.0);
	zend_string *property_sleepIslands_name = zend_string_init("sleepIslands", sizeof("sleepIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_sleepIslands_name, &property_sleepIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sleepIslands_name);

	zval property_sensors_default_value;
	ZVAL_DOUBLE(&property_sensors_default_value, 0.0);
	zend_string *property_sensors_name = zend_string_init("sensors", sizeof("sensors") - 1, 1);
	zend_declare_typed_property(class_entry, property_sensors_name, &property_sensors_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_sensors_name);

	return class_entry;
}

static zend_class_entry *register_class_b2Counters(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Counters", class_b2Counters_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_byteCount_default_value;
	ZVAL_LONG(&property_byteCount_default_value, 0);
	zend_string *property_byteCount_name = zend_string_init("byteCount", sizeof("byteCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_byteCount_name, &property_byteCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_byteCount_name);

	zval property_bodyCount_default_value;
	ZVAL_LONG(&property_bodyCount_default_value, 0);
	zend_string *property_bodyCount_name = zend_string_init("bodyCount", sizeof("bodyCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_bodyCount_name, &property_bodyCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_bodyCount_name);

	zval property_shapeCount_default_value;
	ZVAL_LONG(&property_shapeCount_default_value, 0);
	zend_string *property_shapeCount_name = zend_string_init("shapeCount", sizeof("shapeCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_shapeCount_name, &property_shapeCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_shapeCount_name);

	zval property_contactCount_default_value;
	ZVAL_LONG(&property_contactCount_default_value, 0);
	zend_string *property_contactCount_name = zend_string_init("contactCount", sizeof("contactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_contactCount_name, &property_contactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_contactCount_name);

	zval property_jointCount_default_value;
	ZVAL_LONG(&property_jointCount_default_value, 0);
	zend_string *property_jointCount_name = zend_string_init("jointCount", sizeof("jointCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointCount_name, &property_jointCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_jointCount_name);

	zval property_islandCount_default_value;
	ZVAL_LONG(&property_islandCount_default_value, 0);
	zend_string *property_islandCount_name = zend_string_init("islandCount", sizeof("islandCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_islandCount_name, &property_islandCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_islandCount_name);

	zval property_stackUsed_default_value;
	ZVAL_LONG(&property_stackUsed_default_value, 0);
	zend_string *property_stackUsed_name = zend_string_init("stackUsed", sizeof("stackUsed") - 1, 1);
	zend_declare_typed_property(class_entry, property_stackUsed_name, &property_stackUsed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_stackUsed_name);

	zval property_staticTreeHeight_default_value;
	ZVAL_LONG(&property_staticTreeHeight_default_value, 0);
	zend_string *property_staticTreeHeight_name = zend_string_init("staticTreeHeight", sizeof("staticTreeHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_staticTreeHeight_name, &property_staticTreeHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_staticTreeHeight_name);

	zval property_treeHeight_default_value;
	ZVAL_LONG(&property_treeHeight_default_value, 0);
	zend_string *property_treeHeight_name = zend_string_init("treeHeight", sizeof("treeHeight") - 1, 1);
	zend_declare_typed_property(class_entry, property_treeHeight_name, &property_treeHeight_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_treeHeight_name);

	zval property_taskCount_default_value;
	ZVAL_LONG(&property_taskCount_default_value, 0);
	zend_string *property_taskCount_name = zend_string_init("taskCount", sizeof("taskCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_taskCount_name, &property_taskCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_taskCount_name);

	zval property_enqueueCount_default_value;
	ZVAL_LONG(&property_enqueueCount_default_value, 0);
	zend_string *property_enqueueCount_name = zend_string_init("enqueueCount", sizeof("enqueueCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_enqueueCount_name, &property_enqueueCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_enqueueCount_name);

	zval property_colorCounts_default_value;
	ZVAL_EMPTY_ARRAY(&property_colorCounts_default_value);
	zend_string *property_colorCounts_name = zend_string_init("colorCounts", sizeof("colorCounts") - 1, 1);
	zend_declare_typed_property(class_entry, property_colorCounts_name, &property_colorCounts_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_colorCounts_name);

	zval property_awakeContactCount_default_value;
	ZVAL_LONG(&property_awakeContactCount_default_value, 0);
	zend_string *property_awakeContactCount_name = zend_string_init("awakeContactCount", sizeof("awakeContactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_awakeContactCount_name, &property_awakeContactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_awakeContactCount_name);

	zval property_recycledContactCount_default_value;
	ZVAL_LONG(&property_recycledContactCount_default_value, 0);
	zend_string *property_recycledContactCount_name = zend_string_init("recycledContactCount", sizeof("recycledContactCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_recycledContactCount_name, &property_recycledContactCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_recycledContactCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2JointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2JointDef", class_b2JointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_bodyIdA_default_value;
	ZVAL_UNDEF(&property_bodyIdA_default_value);
	zend_string *property_bodyIdA_name = zend_string_init("bodyIdA", sizeof("bodyIdA") - 1, 1);
	zend_string *property_bodyIdA_class_b2BodyId = zend_string_init("b2BodyId", sizeof("b2BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyIdA_name, &property_bodyIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyIdA_class_b2BodyId, 0, 0));
	zend_string_release(property_bodyIdA_name);

	zval property_bodyIdB_default_value;
	ZVAL_UNDEF(&property_bodyIdB_default_value);
	zend_string *property_bodyIdB_name = zend_string_init("bodyIdB", sizeof("bodyIdB") - 1, 1);
	zend_string *property_bodyIdB_class_b2BodyId = zend_string_init("b2BodyId", sizeof("b2BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyIdB_name, &property_bodyIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyIdB_class_b2BodyId, 0, 0));
	zend_string_release(property_bodyIdB_name);

	zval property_localFrameA_default_value;
	ZVAL_UNDEF(&property_localFrameA_default_value);
	zend_string *property_localFrameA_name = zend_string_init("localFrameA", sizeof("localFrameA") - 1, 1);
	zend_string *property_localFrameA_class_b2Transform = zend_string_init("b2Transform", sizeof("b2Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_localFrameA_name, &property_localFrameA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_localFrameA_class_b2Transform, 0, 0));
	zend_string_release(property_localFrameA_name);

	zval property_localFrameB_default_value;
	ZVAL_UNDEF(&property_localFrameB_default_value);
	zend_string *property_localFrameB_name = zend_string_init("localFrameB", sizeof("localFrameB") - 1, 1);
	zend_string *property_localFrameB_class_b2Transform = zend_string_init("b2Transform", sizeof("b2Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_localFrameB_name, &property_localFrameB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_localFrameB_class_b2Transform, 0, 0));
	zend_string_release(property_localFrameB_name);

	zval property_forceThreshold_default_value;
	ZVAL_DOUBLE(&property_forceThreshold_default_value, 0.0);
	zend_string *property_forceThreshold_name = zend_string_init("forceThreshold", sizeof("forceThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_forceThreshold_name, &property_forceThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_forceThreshold_name);

	zval property_torqueThreshold_default_value;
	ZVAL_DOUBLE(&property_torqueThreshold_default_value, 0.0);
	zend_string *property_torqueThreshold_name = zend_string_init("torqueThreshold", sizeof("torqueThreshold") - 1, 1);
	zend_declare_typed_property(class_entry, property_torqueThreshold_name, &property_torqueThreshold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_torqueThreshold_name);

	zval property_constraintHertz_default_value;
	ZVAL_DOUBLE(&property_constraintHertz_default_value, 0.0);
	zend_string *property_constraintHertz_name = zend_string_init("constraintHertz", sizeof("constraintHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraintHertz_name, &property_constraintHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraintHertz_name);

	zval property_constraintDampingRatio_default_value;
	ZVAL_DOUBLE(&property_constraintDampingRatio_default_value, 0.0);
	zend_string *property_constraintDampingRatio_name = zend_string_init("constraintDampingRatio", sizeof("constraintDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_constraintDampingRatio_name, &property_constraintDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_constraintDampingRatio_name);

	zval property_drawScale_default_value;
	ZVAL_DOUBLE(&property_drawScale_default_value, 0.0);
	zend_string *property_drawScale_name = zend_string_init("drawScale", sizeof("drawScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawScale_name, &property_drawScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_drawScale_name);

	zval property_collideConnected_default_value;
	ZVAL_FALSE(&property_collideConnected_default_value);
	zend_string *property_collideConnected_name = zend_string_init("collideConnected", sizeof("collideConnected") - 1, 1);
	zend_declare_typed_property(class_entry, property_collideConnected_name, &property_collideConnected_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_collideConnected_name);

	return class_entry;
}

static zend_class_entry *register_class_b2DistanceJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2DistanceJointDef", class_b2DistanceJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_length_default_value;
	ZVAL_DOUBLE(&property_length_default_value, 0.0);
	zend_string *property_length_name = zend_string_init("length", sizeof("length") - 1, 1);
	zend_declare_typed_property(class_entry, property_length_name, &property_length_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_length_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_lowerSpringForce_default_value;
	ZVAL_DOUBLE(&property_lowerSpringForce_default_value, 0.0);
	zend_string *property_lowerSpringForce_name = zend_string_init("lowerSpringForce", sizeof("lowerSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerSpringForce_name, &property_lowerSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerSpringForce_name);

	zval property_upperSpringForce_default_value;
	ZVAL_DOUBLE(&property_upperSpringForce_default_value, 0.0);
	zend_string *property_upperSpringForce_name = zend_string_init("upperSpringForce", sizeof("upperSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperSpringForce_name, &property_upperSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperSpringForce_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_minLength_default_value;
	ZVAL_DOUBLE(&property_minLength_default_value, 0.0);
	zend_string *property_minLength_name = zend_string_init("minLength", sizeof("minLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_minLength_name, &property_minLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_minLength_name);

	zval property_maxLength_default_value;
	ZVAL_DOUBLE(&property_maxLength_default_value, 0.0);
	zend_string *property_maxLength_name = zend_string_init("maxLength", sizeof("maxLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxLength_name, &property_maxLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxLength_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorForce_default_value;
	ZVAL_DOUBLE(&property_maxMotorForce_default_value, 0.0);
	zend_string *property_maxMotorForce_name = zend_string_init("maxMotorForce", sizeof("maxMotorForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorForce_name, &property_maxMotorForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorForce_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2FilterJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2FilterJointDef", class_b2FilterJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2MotorJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2MotorJointDef", class_b2MotorJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_linearVelocity_default_value;
	ZVAL_UNDEF(&property_linearVelocity_default_value);
	zend_string *property_linearVelocity_name = zend_string_init("linearVelocity", sizeof("linearVelocity") - 1, 1);
	zend_string *property_linearVelocity_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_linearVelocity_name, &property_linearVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_linearVelocity_class_b2Vec2, 0, 0));
	zend_string_release(property_linearVelocity_name);

	zval property_maxVelocityForce_default_value;
	ZVAL_DOUBLE(&property_maxVelocityForce_default_value, 0.0);
	zend_string *property_maxVelocityForce_name = zend_string_init("maxVelocityForce", sizeof("maxVelocityForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxVelocityForce_name, &property_maxVelocityForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxVelocityForce_name);

	zval property_angularVelocity_default_value;
	ZVAL_DOUBLE(&property_angularVelocity_default_value, 0.0);
	zend_string *property_angularVelocity_name = zend_string_init("angularVelocity", sizeof("angularVelocity") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularVelocity_name, &property_angularVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularVelocity_name);

	zval property_maxVelocityTorque_default_value;
	ZVAL_DOUBLE(&property_maxVelocityTorque_default_value, 0.0);
	zend_string *property_maxVelocityTorque_name = zend_string_init("maxVelocityTorque", sizeof("maxVelocityTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxVelocityTorque_name, &property_maxVelocityTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxVelocityTorque_name);

	zval property_linearHertz_default_value;
	ZVAL_DOUBLE(&property_linearHertz_default_value, 0.0);
	zend_string *property_linearHertz_name = zend_string_init("linearHertz", sizeof("linearHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearHertz_name, &property_linearHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearHertz_name);

	zval property_linearDampingRatio_default_value;
	ZVAL_DOUBLE(&property_linearDampingRatio_default_value, 0.0);
	zend_string *property_linearDampingRatio_name = zend_string_init("linearDampingRatio", sizeof("linearDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDampingRatio_name, &property_linearDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDampingRatio_name);

	zval property_maxSpringForce_default_value;
	ZVAL_DOUBLE(&property_maxSpringForce_default_value, 0.0);
	zend_string *property_maxSpringForce_name = zend_string_init("maxSpringForce", sizeof("maxSpringForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpringForce_name, &property_maxSpringForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpringForce_name);

	zval property_angularHertz_default_value;
	ZVAL_DOUBLE(&property_angularHertz_default_value, 0.0);
	zend_string *property_angularHertz_name = zend_string_init("angularHertz", sizeof("angularHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularHertz_name, &property_angularHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularHertz_name);

	zval property_angularDampingRatio_default_value;
	ZVAL_DOUBLE(&property_angularDampingRatio_default_value, 0.0);
	zend_string *property_angularDampingRatio_name = zend_string_init("angularDampingRatio", sizeof("angularDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDampingRatio_name, &property_angularDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDampingRatio_name);

	zval property_maxSpringTorque_default_value;
	ZVAL_DOUBLE(&property_maxSpringTorque_default_value, 0.0);
	zend_string *property_maxSpringTorque_name = zend_string_init("maxSpringTorque", sizeof("maxSpringTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpringTorque_name, &property_maxSpringTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpringTorque_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2MoverJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2MoverJointDef", class_b2MoverJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_linearVelocity_default_value;
	ZVAL_UNDEF(&property_linearVelocity_default_value);
	zend_string *property_linearVelocity_name = zend_string_init("linearVelocity", sizeof("linearVelocity") - 1, 1);
	zend_string *property_linearVelocity_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_linearVelocity_name, &property_linearVelocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_linearVelocity_class_b2Vec2, 0, 0));
	zend_string_release(property_linearVelocity_name);

	zval property_maxVelocityForce_default_value;
	ZVAL_UNDEF(&property_maxVelocityForce_default_value);
	zend_string *property_maxVelocityForce_name = zend_string_init("maxVelocityForce", sizeof("maxVelocityForce") - 1, 1);
	zend_string *property_maxVelocityForce_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_maxVelocityForce_name, &property_maxVelocityForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_maxVelocityForce_class_b2Vec2, 0, 0));
	zend_string_release(property_maxVelocityForce_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2PogoJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2PogoJointDef", class_b2PogoJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b2Vec2, 0, 0));
	zend_string_release(property_normal_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_restLength_default_value;
	ZVAL_DOUBLE(&property_restLength_default_value, 0.0);
	zend_string *property_restLength_name = zend_string_init("restLength", sizeof("restLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_restLength_name, &property_restLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_restLength_name);

	zval property_maxTensionForce_default_value;
	ZVAL_DOUBLE(&property_maxTensionForce_default_value, 0.0);
	zend_string *property_maxTensionForce_name = zend_string_init("maxTensionForce", sizeof("maxTensionForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxTensionForce_name, &property_maxTensionForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxTensionForce_name);

	zval property_maxCompressionForce_default_value;
	ZVAL_DOUBLE(&property_maxCompressionForce_default_value, 0.0);
	zend_string *property_maxCompressionForce_name = zend_string_init("maxCompressionForce", sizeof("maxCompressionForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxCompressionForce_name, &property_maxCompressionForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxCompressionForce_name);

	zval property_impulse_default_value;
	ZVAL_DOUBLE(&property_impulse_default_value, 0.0);
	zend_string *property_impulse_name = zend_string_init("impulse", sizeof("impulse") - 1, 1);
	zend_declare_typed_property(class_entry, property_impulse_name, &property_impulse_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_impulse_name);

	zval property_velocity_default_value;
	ZVAL_DOUBLE(&property_velocity_default_value, 0.0);
	zend_string *property_velocity_name = zend_string_init("velocity", sizeof("velocity") - 1, 1);
	zend_declare_typed_property(class_entry, property_velocity_name, &property_velocity_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_velocity_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2PrismaticJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2PrismaticJointDef", class_b2PrismaticJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_targetTranslation_default_value;
	ZVAL_DOUBLE(&property_targetTranslation_default_value, 0.0);
	zend_string *property_targetTranslation_name = zend_string_init("targetTranslation", sizeof("targetTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_targetTranslation_name, &property_targetTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_targetTranslation_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_lowerTranslation_default_value;
	ZVAL_DOUBLE(&property_lowerTranslation_default_value, 0.0);
	zend_string *property_lowerTranslation_name = zend_string_init("lowerTranslation", sizeof("lowerTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerTranslation_name, &property_lowerTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerTranslation_name);

	zval property_upperTranslation_default_value;
	ZVAL_DOUBLE(&property_upperTranslation_default_value, 0.0);
	zend_string *property_upperTranslation_name = zend_string_init("upperTranslation", sizeof("upperTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperTranslation_name, &property_upperTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperTranslation_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorForce_default_value;
	ZVAL_DOUBLE(&property_maxMotorForce_default_value, 0.0);
	zend_string *property_maxMotorForce_name = zend_string_init("maxMotorForce", sizeof("maxMotorForce") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorForce_name, &property_maxMotorForce_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorForce_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2RevoluteJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2RevoluteJointDef", class_b2RevoluteJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_targetAngle_default_value;
	ZVAL_DOUBLE(&property_targetAngle_default_value, 0.0);
	zend_string *property_targetAngle_name = zend_string_init("targetAngle", sizeof("targetAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_targetAngle_name, &property_targetAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_targetAngle_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_maxSpringTorque_default_value;
	ZVAL_DOUBLE(&property_maxSpringTorque_default_value, 0.0);
	zend_string *property_maxSpringTorque_name = zend_string_init("maxSpringTorque", sizeof("maxSpringTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxSpringTorque_name, &property_maxSpringTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxSpringTorque_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_lowerAngle_default_value;
	ZVAL_DOUBLE(&property_lowerAngle_default_value, 0.0);
	zend_string *property_lowerAngle_name = zend_string_init("lowerAngle", sizeof("lowerAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerAngle_name, &property_lowerAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerAngle_name);

	zval property_upperAngle_default_value;
	ZVAL_DOUBLE(&property_upperAngle_default_value, 0.0);
	zend_string *property_upperAngle_name = zend_string_init("upperAngle", sizeof("upperAngle") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperAngle_name, &property_upperAngle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperAngle_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorTorque_default_value;
	ZVAL_DOUBLE(&property_maxMotorTorque_default_value, 0.0);
	zend_string *property_maxMotorTorque_name = zend_string_init("maxMotorTorque", sizeof("maxMotorTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorTorque_name, &property_maxMotorTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorTorque_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2WeldJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2WeldJointDef", class_b2WeldJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_linearHertz_default_value;
	ZVAL_DOUBLE(&property_linearHertz_default_value, 0.0);
	zend_string *property_linearHertz_name = zend_string_init("linearHertz", sizeof("linearHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearHertz_name, &property_linearHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearHertz_name);

	zval property_angularHertz_default_value;
	ZVAL_DOUBLE(&property_angularHertz_default_value, 0.0);
	zend_string *property_angularHertz_name = zend_string_init("angularHertz", sizeof("angularHertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularHertz_name, &property_angularHertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularHertz_name);

	zval property_linearDampingRatio_default_value;
	ZVAL_DOUBLE(&property_linearDampingRatio_default_value, 0.0);
	zend_string *property_linearDampingRatio_name = zend_string_init("linearDampingRatio", sizeof("linearDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_linearDampingRatio_name, &property_linearDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_linearDampingRatio_name);

	zval property_angularDampingRatio_default_value;
	ZVAL_DOUBLE(&property_angularDampingRatio_default_value, 0.0);
	zend_string *property_angularDampingRatio_name = zend_string_init("angularDampingRatio", sizeof("angularDampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_angularDampingRatio_name, &property_angularDampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_angularDampingRatio_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2MotionLockJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2MotionLockJointDef", class_b2MotionLockJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_lockLinearX_default_value;
	ZVAL_FALSE(&property_lockLinearX_default_value);
	zend_string *property_lockLinearX_name = zend_string_init("lockLinearX", sizeof("lockLinearX") - 1, 1);
	zend_declare_typed_property(class_entry, property_lockLinearX_name, &property_lockLinearX_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_lockLinearX_name);

	zval property_lockLinearY_default_value;
	ZVAL_FALSE(&property_lockLinearY_default_value);
	zend_string *property_lockLinearY_name = zend_string_init("lockLinearY", sizeof("lockLinearY") - 1, 1);
	zend_declare_typed_property(class_entry, property_lockLinearY_name, &property_lockLinearY_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_lockLinearY_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2WheelJointDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2WheelJointDef", class_b2WheelJointDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_base_default_value;
	ZVAL_UNDEF(&property_base_default_value);
	zend_string *property_base_name = zend_string_init("base", sizeof("base") - 1, 1);
	zend_string *property_base_class_b2JointDef = zend_string_init("b2JointDef", sizeof("b2JointDef")-1, 1);
	zend_declare_typed_property(class_entry, property_base_name, &property_base_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_base_class_b2JointDef, 0, 0));
	zend_string_release(property_base_name);

	zval property_enableSpring_default_value;
	ZVAL_FALSE(&property_enableSpring_default_value);
	zend_string *property_enableSpring_name = zend_string_init("enableSpring", sizeof("enableSpring") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableSpring_name, &property_enableSpring_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableSpring_name);

	zval property_hertz_default_value;
	ZVAL_DOUBLE(&property_hertz_default_value, 0.0);
	zend_string *property_hertz_name = zend_string_init("hertz", sizeof("hertz") - 1, 1);
	zend_declare_typed_property(class_entry, property_hertz_name, &property_hertz_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_hertz_name);

	zval property_dampingRatio_default_value;
	ZVAL_DOUBLE(&property_dampingRatio_default_value, 0.0);
	zend_string *property_dampingRatio_name = zend_string_init("dampingRatio", sizeof("dampingRatio") - 1, 1);
	zend_declare_typed_property(class_entry, property_dampingRatio_name, &property_dampingRatio_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_dampingRatio_name);

	zval property_enableLimit_default_value;
	ZVAL_FALSE(&property_enableLimit_default_value);
	zend_string *property_enableLimit_name = zend_string_init("enableLimit", sizeof("enableLimit") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableLimit_name, &property_enableLimit_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableLimit_name);

	zval property_lowerTranslation_default_value;
	ZVAL_DOUBLE(&property_lowerTranslation_default_value, 0.0);
	zend_string *property_lowerTranslation_name = zend_string_init("lowerTranslation", sizeof("lowerTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_lowerTranslation_name, &property_lowerTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lowerTranslation_name);

	zval property_upperTranslation_default_value;
	ZVAL_DOUBLE(&property_upperTranslation_default_value, 0.0);
	zend_string *property_upperTranslation_name = zend_string_init("upperTranslation", sizeof("upperTranslation") - 1, 1);
	zend_declare_typed_property(class_entry, property_upperTranslation_name, &property_upperTranslation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_upperTranslation_name);

	zval property_enableMotor_default_value;
	ZVAL_FALSE(&property_enableMotor_default_value);
	zend_string *property_enableMotor_name = zend_string_init("enableMotor", sizeof("enableMotor") - 1, 1);
	zend_declare_typed_property(class_entry, property_enableMotor_name, &property_enableMotor_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_enableMotor_name);

	zval property_maxMotorTorque_default_value;
	ZVAL_DOUBLE(&property_maxMotorTorque_default_value, 0.0);
	zend_string *property_maxMotorTorque_name = zend_string_init("maxMotorTorque", sizeof("maxMotorTorque") - 1, 1);
	zend_declare_typed_property(class_entry, property_maxMotorTorque_name, &property_maxMotorTorque_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_maxMotorTorque_name);

	zval property_motorSpeed_default_value;
	ZVAL_DOUBLE(&property_motorSpeed_default_value, 0.0);
	zend_string *property_motorSpeed_name = zend_string_init("motorSpeed", sizeof("motorSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_motorSpeed_name, &property_motorSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_motorSpeed_name);

	zval property_internalValue_default_value;
	ZVAL_LONG(&property_internalValue_default_value, 0);
	zend_string *property_internalValue_name = zend_string_init("internalValue", sizeof("internalValue") - 1, 1);
	zend_declare_typed_property(class_entry, property_internalValue_name, &property_internalValue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_internalValue_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ExplosionDef(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ExplosionDef", class_b2ExplosionDef_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_maskBits_default_value;
	ZVAL_LONG(&property_maskBits_default_value, 0);
	zend_string *property_maskBits_name = zend_string_init("maskBits", sizeof("maskBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_maskBits_name, &property_maskBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_maskBits_name);

	zval property_position_default_value;
	ZVAL_UNDEF(&property_position_default_value);
	zend_string *property_position_name = zend_string_init("position", sizeof("position") - 1, 1);
	zend_string *property_position_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_position_name, &property_position_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_position_class_b2Vec2, 0, 0));
	zend_string_release(property_position_name);

	zval property_radius_default_value;
	ZVAL_DOUBLE(&property_radius_default_value, 0.0);
	zend_string *property_radius_name = zend_string_init("radius", sizeof("radius") - 1, 1);
	zend_declare_typed_property(class_entry, property_radius_name, &property_radius_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_radius_name);

	zval property_falloff_default_value;
	ZVAL_DOUBLE(&property_falloff_default_value, 0.0);
	zend_string *property_falloff_name = zend_string_init("falloff", sizeof("falloff") - 1, 1);
	zend_declare_typed_property(class_entry, property_falloff_name, &property_falloff_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_falloff_name);

	zval property_impulsePerLength_default_value;
	ZVAL_DOUBLE(&property_impulsePerLength_default_value, 0.0);
	zend_string *property_impulsePerLength_name = zend_string_init("impulsePerLength", sizeof("impulsePerLength") - 1, 1);
	zend_declare_typed_property(class_entry, property_impulsePerLength_name, &property_impulsePerLength_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_impulsePerLength_name);

	return class_entry;
}

static zend_class_entry *register_class_b2SensorBeginTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2SensorBeginTouchEvent", class_b2SensorBeginTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sensorShapeId_default_value;
	ZVAL_UNDEF(&property_sensorShapeId_default_value);
	zend_string *property_sensorShapeId_name = zend_string_init("sensorShapeId", sizeof("sensorShapeId") - 1, 1);
	zend_string *property_sensorShapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_sensorShapeId_name, &property_sensorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sensorShapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_sensorShapeId_name);

	zval property_visitorShapeId_default_value;
	ZVAL_UNDEF(&property_visitorShapeId_default_value);
	zend_string *property_visitorShapeId_name = zend_string_init("visitorShapeId", sizeof("visitorShapeId") - 1, 1);
	zend_string *property_visitorShapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_visitorShapeId_name, &property_visitorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_visitorShapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_visitorShapeId_name);

	return class_entry;
}

static zend_class_entry *register_class_b2SensorEndTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2SensorEndTouchEvent", class_b2SensorEndTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_sensorShapeId_default_value;
	ZVAL_UNDEF(&property_sensorShapeId_default_value);
	zend_string *property_sensorShapeId_name = zend_string_init("sensorShapeId", sizeof("sensorShapeId") - 1, 1);
	zend_string *property_sensorShapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_sensorShapeId_name, &property_sensorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sensorShapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_sensorShapeId_name);

	zval property_visitorShapeId_default_value;
	ZVAL_UNDEF(&property_visitorShapeId_default_value);
	zend_string *property_visitorShapeId_name = zend_string_init("visitorShapeId", sizeof("visitorShapeId") - 1, 1);
	zend_string *property_visitorShapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_visitorShapeId_name, &property_visitorShapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_visitorShapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_visitorShapeId_name);

	return class_entry;
}

static zend_class_entry *register_class_b2SensorEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2SensorEvents", class_b2SensorEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_beginEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_beginEvents_default_value);
	zend_string *property_beginEvents_name = zend_string_init("beginEvents", sizeof("beginEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginEvents_name, &property_beginEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_beginEvents_name);

	zval property_endEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_endEvents_default_value);
	zend_string *property_endEvents_name = zend_string_init("endEvents", sizeof("endEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_endEvents_name, &property_endEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_endEvents_name);

	zval property_beginCount_default_value;
	ZVAL_LONG(&property_beginCount_default_value, 0);
	zend_string *property_beginCount_name = zend_string_init("beginCount", sizeof("beginCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginCount_name, &property_beginCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_beginCount_name);

	zval property_endCount_default_value;
	ZVAL_LONG(&property_endCount_default_value, 0);
	zend_string *property_endCount_name = zend_string_init("endCount", sizeof("endCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_endCount_name, &property_endCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_endCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ContactBeginTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ContactBeginTouchEvent", class_b2ContactBeginTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b2ContactId = zend_string_init("b2ContactId", sizeof("b2ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b2ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ContactEndTouchEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ContactEndTouchEvent", class_b2ContactEndTouchEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b2ContactId = zend_string_init("b2ContactId", sizeof("b2ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b2ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ContactHitEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ContactHitEvent", class_b2ContactHitEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b2ContactId = zend_string_init("b2ContactId", sizeof("b2ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b2ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b2Vec2, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b2Vec2, 0, 0));
	zend_string_release(property_normal_name);

	zval property_approachSpeed_default_value;
	ZVAL_DOUBLE(&property_approachSpeed_default_value, 0.0);
	zend_string *property_approachSpeed_name = zend_string_init("approachSpeed", sizeof("approachSpeed") - 1, 1);
	zend_declare_typed_property(class_entry, property_approachSpeed_name, &property_approachSpeed_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_approachSpeed_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ContactEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ContactEvents", class_b2ContactEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_beginEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_beginEvents_default_value);
	zend_string *property_beginEvents_name = zend_string_init("beginEvents", sizeof("beginEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginEvents_name, &property_beginEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_beginEvents_name);

	zval property_endEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_endEvents_default_value);
	zend_string *property_endEvents_name = zend_string_init("endEvents", sizeof("endEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_endEvents_name, &property_endEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_endEvents_name);

	zval property_hitEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_hitEvents_default_value);
	zend_string *property_hitEvents_name = zend_string_init("hitEvents", sizeof("hitEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitEvents_name, &property_hitEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_hitEvents_name);

	zval property_beginCount_default_value;
	ZVAL_LONG(&property_beginCount_default_value, 0);
	zend_string *property_beginCount_name = zend_string_init("beginCount", sizeof("beginCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_beginCount_name, &property_beginCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_beginCount_name);

	zval property_endCount_default_value;
	ZVAL_LONG(&property_endCount_default_value, 0);
	zend_string *property_endCount_name = zend_string_init("endCount", sizeof("endCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_endCount_name, &property_endCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_endCount_name);

	zval property_hitCount_default_value;
	ZVAL_LONG(&property_hitCount_default_value, 0);
	zend_string *property_hitCount_name = zend_string_init("hitCount", sizeof("hitCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitCount_name, &property_hitCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hitCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2BodyMoveEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2BodyMoveEvent", class_b2BodyMoveEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	zval property_transform_default_value;
	ZVAL_UNDEF(&property_transform_default_value);
	zend_string *property_transform_name = zend_string_init("transform", sizeof("transform") - 1, 1);
	zend_string *property_transform_class_b2Transform = zend_string_init("b2Transform", sizeof("b2Transform")-1, 1);
	zend_declare_typed_property(class_entry, property_transform_name, &property_transform_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_transform_class_b2Transform, 0, 0));
	zend_string_release(property_transform_name);

	zval property_bodyId_default_value;
	ZVAL_UNDEF(&property_bodyId_default_value);
	zend_string *property_bodyId_name = zend_string_init("bodyId", sizeof("bodyId") - 1, 1);
	zend_string *property_bodyId_class_b2BodyId = zend_string_init("b2BodyId", sizeof("b2BodyId")-1, 1);
	zend_declare_typed_property(class_entry, property_bodyId_name, &property_bodyId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bodyId_class_b2BodyId, 0, 0));
	zend_string_release(property_bodyId_name);

	zval property_fellAsleep_default_value;
	ZVAL_FALSE(&property_fellAsleep_default_value);
	zend_string *property_fellAsleep_name = zend_string_init("fellAsleep", sizeof("fellAsleep") - 1, 1);
	zend_declare_typed_property(class_entry, property_fellAsleep_name, &property_fellAsleep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_fellAsleep_name);

	return class_entry;
}

static zend_class_entry *register_class_b2BodyEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2BodyEvents", class_b2BodyEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_moveEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_moveEvents_default_value);
	zend_string *property_moveEvents_name = zend_string_init("moveEvents", sizeof("moveEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_moveEvents_name, &property_moveEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_moveEvents_name);

	zval property_moveCount_default_value;
	ZVAL_LONG(&property_moveCount_default_value, 0);
	zend_string *property_moveCount_name = zend_string_init("moveCount", sizeof("moveCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_moveCount_name, &property_moveCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_moveCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2JointEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2JointEvent", class_b2JointEvent_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_jointId_default_value;
	ZVAL_UNDEF(&property_jointId_default_value);
	zend_string *property_jointId_name = zend_string_init("jointId", sizeof("jointId") - 1, 1);
	zend_string *property_jointId_class_b2JointId = zend_string_init("b2JointId", sizeof("b2JointId")-1, 1);
	zend_declare_typed_property(class_entry, property_jointId_name, &property_jointId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_jointId_class_b2JointId, 0, 0));
	zend_string_release(property_jointId_name);

	zval property_userData_default_value;
	ZVAL_LONG(&property_userData_default_value, 0);
	zend_string *property_userData_name = zend_string_init("userData", sizeof("userData") - 1, 1);
	zend_declare_typed_property(class_entry, property_userData_name, &property_userData_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_userData_name);

	return class_entry;
}

static zend_class_entry *register_class_b2JointEvents(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2JointEvents", class_b2JointEvents_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_jointEvents_default_value;
	ZVAL_EMPTY_ARRAY(&property_jointEvents_default_value);
	zend_string *property_jointEvents_name = zend_string_init("jointEvents", sizeof("jointEvents") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointEvents_name, &property_jointEvents_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_jointEvents_name);

	zval property_count_default_value;
	ZVAL_LONG(&property_count_default_value, 0);
	zend_string *property_count_name = zend_string_init("count", sizeof("count") - 1, 1);
	zend_declare_typed_property(class_entry, property_count_name, &property_count_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_count_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ContactData(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ContactData", class_b2ContactData_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_contactId_default_value;
	ZVAL_UNDEF(&property_contactId_default_value);
	zend_string *property_contactId_name = zend_string_init("contactId", sizeof("contactId") - 1, 1);
	zend_string *property_contactId_class_b2ContactId = zend_string_init("b2ContactId", sizeof("b2ContactId")-1, 1);
	zend_declare_typed_property(class_entry, property_contactId_name, &property_contactId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_contactId_class_b2ContactId, 0, 0));
	zend_string_release(property_contactId_name);

	zval property_shapeIdA_default_value;
	ZVAL_UNDEF(&property_shapeIdA_default_value);
	zend_string *property_shapeIdA_name = zend_string_init("shapeIdA", sizeof("shapeIdA") - 1, 1);
	zend_string *property_shapeIdA_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdA_name, &property_shapeIdA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdA_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdA_name);

	zval property_shapeIdB_default_value;
	ZVAL_UNDEF(&property_shapeIdB_default_value);
	zend_string *property_shapeIdB_name = zend_string_init("shapeIdB", sizeof("shapeIdB") - 1, 1);
	zend_string *property_shapeIdB_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeIdB_name, &property_shapeIdB_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeIdB_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeIdB_name);

	zval property_manifold_default_value;
	ZVAL_UNDEF(&property_manifold_default_value);
	zend_string *property_manifold_name = zend_string_init("manifold", sizeof("manifold") - 1, 1);
	zend_string *property_manifold_class_b2Manifold = zend_string_init("b2Manifold", sizeof("b2Manifold")-1, 1);
	zend_declare_typed_property(class_entry, property_manifold_name, &property_manifold_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_manifold_class_b2Manifold, 0, 0));
	zend_string_release(property_manifold_name);

	return class_entry;
}

static zend_class_entry *register_class_b2DebugDraw(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2DebugDraw", class_b2DebugDraw_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_DrawPolygonFcn_default_value;
	ZVAL_NULL(&property_DrawPolygonFcn_default_value);
	zend_string *property_DrawPolygonFcn_name = zend_string_init("DrawPolygonFcn", sizeof("DrawPolygonFcn") - 1, 1);
	zend_string *property_DrawPolygonFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawPolygonFcn_name, &property_DrawPolygonFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawPolygonFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawPolygonFcn_name);

	zval property_DrawSolidPolygonFcn_default_value;
	ZVAL_NULL(&property_DrawSolidPolygonFcn_default_value);
	zend_string *property_DrawSolidPolygonFcn_name = zend_string_init("DrawSolidPolygonFcn", sizeof("DrawSolidPolygonFcn") - 1, 1);
	zend_string *property_DrawSolidPolygonFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawSolidPolygonFcn_name, &property_DrawSolidPolygonFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawSolidPolygonFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawSolidPolygonFcn_name);

	zval property_DrawCircleFcn_default_value;
	ZVAL_NULL(&property_DrawCircleFcn_default_value);
	zend_string *property_DrawCircleFcn_name = zend_string_init("DrawCircleFcn", sizeof("DrawCircleFcn") - 1, 1);
	zend_string *property_DrawCircleFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawCircleFcn_name, &property_DrawCircleFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawCircleFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawCircleFcn_name);

	zval property_DrawSolidCircleFcn_default_value;
	ZVAL_NULL(&property_DrawSolidCircleFcn_default_value);
	zend_string *property_DrawSolidCircleFcn_name = zend_string_init("DrawSolidCircleFcn", sizeof("DrawSolidCircleFcn") - 1, 1);
	zend_string *property_DrawSolidCircleFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawSolidCircleFcn_name, &property_DrawSolidCircleFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawSolidCircleFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawSolidCircleFcn_name);

	zval property_DrawSolidCapsuleFcn_default_value;
	ZVAL_NULL(&property_DrawSolidCapsuleFcn_default_value);
	zend_string *property_DrawSolidCapsuleFcn_name = zend_string_init("DrawSolidCapsuleFcn", sizeof("DrawSolidCapsuleFcn") - 1, 1);
	zend_string *property_DrawSolidCapsuleFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawSolidCapsuleFcn_name, &property_DrawSolidCapsuleFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawSolidCapsuleFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawSolidCapsuleFcn_name);

	zval property_DrawLineFcn_default_value;
	ZVAL_NULL(&property_DrawLineFcn_default_value);
	zend_string *property_DrawLineFcn_name = zend_string_init("DrawLineFcn", sizeof("DrawLineFcn") - 1, 1);
	zend_string *property_DrawLineFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawLineFcn_name, &property_DrawLineFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawLineFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawLineFcn_name);

	zval property_DrawTransformFcn_default_value;
	ZVAL_NULL(&property_DrawTransformFcn_default_value);
	zend_string *property_DrawTransformFcn_name = zend_string_init("DrawTransformFcn", sizeof("DrawTransformFcn") - 1, 1);
	zend_string *property_DrawTransformFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawTransformFcn_name, &property_DrawTransformFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawTransformFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawTransformFcn_name);

	zval property_DrawPointFcn_default_value;
	ZVAL_NULL(&property_DrawPointFcn_default_value);
	zend_string *property_DrawPointFcn_name = zend_string_init("DrawPointFcn", sizeof("DrawPointFcn") - 1, 1);
	zend_string *property_DrawPointFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawPointFcn_name, &property_DrawPointFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawPointFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawPointFcn_name);

	zval property_DrawStringFcn_default_value;
	ZVAL_NULL(&property_DrawStringFcn_default_value);
	zend_string *property_DrawStringFcn_name = zend_string_init("DrawStringFcn", sizeof("DrawStringFcn") - 1, 1);
	zend_string *property_DrawStringFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawStringFcn_name, &property_DrawStringFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawStringFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawStringFcn_name);

	zval property_DrawBoundsFcn_default_value;
	ZVAL_NULL(&property_DrawBoundsFcn_default_value);
	zend_string *property_DrawBoundsFcn_name = zend_string_init("DrawBoundsFcn", sizeof("DrawBoundsFcn") - 1, 1);
	zend_string *property_DrawBoundsFcn_class_Closure = zend_string_init("Closure", sizeof("Closure")-1, 1);
	zend_declare_typed_property(class_entry, property_DrawBoundsFcn_name, &property_DrawBoundsFcn_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_DrawBoundsFcn_class_Closure, 0, MAY_BE_NULL));
	zend_string_release(property_DrawBoundsFcn_name);

	zval property_drawingBounds_default_value;
	ZVAL_UNDEF(&property_drawingBounds_default_value);
	zend_string *property_drawingBounds_name = zend_string_init("drawingBounds", sizeof("drawingBounds") - 1, 1);
	zend_string *property_drawingBounds_class_b2AABB = zend_string_init("b2AABB", sizeof("b2AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_drawingBounds_name, &property_drawingBounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_drawingBounds_class_b2AABB, 0, 0));
	zend_string_release(property_drawingBounds_name);

	zval property_forceScale_default_value;
	ZVAL_DOUBLE(&property_forceScale_default_value, 0.0);
	zend_string *property_forceScale_name = zend_string_init("forceScale", sizeof("forceScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_forceScale_name, &property_forceScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_forceScale_name);

	zval property_jointScale_default_value;
	ZVAL_DOUBLE(&property_jointScale_default_value, 0.0);
	zend_string *property_jointScale_name = zend_string_init("jointScale", sizeof("jointScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_jointScale_name, &property_jointScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_jointScale_name);

	zval property_drawContacts_default_value;
	ZVAL_FALSE(&property_drawContacts_default_value);
	zend_string *property_drawContacts_name = zend_string_init("drawContacts", sizeof("drawContacts") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContacts_name, &property_drawContacts_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContacts_name);

	zval property_drawAnchorA_default_value;
	ZVAL_FALSE(&property_drawAnchorA_default_value);
	zend_string *property_drawAnchorA_name = zend_string_init("drawAnchorA", sizeof("drawAnchorA") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawAnchorA_name, &property_drawAnchorA_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawAnchorA_name);

	zval property_drawShapes_default_value;
	ZVAL_FALSE(&property_drawShapes_default_value);
	zend_string *property_drawShapes_name = zend_string_init("drawShapes", sizeof("drawShapes") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawShapes_name, &property_drawShapes_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawShapes_name);

	zval property_drawChainNormals_default_value;
	ZVAL_FALSE(&property_drawChainNormals_default_value);
	zend_string *property_drawChainNormals_name = zend_string_init("drawChainNormals", sizeof("drawChainNormals") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawChainNormals_name, &property_drawChainNormals_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawChainNormals_name);

	zval property_drawJoints_default_value;
	ZVAL_FALSE(&property_drawJoints_default_value);
	zend_string *property_drawJoints_name = zend_string_init("drawJoints", sizeof("drawJoints") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawJoints_name, &property_drawJoints_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawJoints_name);

	zval property_drawJointExtras_default_value;
	ZVAL_FALSE(&property_drawJointExtras_default_value);
	zend_string *property_drawJointExtras_name = zend_string_init("drawJointExtras", sizeof("drawJointExtras") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawJointExtras_name, &property_drawJointExtras_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawJointExtras_name);

	zval property_drawBounds_default_value;
	ZVAL_FALSE(&property_drawBounds_default_value);
	zend_string *property_drawBounds_name = zend_string_init("drawBounds", sizeof("drawBounds") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawBounds_name, &property_drawBounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawBounds_name);

	zval property_drawMass_default_value;
	ZVAL_FALSE(&property_drawMass_default_value);
	zend_string *property_drawMass_name = zend_string_init("drawMass", sizeof("drawMass") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawMass_name, &property_drawMass_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawMass_name);

	zval property_drawBodyNames_default_value;
	ZVAL_FALSE(&property_drawBodyNames_default_value);
	zend_string *property_drawBodyNames_name = zend_string_init("drawBodyNames", sizeof("drawBodyNames") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawBodyNames_name, &property_drawBodyNames_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawBodyNames_name);

	zval property_drawGraphColors_default_value;
	ZVAL_FALSE(&property_drawGraphColors_default_value);
	zend_string *property_drawGraphColors_name = zend_string_init("drawGraphColors", sizeof("drawGraphColors") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawGraphColors_name, &property_drawGraphColors_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawGraphColors_name);

	zval property_drawContactFeatures_default_value;
	ZVAL_FALSE(&property_drawContactFeatures_default_value);
	zend_string *property_drawContactFeatures_name = zend_string_init("drawContactFeatures", sizeof("drawContactFeatures") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactFeatures_name, &property_drawContactFeatures_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactFeatures_name);

	zval property_drawContactNormals_default_value;
	ZVAL_FALSE(&property_drawContactNormals_default_value);
	zend_string *property_drawContactNormals_name = zend_string_init("drawContactNormals", sizeof("drawContactNormals") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactNormals_name, &property_drawContactNormals_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactNormals_name);

	zval property_drawContactForces_default_value;
	ZVAL_FALSE(&property_drawContactForces_default_value);
	zend_string *property_drawContactForces_name = zend_string_init("drawContactForces", sizeof("drawContactForces") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawContactForces_name, &property_drawContactForces_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawContactForces_name);

	zval property_drawFrictionForces_default_value;
	ZVAL_FALSE(&property_drawFrictionForces_default_value);
	zend_string *property_drawFrictionForces_name = zend_string_init("drawFrictionForces", sizeof("drawFrictionForces") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawFrictionForces_name, &property_drawFrictionForces_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawFrictionForces_name);

	zval property_drawIslands_default_value;
	ZVAL_FALSE(&property_drawIslands_default_value);
	zend_string *property_drawIslands_name = zend_string_init("drawIslands", sizeof("drawIslands") - 1, 1);
	zend_declare_typed_property(class_entry, property_drawIslands_name, &property_drawIslands_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_drawIslands_name);

	zval property_context_default_value;
	ZVAL_NULL(&property_context_default_value);
	zend_string *property_context_name = zend_string_init("context", sizeof("context") - 1, 1);
	zend_declare_typed_property(class_entry, property_context_name, &property_context_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ANY));
	zend_string_release(property_context_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ReplayInfo(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ReplayInfo", class_b2ReplayInfo_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_frameCount_default_value;
	ZVAL_LONG(&property_frameCount_default_value, 0);
	zend_string *property_frameCount_name = zend_string_init("frameCount", sizeof("frameCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_frameCount_name, &property_frameCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_frameCount_name);

	zval property_workerCount_default_value;
	ZVAL_LONG(&property_workerCount_default_value, 0);
	zend_string *property_workerCount_name = zend_string_init("workerCount", sizeof("workerCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_workerCount_name, &property_workerCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_workerCount_name);

	zval property_timeStep_default_value;
	ZVAL_DOUBLE(&property_timeStep_default_value, 0.0);
	zend_string *property_timeStep_name = zend_string_init("timeStep", sizeof("timeStep") - 1, 1);
	zend_declare_typed_property(class_entry, property_timeStep_name, &property_timeStep_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_timeStep_name);

	zval property_subStepCount_default_value;
	ZVAL_LONG(&property_subStepCount_default_value, 0);
	zend_string *property_subStepCount_name = zend_string_init("subStepCount", sizeof("subStepCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_subStepCount_name, &property_subStepCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_subStepCount_name);

	zval property_lengthScale_default_value;
	ZVAL_DOUBLE(&property_lengthScale_default_value, 0.0);
	zend_string *property_lengthScale_name = zend_string_init("lengthScale", sizeof("lengthScale") - 1, 1);
	zend_declare_typed_property(class_entry, property_lengthScale_name, &property_lengthScale_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lengthScale_name);

	zval property_bounds_default_value;
	ZVAL_UNDEF(&property_bounds_default_value);
	zend_string *property_bounds_name = zend_string_init("bounds", sizeof("bounds") - 1, 1);
	zend_string *property_bounds_class_b2AABB = zend_string_init("b2AABB", sizeof("b2AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_bounds_name, &property_bounds_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_bounds_class_b2AABB, 0, 0));
	zend_string_release(property_bounds_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ReplayQueryInfo(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ReplayQueryInfo", class_b2ReplayQueryInfo_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_type_default_value;
	ZVAL_LONG(&property_type_default_value, 0);
	zend_string *property_type_name = zend_string_init("type", sizeof("type") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_name, &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_name);

	zval property_filter_default_value;
	ZVAL_UNDEF(&property_filter_default_value);
	zend_string *property_filter_name = zend_string_init("filter", sizeof("filter") - 1, 1);
	zend_string *property_filter_class_b2QueryFilter = zend_string_init("b2QueryFilter", sizeof("b2QueryFilter")-1, 1);
	zend_declare_typed_property(class_entry, property_filter_name, &property_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_filter_class_b2QueryFilter, 0, 0));
	zend_string_release(property_filter_name);

	zval property_aabb_default_value;
	ZVAL_UNDEF(&property_aabb_default_value);
	zend_string *property_aabb_name = zend_string_init("aabb", sizeof("aabb") - 1, 1);
	zend_string *property_aabb_class_b2AABB = zend_string_init("b2AABB", sizeof("b2AABB")-1, 1);
	zend_declare_typed_property(class_entry, property_aabb_name, &property_aabb_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_aabb_class_b2AABB, 0, 0));
	zend_string_release(property_aabb_name);

	zval property_origin_default_value;
	ZVAL_UNDEF(&property_origin_default_value);
	zend_string *property_origin_name = zend_string_init("origin", sizeof("origin") - 1, 1);
	zend_string *property_origin_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_origin_name, &property_origin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_origin_class_b2Vec2, 0, 0));
	zend_string_release(property_origin_name);

	zval property_translation_default_value;
	ZVAL_UNDEF(&property_translation_default_value);
	zend_string *property_translation_name = zend_string_init("translation", sizeof("translation") - 1, 1);
	zend_string *property_translation_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_translation_name, &property_translation_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_translation_class_b2Vec2, 0, 0));
	zend_string_release(property_translation_name);

	zval property_hitCount_default_value;
	ZVAL_LONG(&property_hitCount_default_value, 0);
	zend_string *property_hitCount_name = zend_string_init("hitCount", sizeof("hitCount") - 1, 1);
	zend_declare_typed_property(class_entry, property_hitCount_name, &property_hitCount_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_hitCount_name);

	return class_entry;
}

static zend_class_entry *register_class_b2ReplayQueryHit(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2ReplayQueryHit", class_b2ReplayQueryHit_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_shapeId_default_value;
	ZVAL_UNDEF(&property_shapeId_default_value);
	zend_string *property_shapeId_name = zend_string_init("shapeId", sizeof("shapeId") - 1, 1);
	zend_string *property_shapeId_class_b2ShapeId = zend_string_init("b2ShapeId", sizeof("b2ShapeId")-1, 1);
	zend_declare_typed_property(class_entry, property_shapeId_name, &property_shapeId_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_shapeId_class_b2ShapeId, 0, 0));
	zend_string_release(property_shapeId_name);

	zval property_point_default_value;
	ZVAL_UNDEF(&property_point_default_value);
	zend_string *property_point_name = zend_string_init("point", sizeof("point") - 1, 1);
	zend_string *property_point_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_point_name, &property_point_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_point_class_b2Vec2, 0, 0));
	zend_string_release(property_point_name);

	zval property_normal_default_value;
	ZVAL_UNDEF(&property_normal_default_value);
	zend_string *property_normal_name = zend_string_init("normal", sizeof("normal") - 1, 1);
	zend_string *property_normal_class_b2Vec2 = zend_string_init("b2Vec2", sizeof("b2Vec2")-1, 1);
	zend_declare_typed_property(class_entry, property_normal_name, &property_normal_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_normal_class_b2Vec2, 0, 0));
	zend_string_release(property_normal_name);

	zval property_fraction_default_value;
	ZVAL_DOUBLE(&property_fraction_default_value, 0.0);
	zend_string *property_fraction_name = zend_string_init("fraction", sizeof("fraction") - 1, 1);
	zend_declare_typed_property(class_entry, property_fraction_name, &property_fraction_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_fraction_name);

	return class_entry;
}

static zend_class_entry *register_class_b2Replay(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Replay", class_b2Replay_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_b2Recording(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "b2Recording", class_b2Recording_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}
