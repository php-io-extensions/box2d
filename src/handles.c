#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"

#include "bind.h"
#include "classes.h"

#include <stdint.h>
#include <string.h>

static zend_result box2d_read_vec_list(HashTable *list, zend_long count, const char *what, b2Vec2 **out)
{
	if (!zend_array_is_list(list)) {
		zend_value_error("%s must be a list", what);
		return FAILURE;
	}
	zend_long available = (zend_long) zend_hash_num_elements(list);
	if (count < 0 || count > available || count > INT32_MAX) {
		zend_value_error("%s count %lld is outside 0..%lld", what, (long long) count, (long long) available);
		return FAILURE;
	}
	b2Vec2 *points = NULL;
	if (count > 0) {
		points = safe_emalloc((size_t) count, sizeof(b2Vec2), 0);
		for (zend_long i = 0; i < count; i++) {
			zval *item = zend_hash_index_find(list, (zend_ulong) i);
			if (item == NULL || box2d_bind_read(item, &points[i], box2d_from_slot_b2Vec2) == FAILURE) {
				efree(points);
				if (!EG(exception)) {
					zend_value_error("%s is shorter than count", what);
				}
				return FAILURE;
			}
		}
	}
	*out = points;
	return SUCCESS;
}

static bool box2d_tree_read_float(zval *retval, const char *where, float *out)
{
	ZVAL_DEREF(retval);
	switch (Z_TYPE_P(retval)) {
	case IS_TRUE:
	case IS_FALSE:
	case IS_LONG:
	case IS_DOUBLE:
		*out = (float) zval_get_double(retval);
		return true;
	case IS_NULL:
		*out = 0.0f;
		return true;
	case IS_STRING:
		if (!is_numeric_string(Z_STRVAL_P(retval), Z_STRLEN_P(retval), NULL, NULL, 0)) {
			zend_type_error("%s callback must return float", where);
			*out = 0.0f;
			return false;
		}
		*out = (float) zval_get_double(retval);
		return true;
	default:
		zend_type_error("%s callback must return float", where);
		*out = 0.0f;
		return false;
	}
}

static zend_result box2d_tree_arg(zval *zv, b2DynamicTree **out)
{
	return box2d_handle_live(Z_OBJ_P(zv), (void **) out);
}

typedef struct box2d_tree_query {
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	bool failed;
} box2d_tree_query;

static bool box2d_tree_query_cb(int proxy_id, uint64_t user_data, void *context)
{
	box2d_tree_query *query = context;
	zval args[3];
	zval retval;
	bool keep = true;

	if (query->failed || EG(exception)) {
		return false;
	}
	ZVAL_LONG(&args[0], proxy_id);
	ZVAL_LONG(&args[1], (zend_long) user_data);
	ZVAL_COPY(&args[2], query->context);
	ZVAL_UNDEF(&retval);
	query->fci.retval = &retval;
	query->fci.params = args;
	query->fci.param_count = 3;
	query->fci.named_params = NULL;
	if (zend_call_function(&query->fci, &query->fcc) == FAILURE || EG(exception)) {
		query->failed = true;
		zval_ptr_dtor(&args[2]);
		if (Z_TYPE(retval) != IS_UNDEF) {
			zval_ptr_dtor(&retval);
		}
		return false;
	}
	keep = zend_is_true(&retval);
	zval_ptr_dtor(&args[2]);
	zval_ptr_dtor(&retval);
	return keep;
}

static float box2d_tree_ray_cb(const b2RayCastInput *input, int proxy_id, uint64_t user_data, void *context)
{
	box2d_tree_query *query = context;
	zval args[4];
	zval retval;
	float fraction = 0.0f;

	if (query->failed || EG(exception)) {
		return 0.0f;
	}
	if (box2d_b2RayCastInput_to_zval(input, &args[0]) == FAILURE) {
		query->failed = true;
		return 0.0f;
	}
	ZVAL_LONG(&args[1], proxy_id);
	ZVAL_LONG(&args[2], (zend_long) user_data);
	ZVAL_COPY(&args[3], query->context);
	ZVAL_UNDEF(&retval);
	query->fci.retval = &retval;
	query->fci.params = args;
	query->fci.param_count = 4;
	query->fci.named_params = NULL;
	if (zend_call_function(&query->fci, &query->fcc) == FAILURE || EG(exception)) {
		query->failed = true;
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[3]);
		if (Z_TYPE(retval) != IS_UNDEF) {
			zval_ptr_dtor(&retval);
		}
		return 0.0f;
	}
	if (!box2d_tree_read_float(&retval, "cast", &fraction)) {
		query->failed = true;
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[3]);
		zval_ptr_dtor(&retval);
		return 0.0f;
	}
	zval_ptr_dtor(&args[0]);
	zval_ptr_dtor(&args[3]);
	zval_ptr_dtor(&retval);
	return fraction;
}

