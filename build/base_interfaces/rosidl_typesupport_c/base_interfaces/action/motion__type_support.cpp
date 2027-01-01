// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from base_interfaces:action/Motion.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "base_interfaces/action/detail/motion__struct.h"
#include "base_interfaces/action/detail/motion__type_support.h"
#include "base_interfaces/action/detail/motion__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_Goal_type_support_ids_t;

static const _Motion_Goal_type_support_ids_t _Motion_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_Goal_type_support_symbol_names_t _Motion_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_Goal)),
  }
};

typedef struct _Motion_Goal_type_support_data_t
{
  void * data[2];
} _Motion_Goal_type_support_data_t;

static _Motion_Goal_type_support_data_t _Motion_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_Goal_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_Goal__get_type_hash,
  &base_interfaces__action__Motion_Goal__get_type_description,
  &base_interfaces__action__Motion_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_Goal)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_Result_type_support_ids_t;

static const _Motion_Result_type_support_ids_t _Motion_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_Result_type_support_symbol_names_t _Motion_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_Result)),
  }
};

typedef struct _Motion_Result_type_support_data_t
{
  void * data[2];
} _Motion_Result_type_support_data_t;

static _Motion_Result_type_support_data_t _Motion_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_Result_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_Result_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_Result_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_Result__get_type_hash,
  &base_interfaces__action__Motion_Result__get_type_description,
  &base_interfaces__action__Motion_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_Result)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_Feedback_type_support_ids_t;

static const _Motion_Feedback_type_support_ids_t _Motion_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_Feedback_type_support_symbol_names_t _Motion_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_Feedback)),
  }
};

typedef struct _Motion_Feedback_type_support_data_t
{
  void * data[2];
} _Motion_Feedback_type_support_data_t;

static _Motion_Feedback_type_support_data_t _Motion_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_Feedback_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_Feedback__get_type_hash,
  &base_interfaces__action__Motion_Feedback__get_type_description,
  &base_interfaces__action__Motion_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_Feedback)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_SendGoal_Request_type_support_ids_t;

static const _Motion_SendGoal_Request_type_support_ids_t _Motion_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_SendGoal_Request_type_support_symbol_names_t _Motion_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_SendGoal_Request)),
  }
};

typedef struct _Motion_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _Motion_SendGoal_Request_type_support_data_t;

static _Motion_SendGoal_Request_type_support_data_t _Motion_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_SendGoal_Request_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_SendGoal_Request__get_type_hash,
  &base_interfaces__action__Motion_SendGoal_Request__get_type_description,
  &base_interfaces__action__Motion_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_SendGoal_Request)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_SendGoal_Response_type_support_ids_t;

static const _Motion_SendGoal_Response_type_support_ids_t _Motion_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_SendGoal_Response_type_support_symbol_names_t _Motion_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_SendGoal_Response)),
  }
};

typedef struct _Motion_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _Motion_SendGoal_Response_type_support_data_t;

static _Motion_SendGoal_Response_type_support_data_t _Motion_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_SendGoal_Response_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_SendGoal_Response__get_type_hash,
  &base_interfaces__action__Motion_SendGoal_Response__get_type_description,
  &base_interfaces__action__Motion_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_SendGoal_Response)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_SendGoal_Event_type_support_ids_t;

static const _Motion_SendGoal_Event_type_support_ids_t _Motion_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_SendGoal_Event_type_support_symbol_names_t _Motion_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_SendGoal_Event)),
  }
};

typedef struct _Motion_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _Motion_SendGoal_Event_type_support_data_t;

static _Motion_SendGoal_Event_type_support_data_t _Motion_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_SendGoal_Event_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_SendGoal_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_SendGoal_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_SendGoal_Event__get_type_hash,
  &base_interfaces__action__Motion_SendGoal_Event__get_type_description,
  &base_interfaces__action__Motion_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_SendGoal_Event)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _Motion_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_SendGoal_type_support_ids_t;

static const _Motion_SendGoal_type_support_ids_t _Motion_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_SendGoal_type_support_symbol_names_t _Motion_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_SendGoal)),
  }
};

typedef struct _Motion_SendGoal_type_support_data_t
{
  void * data[2];
} _Motion_SendGoal_type_support_data_t;

static _Motion_SendGoal_type_support_data_t _Motion_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_SendGoal_service_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_Motion_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_Motion_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Motion_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &Motion_SendGoal_Request_message_type_support_handle,
  &Motion_SendGoal_Response_message_type_support_handle,
  &Motion_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    base_interfaces,
    action,
    Motion_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    base_interfaces,
    action,
    Motion_SendGoal
  ),
  &base_interfaces__action__Motion_SendGoal__get_type_hash,
  &base_interfaces__action__Motion_SendGoal__get_type_description,
  &base_interfaces__action__Motion_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_SendGoal)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_GetResult_Request_type_support_ids_t;

static const _Motion_GetResult_Request_type_support_ids_t _Motion_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_GetResult_Request_type_support_symbol_names_t _Motion_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_GetResult_Request)),
  }
};

