// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from base_interfaces:msg/State.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/msg/state.h"


#ifndef BASE_INTERFACES__MSG__DETAIL__STATE__STRUCT_H_
#define BASE_INTERFACES__MSG__DETAIL__STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'joint_positions'
// Member 'joint_velocities'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/State in the package base_interfaces.
typedef struct base_interfaces__msg__State
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__double__Sequence joint_positions;
  rosidl_runtime_c__double__Sequence joint_velocities;
} base_interfaces__msg__State;

// Struct for a sequence of base_interfaces__msg__State.
typedef struct base_interfaces__msg__State__Sequence
{
  base_interfaces__msg__State * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__msg__State__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACES__MSG__DETAIL__STATE__STRUCT_H_