static float box2d_tree_box_cb(const b2BoxCastInput *input, int proxy_id, uint64_t user_data, void *context)
{
	box2d_tree_query *query = context;
	zval args[4];
	zval retval;
	float fraction = 0.0f;

	if (query->failed || EG(exception)) {
		return 0.0f;
	}
	if (box2d_b2BoxCastInput_to_zval(input, &args[0]) == FAILURE) {
		query->failed = true;
		return 0.0f;
	}
	ZVAL_LONG(&args[1], proxy_id);
	ZVAL_LONG(&args[2], (zend_long) user_data);
	ZVAL_COPY(&args[3], query->context);
	ZVAL_UNDEF(&retval);
	query->fci.retval = &retval;
	query->fci.params = args;
	query->fci.param_count = 4;
	query->fci.named_params = NULL;
	if (zend_call_function(&query->fci, &query->fcc) == FAILURE || EG(exception)) {
		query->failed = true;
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[3]);
		if (Z_TYPE(retval) != IS_UNDEF) {
			zval_ptr_dtor(&retval);
		}
		return 0.0f;
	}
	if (!box2d_tree_read_float(&retval, "cast", &fraction)) {
		query->failed = true;
		zval_ptr_dtor(&args[0]);
		zval_ptr_dtor(&args[3]);
		zval_ptr_dtor(&retval);
		return 0.0f;
	}
	zval_ptr_dtor(&args[0]);
	zval_ptr_dtor(&args[3]);
	zval_ptr_dtor(&retval);
	return fraction;
}

ZEND_FUNCTION(b2CreateDynamicTree)
{
	zend_long proxy_capacity;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(proxy_capacity)
	ZEND_PARSE_PARAMETERS_END();

	int capacity;
	if (box2d_bind_i32(proxy_capacity, &capacity, "proxyCapacity") == FAILURE) {
		RETURN_THROWS();
	}
	b2DynamicTree *tree = b2CreateDynamicTree(capacity);
	box2d_assert_check();
	if (EG(exception)) {
		if (tree != NULL) {
			b2DestroyDynamicTree(tree);
		}
		RETURN_THROWS();
	}
	object_init_ex(return_value, box2d_ce_b2DynamicTree);
	box2d_handle_set(Z_OBJ_P(return_value), tree, true);
}

ZEND_FUNCTION(b2DestroyDynamicTree)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	b2DestroyDynamicTree(tree);
	box2d_handle_set(Z_OBJ_P(tree_zv), NULL, false);
	box2d_assert_check();
}

ZEND_FUNCTION(b2DynamicTree_MoveProxy)
{
	zval *tree_zv;
	zend_long proxy_id;
	zval *aabb_zv;
	b2DynamicTree *tree;
	b2AABB aabb;
	int proxy;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxy_id)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box2d_ce_b2AABB)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE
		|| box2d_bind_i32(proxy_id, &proxy, "proxyId") == FAILURE
		|| box2d_bind_read(aabb_zv, &aabb, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	b2DynamicTree_MoveProxy(tree, proxy, aabb);
	box2d_assert_check();
}

ZEND_FUNCTION(b2DynamicTree_SetCategoryBits)
{
	zval *tree_zv;
	zend_long proxy_id;
	zend_long bits;
	b2DynamicTree *tree;
	int proxy;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxy_id)
		Z_PARAM_LONG(bits)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_i32(proxy_id, &proxy, "proxyId") == FAILURE) {
		RETURN_THROWS();
	}
	b2DynamicTree_SetCategoryBits(tree, proxy, (uint64_t) bits);
	box2d_assert_check();
}

