// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from base_interfaces:msg/State.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "base_interfaces/msg/detail/state__rosidl_typesupport_introspection_c.h"
#include "base_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "base_interfaces/msg/detail/state__functions.h"
#include "base_interfaces/msg/detail/state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `joint_positions`
// Member `joint_velocities`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  base_interfaces__msg__State__init(message_memory);
}

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_fini_function(void * message_memory)
{
  base_interfaces__msg__State__fini(message_memory);
}

size_t base_interfaces__msg__State__rosidl_typesupport_introspection_c__size_function__State__joint_positions(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_positions(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_positions(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__fetch_function__State__joint_positions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_positions(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__assign_function__State__joint_positions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_positions(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool base_interfaces__msg__State__rosidl_typesupport_introspection_c__resize_function__State__joint_positions(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t base_interfaces__msg__State__rosidl_typesupport_introspection_c__size_function__State__joint_velocities(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_velocities(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_velocities(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__fetch_function__State__joint_velocities(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_velocities(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void base_interfaces__msg__State__rosidl_typesupport_introspection_c__assign_function__State__joint_velocities(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_velocities(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool base_interfaces__msg__State__rosidl_typesupport_introspection_c__resize_function__State__joint_velocities(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(base_interfaces__msg__State, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "joint_positions",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(base_interfaces__msg__State, joint_positions),  // bytes offset in struct
    NULL,  // default value
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__size_function__State__joint_positions,  // size() function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_positions,  // get_const(index) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_positions,  // get(index) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__fetch_function__State__joint_positions,  // fetch(index, &value) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__assign_function__State__joint_positions,  // assign(index, value) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__resize_function__State__joint_positions  // resize(index) function pointer
  },
  {
    "joint_velocities",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(base_interfaces__msg__State, joint_velocities),  // bytes offset in struct
    NULL,  // default value
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__size_function__State__joint_velocities,  // size() function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_const_function__State__joint_velocities,  // get_const(index) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__get_function__State__joint_velocities,  // get(index) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__fetch_function__State__joint_velocities,  // fetch(index, &value) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__assign_function__State__joint_velocities,  // assign(index, value) function pointer
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__resize_function__State__joint_velocities  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_members = {
  "base_interfaces__msg",  // message namespace
  "State",  // message name
  3,  // number of fields
  sizeof(base_interfaces__msg__State),
  false,  // has_any_key_member_
  base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_member_array,  // message members
  base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_init_function,  // function to initialize message memory (memory has to be allocated)
  base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_type_support_handle = {
  0,
  &base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_members,
  get_message_typesupport_handle_function,
  &base_interfaces__msg__State__get_type_hash,
  &base_interfaces__msg__State__get_type_description,
  &base_interfaces__msg__State__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_base_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, msg, State)() {
  base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_type_support_handle.typesupport_identifier) {
    base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &base_interfaces__msg__State__rosidl_typesupport_introspection_c__State_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
