#include "classes.h"

#include "box2d/box2d.h"

#include <stdbool.h>
#include <string.h>

static zend_object_handlers box2d_value_handlers;
static zend_object_handlers box2d_handle_handlers;

typedef struct box2d_handle_object {
	void *ptr;
	bool live;
	zend_object std;
} box2d_handle_object;

static box2d_handle_object *box2d_handle_from(zend_object *object)
{
	return (box2d_handle_object *)((char *)object - XtOffsetOf(box2d_handle_object, std));
}

static void box2d_deepen_zval(zval *value);

static void box2d_deepen_object(zend_object *object)
{
	zend_property_info *info;

	ZEND_HASH_FOREACH_PTR(&object->ce->properties_info, info) {
		if (info->flags & (ZEND_ACC_STATIC | ZEND_ACC_VIRTUAL)) {
			continue;
		}
		box2d_deepen_zval(OBJ_PROP(object, info->offset));
		if (EG(exception)) {
			return;
		}
	} ZEND_HASH_FOREACH_END();
}

static void box2d_deepen_zval(zval *value)
{
	if (Z_TYPE_P(value) == IS_INDIRECT) {
		value = Z_INDIRECT_P(value);
	}
	if (Z_ISREF_P(value)) {
		value = Z_REFVAL_P(value);
	}
	if (Z_TYPE_P(value) == IS_OBJECT) {
		zend_object *child = Z_OBJ_P(value);
		if (child->handlers == NULL || child->handlers->clone_obj == NULL) {
			return;
		}
		zend_object *cloned = child->handlers->clone_obj(child);
		if (cloned == NULL || EG(exception)) {
			return;
		}
		zval_ptr_dtor(value);
		ZVAL_OBJ(value, cloned);
		return;
	}
	if (Z_TYPE_P(value) != IS_ARRAY) {
		return;
	}

	zend_array *copy = zend_array_dup(Z_ARRVAL_P(value));
	zval_ptr_dtor(value);
	ZVAL_ARR(value, copy);

	zval *element;
	ZEND_HASH_FOREACH_VAL(copy, element) {
		box2d_deepen_zval(element);
		if (EG(exception)) {
			return;
		}
	} ZEND_HASH_FOREACH_END();
}

static zend_object *box2d_value_clone(zend_object *old)
{
	zend_object *clone = zend_objects_new(old->ce);
	object_properties_init(clone, old->ce);
	zend_objects_clone_members(clone, old);
	if (!EG(exception)) {
		box2d_deepen_object(clone);
	}
	return clone;
}

void box2d_class_is_value(zend_class_entry *ce)
{
	ce->default_object_handlers = &box2d_value_handlers;
}

static void box2d_handle_destroy_ptr(zend_class_entry *ce, void *ptr)
{
	if (ptr == NULL) {
		return;
	}
	if (ce == box2d_ce_b2DynamicTree) {
		b2DestroyDynamicTree(ptr);
	} else if (ce == box2d_ce_b2Recording) {
		b2DestroyRecording(ptr);
	} else if (ce == box2d_ce_b2Replay) {
		b2DestroyReplay(ptr);
	}
}

static void box2d_handle_free(zend_object *object)
{
	box2d_handle_object *handle = box2d_handle_from(object);
	if (handle->live) {
		box2d_handle_destroy_ptr(object->ce, handle->ptr);
		handle->live = false;
		handle->ptr = NULL;
	}
	zend_object_std_dtor(object);
}

static zend_object *box2d_handle_create(zend_class_entry *ce)
{
	box2d_handle_object *handle = zend_object_alloc(sizeof(box2d_handle_object), ce);
	zend_object_std_init(&handle->std, ce);
	object_properties_init(&handle->std, ce);
	handle->std.handlers = &box2d_handle_handlers;
	handle->live = false;
	handle->ptr = NULL;
	return &handle->std;
}

static void box2d_install_handle_handlers(void)
{
	static bool ready = false;
	if (ready) {
		return;
	}
	memcpy(&box2d_handle_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
	box2d_handle_handlers.free_obj = box2d_handle_free;
	box2d_handle_handlers.offset = XtOffsetOf(box2d_handle_object, std);
	box2d_handle_handlers.clone_obj = NULL;
	ready = true;
}

void box2d_class_is_tree(zend_class_entry *ce)
{
	box2d_class_is_handle(ce, 0);
}

void box2d_class_is_handle(zend_class_entry *ce, int kind)
{
	(void) kind;
	box2d_install_handle_handlers();
	ce->create_object = box2d_handle_create;
	ce->default_object_handlers = &box2d_handle_handlers;
}

b2DynamicTree *box2d_tree_native(zend_object *object)
{
	return (b2DynamicTree *) box2d_handle_from(object)->ptr;
}

bool box2d_tree_is_live(zend_object *object)
{
	return box2d_handle_from(object)->live && box2d_handle_from(object)->ptr != NULL;
}

void box2d_tree_set_live(zend_object *object, bool live)
{
	box2d_handle_from(object)->live = live;
	if (!live) {
		box2d_handle_from(object)->ptr = NULL;
	}
}

zend_result box2d_handle_live(zend_object *object, void **out)
{
	box2d_handle_object *handle = box2d_handle_from(object);
	if (!handle->live || handle->ptr == NULL) {
		zend_value_error("%s is not live", ZSTR_VAL(object->ce->name));
		return FAILURE;
	}
	*out = handle->ptr;
	return SUCCESS;
}

void box2d_handle_set(zend_object *object, void *ptr, bool live)
{
	box2d_handle_object *handle = box2d_handle_from(object);
	handle->ptr = ptr;
	handle->live = live && ptr != NULL;
}

void box2d_register_structs(int module_number)
{
	memcpy(&box2d_value_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
	box2d_value_handlers.clone_obj = box2d_value_clone;
	box2d_register_math(module_number);
	box2d_register_collision(module_number);
	box2d_register_types(module_number);
}