ZEND_FUNCTION(b2DynamicTree_GetCategoryBits)
{
	zval *tree_zv;
	zend_long proxy_id;
	b2DynamicTree *tree;
	int proxy;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxy_id)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_i32(proxy_id, &proxy, "proxyId") == FAILURE) {
		RETURN_THROWS();
	}
	uint64_t bits = b2DynamicTree_GetCategoryBits(tree, proxy);
	box2d_assert_check();
	RETURN_LONG((zend_long) bits);
}

ZEND_FUNCTION(b2DynamicTree_OverlapAABB)
{
	zval *tree_zv;
	zval *aabb_zv;
	zend_long mask_bits;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b2DynamicTree *tree;
	b2AABB aabb;
	box2d_tree_query query;
	b2TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box2d_ce_b2AABB)
		Z_PARAM_LONG(mask_bits)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_read(aabb_zv, &aabb, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	memset(&query, 0, sizeof(query));
	query.fci = fci;
	query.fcc = fcc;
	query.context = context;
	stats = b2DynamicTree_OverlapAABB(tree, aabb, (uint64_t) mask_bits, box2d_tree_query_cb, &query);
	if (EG(exception) || box2d_b2TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_OverlapAABBAll)
{
	zval *tree_zv;
	zval *aabb_zv;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b2DynamicTree *tree;
	b2AABB aabb;
	box2d_tree_query query;
	b2TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(aabb_zv, box2d_ce_b2AABB)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_read(aabb_zv, &aabb, box2d_from_slot_b2AABB) == FAILURE) {
		RETURN_THROWS();
	}
	memset(&query, 0, sizeof(query));
	query.fci = fci;
	query.fcc = fcc;
	query.context = context;
	stats = b2DynamicTree_OverlapAABBAll(tree, aabb, box2d_tree_query_cb, &query);
	if (EG(exception) || box2d_b2TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_CastRay)
{
	zval *tree_zv;
	zval *input_zv;
	zend_long mask_bits;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b2DynamicTree *tree;
	b2RayCastInput input;
	box2d_tree_query query;
	b2TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2RayCastInput)
		Z_PARAM_LONG(mask_bits)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_read(input_zv, &input, box2d_from_slot_b2RayCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	memset(&query, 0, sizeof(query));
	query.fci = fci;
	query.fcc = fcc;
	query.context = context;
	stats = b2DynamicTree_CastRay(tree, &input, (uint64_t) mask_bits, box2d_tree_ray_cb, &query);
	if (EG(exception) || box2d_b2TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_CastBox)
{
	zval *tree_zv;
	zval *input_zv;
	zend_long mask_bits;
	zend_fcall_info fci;
	zend_fcall_info_cache fcc;
	zval *context;
	b2DynamicTree *tree;
	b2BoxCastInput input;
	box2d_tree_query query;
	b2TreeStats stats;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_OBJECT_OF_CLASS(input_zv, box2d_ce_b2BoxCastInput)
		Z_PARAM_LONG(mask_bits)
		Z_PARAM_FUNC(fci, fcc)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_read(input_zv, &input, box2d_from_slot_b2BoxCastInput) == FAILURE) {
		RETURN_THROWS();
	}
	memset(&query, 0, sizeof(query));
	query.fci = fci;
	query.fcc = fcc;
	query.context = context;
	stats = b2DynamicTree_CastBox(tree, &input, (uint64_t) mask_bits, box2d_tree_box_cb, &query);
	if (EG(exception) || box2d_b2TreeStats_to_zval(&stats, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_GetHeight)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_LONG(b2DynamicTree_GetHeight(tree));
}

ZEND_FUNCTION(b2DynamicTree_GetAreaRatio)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_DOUBLE((double) b2DynamicTree_GetAreaRatio(tree));
}

ZEND_FUNCTION(b2DynamicTree_GetRootBounds)
{
	zval *tree_zv;
	b2DynamicTree *tree;
	b2AABB bounds;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	bounds = b2DynamicTree_GetRootBounds(tree);
	if (box2d_b2AABB_to_zval(&bounds, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_GetProxyCount)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_LONG(b2DynamicTree_GetProxyCount(tree));
}

ZEND_FUNCTION(b2DynamicTree_GetByteCount)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) b2DynamicTree_GetByteCount(tree));
}

ZEND_FUNCTION(b2DynamicTree_GetUserData)
{
	zval *tree_zv;
	zend_long proxy_id;
	b2DynamicTree *tree;
	int proxy;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxy_id)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_i32(proxy_id, &proxy, "proxyId") == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_LONG((zend_long) b2DynamicTree_GetUserData(tree, proxy));
}