typedef struct _Motion_GetResult_Request_type_support_data_t
{
  void * data[2];
} _Motion_GetResult_Request_type_support_data_t;

static _Motion_GetResult_Request_type_support_data_t _Motion_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_GetResult_Request_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_GetResult_Request__get_type_hash,
  &base_interfaces__action__Motion_GetResult_Request__get_type_description,
  &base_interfaces__action__Motion_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_GetResult_Request)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_GetResult_Response_type_support_ids_t;

static const _Motion_GetResult_Response_type_support_ids_t _Motion_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_GetResult_Response_type_support_symbol_names_t _Motion_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_GetResult_Response)),
  }
};

typedef struct _Motion_GetResult_Response_type_support_data_t
{
  void * data[2];
} _Motion_GetResult_Response_type_support_data_t;

static _Motion_GetResult_Response_type_support_data_t _Motion_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_GetResult_Response_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_GetResult_Response__get_type_hash,
  &base_interfaces__action__Motion_GetResult_Response__get_type_description,
  &base_interfaces__action__Motion_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_GetResult_Response)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_GetResult_Event_type_support_ids_t;

static const _Motion_GetResult_Event_type_support_ids_t _Motion_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_GetResult_Event_type_support_symbol_names_t _Motion_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_GetResult_Event)),
  }
};

typedef struct _Motion_GetResult_Event_type_support_data_t
{
  void * data[2];
} _Motion_GetResult_Event_type_support_data_t;

static _Motion_GetResult_Event_type_support_data_t _Motion_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_GetResult_Event_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_GetResult_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_GetResult_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_GetResult_Event__get_type_hash,
  &base_interfaces__action__Motion_GetResult_Event__get_type_description,
  &base_interfaces__action__Motion_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_GetResult_Event)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "service_msgs/msg/service_event_info.h"
// already included above
// #include "builtin_interfaces/msg/time.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _Motion_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_GetResult_type_support_ids_t;

static const _Motion_GetResult_type_support_ids_t _Motion_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_GetResult_type_support_symbol_names_t _Motion_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_GetResult)),
  }
};

typedef struct _Motion_GetResult_type_support_data_t
{
  void * data[2];
} _Motion_GetResult_type_support_data_t;

static _Motion_GetResult_type_support_data_t _Motion_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_GetResult_service_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_Motion_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_Motion_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Motion_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &Motion_GetResult_Request_message_type_support_handle,
  &Motion_GetResult_Response_message_type_support_handle,
  &Motion_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    base_interfaces,
    action,
    Motion_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    base_interfaces,
    action,
    Motion_GetResult
  ),
  &base_interfaces__action__Motion_GetResult__get_type_hash,
  &base_interfaces__action__Motion_GetResult__get_type_description,
  &base_interfaces__action__Motion_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_GetResult)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__struct.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"
// already included above
// #include "base_interfaces/action/detail/motion__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace base_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Motion_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Motion_FeedbackMessage_type_support_ids_t;

static const _Motion_FeedbackMessage_type_support_ids_t _Motion_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Motion_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Motion_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Motion_FeedbackMessage_type_support_symbol_names_t _Motion_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, base_interfaces, action, Motion_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, base_interfaces, action, Motion_FeedbackMessage)),
  }
};

typedef struct _Motion_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _Motion_FeedbackMessage_type_support_data_t;

static _Motion_FeedbackMessage_type_support_data_t _Motion_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Motion_FeedbackMessage_message_typesupport_map = {
  2,
  "base_interfaces",
  &_Motion_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_Motion_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_Motion_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Motion_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Motion_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &base_interfaces__action__Motion_FeedbackMessage__get_type_hash,
  &base_interfaces__action__Motion_FeedbackMessage__get_type_description,
  &base_interfaces__action__Motion_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace base_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, base_interfaces, action, Motion_FeedbackMessage)() {
  return &::base_interfaces::action::rosidl_typesupport_c::Motion_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "base_interfaces/action/motion.h"
// already included above
// #include "base_interfaces/action/detail/motion__type_support.h"

static rosidl_action_type_support_t _base_interfaces__action__Motion__typesupport_c = {
  NULL, NULL, NULL, NULL, NULL,
  &base_interfaces__action__Motion__get_type_hash,
  &base_interfaces__action__Motion__get_type_description,
  &base_interfaces__action__Motion__get_type_description_sources,
};

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, base_interfaces, action, Motion)()
{
  // Thread-safe by always writing the same values to the static struct
  _base_interfaces__action__Motion__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, base_interfaces, action, Motion_SendGoal)();
  _base_interfaces__action__Motion__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, base_interfaces, action, Motion_GetResult)();
  _base_interfaces__action__Motion__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _base_interfaces__action__Motion__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, base_interfaces, action, Motion_FeedbackMessage)();
  _base_interfaces__action__Motion__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_base_interfaces__action__Motion__typesupport_c;
}

#ifdef __cplusplus
}
#endif
