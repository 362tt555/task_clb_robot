// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from base_interfaces:msg/Status.idl
// generated code does not contain a copyright notice
#include "base_interfaces/msg/detail/status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `status_message`
#include "rosidl_runtime_c/string_functions.h"

bool
base_interfaces__msg__Status__init(base_interfaces__msg__Status * msg)
{
  if (!msg) {
    return false;
  }
  // system_ready
  // motion_active
  // status_message
  if (!rosidl_runtime_c__String__init(&msg->status_message)) {
    base_interfaces__msg__Status__fini(msg);
    return false;
  }
  return true;
}

void
base_interfaces__msg__Status__fini(base_interfaces__msg__Status * msg)
{
  if (!msg) {
    return;
  }
  // system_ready
  // motion_active
  // status_message
  rosidl_runtime_c__String__fini(&msg->status_message);
}

bool
base_interfaces__msg__Status__are_equal(const base_interfaces__msg__Status * lhs, const base_interfaces__msg__Status * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // system_ready
  if (lhs->system_ready != rhs->system_ready) {
    return false;
  }
  // motion_active
  if (lhs->motion_active != rhs->motion_active) {
    return false;
  }
  // status_message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status_message), &(rhs->status_message)))
  {
    return false;
  }
  return true;
}

bool
base_interfaces__msg__Status__copy(
  const base_interfaces__msg__Status * input,
  base_interfaces__msg__Status * output)
{
  if (!input || !output) {
    return false;
  }
  // system_ready
  output->system_ready = input->system_ready;
  // motion_active
  output->motion_active = input->motion_active;
  // status_message
  if (!rosidl_runtime_c__String__copy(
      &(input->status_message), &(output->status_message)))
  {
    return false;
  }
  return true;
}

base_interfaces__msg__Status *
base_interfaces__msg__Status__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  base_interfaces__msg__Status * msg = (base_interfaces__msg__Status *)allocator.allocate(sizeof(base_interfaces__msg__Status), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(base_interfaces__msg__Status));
  bool success = base_interfaces__msg__Status__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
base_interfaces__msg__Status__destroy(base_interfaces__msg__Status * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    base_interfaces__msg__Status__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
base_interfaces__msg__Status__Sequence__init(base_interfaces__msg__Status__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  base_interfaces__msg__Status * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(base_interfaces__msg__Status)) {
      return false;
    }
    data = (base_interfaces__msg__Status *)allocator.zero_allocate(size, sizeof(base_interfaces__msg__Status), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = base_interfaces__msg__Status__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        base_interfaces__msg__Status__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
base_interfaces__msg__Status__Sequence__fini(base_interfaces__msg__Status__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      base_interfaces__msg__Status__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

base_interfaces__msg__Status__Sequence *
base_interfaces__msg__Status__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  base_interfaces__msg__Status__Sequence * array = (base_interfaces__msg__Status__Sequence *)allocator.allocate(sizeof(base_interfaces__msg__Status__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = base_interfaces__msg__Status__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
base_interfaces__msg__Status__Sequence__destroy(base_interfaces__msg__Status__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    base_interfaces__msg__Status__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
base_interfaces__msg__Status__Sequence__are_equal(const base_interfaces__msg__Status__Sequence * lhs, const base_interfaces__msg__Status__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!base_interfaces__msg__Status__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
base_interfaces__msg__Status__Sequence__copy(
  const base_interfaces__msg__Status__Sequence * input,
  base_interfaces__msg__Status__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(base_interfaces__msg__Status)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(base_interfaces__msg__Status);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    base_interfaces__msg__Status * data =
      (base_interfaces__msg__Status *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!base_interfaces__msg__Status__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          base_interfaces__msg__Status__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!base_interfaces__msg__Status__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