ZEND_FUNCTION(b2DynamicTree_GetProxyBounds)
{
	zval *tree_zv;
	zend_long proxy_id;
	b2DynamicTree *tree;
	int proxy;
	b2AABB bounds;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
		Z_PARAM_LONG(proxy_id)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE || box2d_bind_i32(proxy_id, &proxy, "proxyId") == FAILURE) {
		RETURN_THROWS();
	}
	bounds = b2DynamicTree_GetProxyBounds(tree, proxy);
	if (box2d_b2AABB_to_zval(&bounds, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2DynamicTree_Validate)
{
	zval *tree_zv;
	b2DynamicTree *tree;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(tree_zv, box2d_ce_b2DynamicTree)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_tree_arg(tree_zv, &tree) == FAILURE) {
		RETURN_THROWS();
	}
	b2DynamicTree_Validate(tree);
	box2d_assert_check();
}

ZEND_FUNCTION(b2ComputeHull)
{
	HashTable *points;
	zend_long count;
	b2Vec2 *list;
	b2Hull hull;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_ARRAY_HT(points)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_read_vec_list(points, count, "points", &list) == FAILURE) {
		RETURN_THROWS();
	}
	hull = b2ComputeHull(list, (int) count);
	if (list != NULL) {
		efree(list);
	}
	box2d_assert_check();
	if (EG(exception) || box2d_b2Hull_to_zval(&hull, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2MakeProxy)
{
	HashTable *points;
	zend_long count;
	double radius;
	b2Vec2 *list;
	b2ShapeProxy proxy;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ARRAY_HT(points)
		Z_PARAM_LONG(count)
		Z_PARAM_DOUBLE(radius)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_read_vec_list(points, count, "points", &list) == FAILURE) {
		RETURN_THROWS();
	}
	proxy = b2MakeProxy(list, (int) count, (float) radius);
	if (list != NULL) {
		efree(list);
	}
	if (box2d_b2ShapeProxy_to_zval(&proxy, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2MakeOffsetProxy)
{
	HashTable *points;
	zend_long count;
	double radius;
	zval *position_zv;
	zval *rotation_zv;
	b2Vec2 *list;
	b2Vec2 position;
	b2Rot rotation;
	b2ShapeProxy proxy;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_ARRAY_HT(points)
		Z_PARAM_LONG(count)
		Z_PARAM_DOUBLE(radius)
		Z_PARAM_OBJECT_OF_CLASS(position_zv, box2d_ce_b2Vec2)
		Z_PARAM_OBJECT_OF_CLASS(rotation_zv, box2d_ce_b2Rot)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_read_vec_list(points, count, "points", &list) == FAILURE
		|| box2d_bind_read(position_zv, &position, box2d_from_slot_b2Vec2) == FAILURE
		|| box2d_bind_read(rotation_zv, &rotation, box2d_from_slot_b2Rot) == FAILURE) {
		if (list != NULL) {
			efree(list);
		}
		RETURN_THROWS();
	}
	proxy = b2MakeOffsetProxy(list, (int) count, (float) radius, position, rotation);
	if (list != NULL) {
		efree(list);
	}
	if (box2d_b2ShapeProxy_to_zval(&proxy, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2MakeAABB)
{
	HashTable *points;
	zend_long count;
	double radius;
	b2Vec2 *list;
	b2AABB aabb;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ARRAY_HT(points)
		Z_PARAM_LONG(count)
		Z_PARAM_DOUBLE(radius)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_read_vec_list(points, count, "points", &list) == FAILURE) {
		RETURN_THROWS();
	}
	aabb = b2MakeAABB(list, (int) count, (float) radius);
	if (list != NULL) {
		efree(list);
	}
	box2d_assert_check();
	if (EG(exception) || box2d_b2AABB_to_zval(&aabb, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2GetLengthAndNormalize)
{
	zval *length_zv;
	zval *a_zv;
	b2Vec2 a;
	float length;
	b2Vec2 result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_ZVAL(length_zv)
		Z_PARAM_OBJECT_OF_CLASS(a_zv, box2d_ce_b2Vec2)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_bind_read(a_zv, &a, box2d_from_slot_b2Vec2) == FAILURE) {
		RETURN_THROWS();
	}
	result = b2GetLengthAndNormalize(&length, a);
	ZVAL_DEREF(length_zv);
	zval_ptr_dtor(length_zv);
	ZVAL_DOUBLE(length_zv, (double) length);
	if (box2d_b2Vec2_to_zval(&result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2SolvePlanes)
{
	zval *delta_zv;
	zval *planes_zv;
	zend_long count;
	b2Vec2 delta;
	int count_i;
	b2CollisionPlane *planes;
	b2PlaneSolverResult result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(delta_zv, box2d_ce_b2Vec2)
		Z_PARAM_ZVAL(planes_zv)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	if (box2d_bind_read(delta_zv, &delta, box2d_from_slot_b2Vec2) == FAILURE
		|| box2d_bind_i32(count, &count_i, "count") == FAILURE) {
		RETURN_THROWS();
	}
	ZVAL_DEREF(planes_zv);
	if (Z_TYPE_P(planes_zv) != IS_ARRAY) {
		zend_type_error("planes must be an array");
		RETURN_THROWS();
	}
	box2d_guard_count(count, (zend_long) zend_hash_num_elements(Z_ARRVAL_P(planes_zv)), "planes");
	if (EG(exception)) {
		RETURN_THROWS();
	}
	planes = count_i > 0 ? safe_emalloc((size_t) count_i, sizeof(b2CollisionPlane), 0) : NULL;
	for (int i = 0; i < count_i; i++) {
		zval *item = zend_hash_index_find(Z_ARRVAL_P(planes_zv), (zend_ulong) i);
		if (item == NULL || box2d_bind_read(item, &planes[i], box2d_from_slot_b2CollisionPlane) == FAILURE) {
			if (planes != NULL) {
				efree(planes);
			}
			RETURN_THROWS();
		}
	}
	result = b2SolvePlanes(delta, planes, count_i);
	for (int i = 0; i < count_i; i++) {
		zval *item = zend_hash_index_find(Z_ARRVAL_P(planes_zv), (zend_ulong) i);
		if (item != NULL) {
			ZVAL_DEREF(item);
			box2d_put_f32(Z_OBJ_P(item), ZEND_STRL("push"), planes[i].push);
		}
	}
	if (planes != NULL) {
		efree(planes);
	}
	box2d_assert_check();
	if (EG(exception) || box2d_b2PlaneSolverResult_to_zval(&result, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2FreeChains)
{
	zval *result_zv;
	zval empty;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(result_zv, box2d_ce_b2ChainResult)
	ZEND_PARSE_PARAMETERS_END();

	array_init(&empty);
	zend_update_property(Z_OBJCE_P(result_zv), Z_OBJ_P(result_zv), ZEND_STRL("chains"), &empty);
	zval_ptr_dtor(&empty);
	zend_update_property_long(Z_OBJCE_P(result_zv), Z_OBJ_P(result_zv), ZEND_STRL("chainCount"), 0);
}

ZEND_FUNCTION(b2CreateRecording)
{
	zend_long capacity;
	int cap;
	b2Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(capacity)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_bind_i32(capacity, &cap, "byteCapacity") == FAILURE) {
		RETURN_THROWS();
	}
	recording = b2CreateRecording(cap);
	box2d_assert_check();
	if (EG(exception) || recording == NULL) {
		RETURN_THROWS();
	}
	object_init_ex(return_value, box2d_ce_b2Recording);
	box2d_handle_set(Z_OBJ_P(return_value), recording, true);
}

ZEND_FUNCTION(b2DestroyRecording)
{
	zval *zv;
	b2Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Recording)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &recording) == FAILURE) {
		RETURN_THROWS();
	}
	b2DestroyRecording(recording);
	box2d_handle_set(Z_OBJ_P(zv), NULL, false);
}

ZEND_FUNCTION(b2Recording_GetSize)
{
	zval *zv;
	b2Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Recording)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &recording) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_LONG(b2Recording_GetSize(recording));
}

ZEND_FUNCTION(b2Recording_GetData)
{
	zval *zv;
	b2Recording *recording;
	int size;
	const uint8_t *data;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Recording)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &recording) == FAILURE) {
		RETURN_THROWS();
	}
	size = b2Recording_GetSize(recording);
	data = b2Recording_GetData(recording);
	if (data == NULL || size <= 0) {
		RETURN_EMPTY_STRING();
	}
	RETURN_STRINGL((const char *) data, size);
}

