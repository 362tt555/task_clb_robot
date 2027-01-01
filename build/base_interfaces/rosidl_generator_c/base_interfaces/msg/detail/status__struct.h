// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from base_interfaces:msg/Status.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/msg/status.h"


#ifndef BASE_INTERFACES__MSG__DETAIL__STATUS__STRUCT_H_
#define BASE_INTERFACES__MSG__DETAIL__STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'status_message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Status in the package base_interfaces.
typedef struct base_interfaces__msg__Status
{
  bool system_ready;
  bool motion_active;
  rosidl_runtime_c__String status_message;
} base_interfaces__msg__Status;

// Struct for a sequence of base_interfaces__msg__Status.
typedef struct base_interfaces__msg__Status__Sequence
{
  base_interfaces__msg__Status * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__msg__Status__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACES__MSG__DETAIL__STATUS__STRUCT_H_
