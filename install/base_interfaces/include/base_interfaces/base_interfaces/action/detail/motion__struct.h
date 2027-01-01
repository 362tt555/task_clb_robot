// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from base_interfaces:action/Motion.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/action/motion.h"


#ifndef BASE_INTERFACES__ACTION__DETAIL__MOTION__STRUCT_H_
#define BASE_INTERFACES__ACTION__DETAIL__MOTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'target_positions'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_Goal
{
  rosidl_runtime_c__double__Sequence target_positions;
  double velocity_scaling;
  double acceleration_scaling;
} base_interfaces__action__Motion_Goal;

// Struct for a sequence of base_interfaces__action__Motion_Goal.
typedef struct base_interfaces__action__Motion_Goal__Sequence
{
  base_interfaces__action__Motion_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_Result
{
  bool success;
  rosidl_runtime_c__String message;
} base_interfaces__action__Motion_Result;

// Struct for a sequence of base_interfaces__action__Motion_Result.
typedef struct base_interfaces__action__Motion_Result__Sequence
{
  base_interfaces__action__Motion_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'current_positions'
// already included above
// #include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_Feedback
{
  rosidl_runtime_c__double__Sequence current_positions;
  double progress;
} base_interfaces__action__Motion_Feedback;

// Struct for a sequence of base_interfaces__action__Motion_Feedback.
typedef struct base_interfaces__action__Motion_Feedback__Sequence
{
  base_interfaces__action__Motion_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "base_interfaces/action/detail/motion__struct.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  base_interfaces__action__Motion_Goal goal;
} base_interfaces__action__Motion_SendGoal_Request;

// Struct for a sequence of base_interfaces__action__Motion_SendGoal_Request.
typedef struct base_interfaces__action__Motion_SendGoal_Request__Sequence
{
  base_interfaces__action__Motion_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} base_interfaces__action__Motion_SendGoal_Response;

// Struct for a sequence of base_interfaces__action__Motion_SendGoal_Response.
typedef struct base_interfaces__action__Motion_SendGoal_Response__Sequence
{
  base_interfaces__action__Motion_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  base_interfaces__action__Motion_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  base_interfaces__action__Motion_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  base_interfaces__action__Motion_SendGoal_Request__Sequence request;
  base_interfaces__action__Motion_SendGoal_Response__Sequence response;
} base_interfaces__action__Motion_SendGoal_Event;

// Struct for a sequence of base_interfaces__action__Motion_SendGoal_Event.
typedef struct base_interfaces__action__Motion_SendGoal_Event__Sequence
{
  base_interfaces__action__Motion_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} base_interfaces__action__Motion_GetResult_Request;

// Struct for a sequence of base_interfaces__action__Motion_GetResult_Request.
typedef struct base_interfaces__action__Motion_GetResult_Request__Sequence
{
  base_interfaces__action__Motion_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_GetResult_Response
{
  int8_t status;
  base_interfaces__action__Motion_Result result;
} base_interfaces__action__Motion_GetResult_Response;

// Struct for a sequence of base_interfaces__action__Motion_GetResult_Response.
typedef struct base_interfaces__action__Motion_GetResult_Response__Sequence
{
  base_interfaces__action__Motion_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  base_interfaces__action__Motion_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  base_interfaces__action__Motion_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  base_interfaces__action__Motion_GetResult_Request__Sequence request;
  base_interfaces__action__Motion_GetResult_Response__Sequence response;
} base_interfaces__action__Motion_GetResult_Event;

// Struct for a sequence of base_interfaces__action__Motion_GetResult_Event.
typedef struct base_interfaces__action__Motion_GetResult_Event__Sequence
{
  base_interfaces__action__Motion_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"

/// Struct defined in action/Motion in the package base_interfaces.
typedef struct base_interfaces__action__Motion_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  base_interfaces__action__Motion_Feedback feedback;
} base_interfaces__action__Motion_FeedbackMessage;

// Struct for a sequence of base_interfaces__action__Motion_FeedbackMessage.
typedef struct base_interfaces__action__Motion_FeedbackMessage__Sequence
{
  base_interfaces__action__Motion_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interfaces__action__Motion_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACES__ACTION__DETAIL__MOTION__STRUCT_H_