ZEND_FUNCTION(b2Recording_SaveToFile)
{
	zval *zv;
	zend_string *path;
	b2Recording *recording;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Recording)
		Z_PARAM_STR_OR_NULL(path)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &recording) == FAILURE) {
		RETURN_THROWS();
	}
	RETURN_BOOL(b2Recording_SaveToFile(recording, path != NULL ? ZSTR_VAL(path) : NULL));
}

ZEND_FUNCTION(b2CreateRecordingFromFile)
{
	zend_string *path;
	b2Recording *recording;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR_OR_NULL(path)
	ZEND_PARSE_PARAMETERS_END();
	recording = b2CreateRecordingFromFile(path != NULL ? ZSTR_VAL(path) : NULL);
	if (recording == NULL) {
		RETURN_NULL();
	}
	object_init_ex(return_value, box2d_ce_b2Recording);
	box2d_handle_set(Z_OBJ_P(return_value), recording, true);
}

static void box2d_track_replay_world(b2Replay *replay)
{
	b2WorldId id = b2Replay_GetWorldId(replay);
	if (b2World_IsValid(id) && box2d_world_lookup(id) == NULL) {
		box2d_world_track(id);
	}
}

ZEND_FUNCTION(b2CreateReplay)
{
	zend_string *data;
	zend_long size;
	zend_long workers;
	int size_i;
	int workers_i;
	b2Replay *replay;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_STR(data)
		Z_PARAM_LONG(size)
		Z_PARAM_LONG(workers)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_bind_i32(size, &size_i, "size") == FAILURE || box2d_bind_i32(workers, &workers_i, "workerCount") == FAILURE) {
		RETURN_THROWS();
	}
	if (size_i < 0 || (size_t) size_i > ZSTR_LEN(data)) {
		zend_value_error("size is outside the data buffer");
		RETURN_THROWS();
	}
	replay = b2CreateReplay(ZSTR_VAL(data), size_i, workers_i);
	box2d_assert_check();
	if (EG(exception) || replay == NULL) {
		RETURN_THROWS();
	}
	box2d_track_replay_world(replay);
	object_init_ex(return_value, box2d_ce_b2Replay);
	box2d_handle_set(Z_OBJ_P(return_value), replay, true);
}

ZEND_FUNCTION(b2DestroyReplay)
{
	zval *zv;
	b2Replay *replay;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE) {
		RETURN_THROWS();
	}
	b2WorldId id = b2Replay_GetWorldId(replay);
	if (b2World_IsValid(id)) {
		box2d_world_untrack(id);
	}
	b2DestroyReplay(replay);
	box2d_handle_set(Z_OBJ_P(zv), NULL, false);
}

#define BOX2D_REPLAY_GET(name, call, ret) \
ZEND_FUNCTION(name) \
{ \
	zval *zv; \
	b2Replay *replay; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay) \
	ZEND_PARSE_PARAMETERS_END(); \
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE) { RETURN_THROWS(); } \
	ret; \
}

BOX2D_REPLAY_GET(b2Replay_StepFrame, , RETURN_BOOL(b2Replay_StepFrame(replay)))
BOX2D_REPLAY_GET(b2Replay_GetWorldId, , {
	b2WorldId id = b2Replay_GetWorldId(replay);
	if (box2d_b2WorldId_to_zval(&id, return_value) == FAILURE) RETURN_THROWS();
})
BOX2D_REPLAY_GET(b2Replay_Restart, , b2Replay_Restart(replay))
BOX2D_REPLAY_GET(b2Replay_GetFrame, , RETURN_LONG(b2Replay_GetFrame(replay)))
BOX2D_REPLAY_GET(b2Replay_GetInfo, , {
	b2ReplayInfo info = b2Replay_GetInfo(replay);
	if (box2d_b2ReplayInfo_to_zval(&info, return_value) == FAILURE) RETURN_THROWS();
})
BOX2D_REPLAY_GET(b2Replay_IsAtEnd, , RETURN_BOOL(b2Replay_IsAtEnd(replay)))
BOX2D_REPLAY_GET(b2Replay_HasDiverged, , RETURN_BOOL(b2Replay_HasDiverged(replay)))
BOX2D_REPLAY_GET(b2Replay_GetDivergeFrame, , RETURN_LONG(b2Replay_GetDivergeFrame(replay)))
BOX2D_REPLAY_GET(b2Replay_GetKeyframeBudget, , RETURN_LONG((zend_long) b2Replay_GetKeyframeBudget(replay)))
BOX2D_REPLAY_GET(b2Replay_GetKeyframeMinInterval, , RETURN_LONG(b2Replay_GetKeyframeMinInterval(replay)))
BOX2D_REPLAY_GET(b2Replay_GetKeyframeInterval, , RETURN_LONG(b2Replay_GetKeyframeInterval(replay)))
BOX2D_REPLAY_GET(b2Replay_GetKeyframeBytes, , RETURN_LONG((zend_long) b2Replay_GetKeyframeBytes(replay)))
BOX2D_REPLAY_GET(b2Replay_GetFrameQueryCount, , RETURN_LONG(b2Replay_GetFrameQueryCount(replay)))
BOX2D_REPLAY_GET(b2Replay_GetBodyCount, , RETURN_LONG(b2Replay_GetBodyCount(replay)))

ZEND_FUNCTION(b2Replay_SeekFrame)
{
	zval *zv;
	zend_long frame;
	b2Replay *replay;
	int frame_i;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_LONG(frame)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE || box2d_bind_i32(frame, &frame_i, "targetFrame") == FAILURE) {
		RETURN_THROWS();
	}
	b2Replay_SeekFrame(replay, frame_i);
}

ZEND_FUNCTION(b2Replay_SetKeyframePolicy)
{
	zval *zv;
	zend_long budget;
	zend_long interval;
	b2Replay *replay;
	int interval_i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_LONG(budget)
		Z_PARAM_LONG(interval)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE || box2d_bind_i32(interval, &interval_i, "minIntervalFrames") == FAILURE) {
		RETURN_THROWS();
	}
	b2Replay_SetKeyframePolicy(replay, (size_t) budget, interval_i);
}

ZEND_FUNCTION(b2Replay_GetFrameQuery)
{
	zval *zv;
	zend_long index;
	b2Replay *replay;
	int index_i;
	b2ReplayQueryInfo info;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE || box2d_bind_i32(index, &index_i, "index") == FAILURE) {
		RETURN_THROWS();
	}
	info = b2Replay_GetFrameQuery(replay, index_i);
	if (box2d_b2ReplayQueryInfo_to_zval(&info, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2Replay_GetFrameQueryHit)
{
	zval *zv;
	zend_long query_index;
	zend_long hit_index;
	b2Replay *replay;
	int qi;
	int hi;
	b2ReplayQueryHit hit;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_LONG(query_index)
		Z_PARAM_LONG(hit_index)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE
		|| box2d_bind_i32(query_index, &qi, "queryIndex") == FAILURE
		|| box2d_bind_i32(hit_index, &hi, "hitIndex") == FAILURE) {
		RETURN_THROWS();
	}
	hit = b2Replay_GetFrameQueryHit(replay, qi, hi);
	if (box2d_b2ReplayQueryHit_to_zval(&hit, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2Replay_GetBodyId)
{
	zval *zv;
	zend_long index;
	b2Replay *replay;
	int index_i;
	b2BodyId id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE || box2d_bind_i32(index, &index_i, "index") == FAILURE) {
		RETURN_THROWS();
	}
	id = b2Replay_GetBodyId(replay, index_i);
	if (box2d_b2BodyId_to_zval(&id, return_value) == FAILURE) {
		RETURN_THROWS();
	}
}

ZEND_FUNCTION(b2Replay_DrawFrameQueries)
{
	zval *zv;
	zval *draw_zv;
	zend_long query_index;
	b2Replay *replay;
	b2DebugDraw draw;
	int qi;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_OBJECT_OF_CLASS(zv, box2d_ce_b2Replay)
		Z_PARAM_OBJECT_OF_CLASS(draw_zv, box2d_ce_b2DebugDraw)
		Z_PARAM_LONG(query_index)
	ZEND_PARSE_PARAMETERS_END();
	if (box2d_handle_live(Z_OBJ_P(zv), (void **) &replay) == FAILURE
		|| box2d_bind_read(draw_zv, &draw, box2d_from_slot_b2DebugDraw) == FAILURE
		|| box2d_bind_i32(query_index, &qi, "queryIndex") == FAILURE) {
		RETURN_THROWS();
	}
	b2Replay_DrawFrameQueries(replay, &draw, qi);
	box2d_assert_check();
}
