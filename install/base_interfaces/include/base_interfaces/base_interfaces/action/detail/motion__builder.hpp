// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interfaces:action/Motion.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/action/motion.hpp"


#ifndef BASE_INTERFACES__ACTION__DETAIL__MOTION__BUILDER_HPP_
#define BASE_INTERFACES__ACTION__DETAIL__MOTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interfaces/action/detail/motion__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_Goal_acceleration_scaling
{
public:
  explicit Init_Motion_Goal_acceleration_scaling(::base_interfaces::action::Motion_Goal & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_Goal acceleration_scaling(::base_interfaces::action::Motion_Goal::_acceleration_scaling_type arg)
  {
    msg_.acceleration_scaling = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_Goal msg_;
};

class Init_Motion_Goal_velocity_scaling
{
public:
  explicit Init_Motion_Goal_velocity_scaling(::base_interfaces::action::Motion_Goal & msg)
  : msg_(msg)
  {}
  Init_Motion_Goal_acceleration_scaling velocity_scaling(::base_interfaces::action::Motion_Goal::_velocity_scaling_type arg)
  {
    msg_.velocity_scaling = std::move(arg);
    return Init_Motion_Goal_acceleration_scaling(msg_);
  }

private:
  ::base_interfaces::action::Motion_Goal msg_;
};

class Init_Motion_Goal_target_positions
{
public:
  Init_Motion_Goal_target_positions()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_Goal_velocity_scaling target_positions(::base_interfaces::action::Motion_Goal::_target_positions_type arg)
  {
    msg_.target_positions = std::move(arg);
    return Init_Motion_Goal_velocity_scaling(msg_);
  }

private:
  ::base_interfaces::action::Motion_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_Goal>()
{
  return base_interfaces::action::builder::Init_Motion_Goal_target_positions();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_Result_message
{
public:
  explicit Init_Motion_Result_message(::base_interfaces::action::Motion_Result & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_Result message(::base_interfaces::action::Motion_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_Result msg_;
};

class Init_Motion_Result_success
{
public:
  Init_Motion_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_Result_message success(::base_interfaces::action::Motion_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Motion_Result_message(msg_);
  }

private:
  ::base_interfaces::action::Motion_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_Result>()
{
  return base_interfaces::action::builder::Init_Motion_Result_success();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_Feedback_progress
{
public:
  explicit Init_Motion_Feedback_progress(::base_interfaces::action::Motion_Feedback & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_Feedback progress(::base_interfaces::action::Motion_Feedback::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_Feedback msg_;
};

class Init_Motion_Feedback_current_positions
{
public:
  Init_Motion_Feedback_current_positions()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_Feedback_progress current_positions(::base_interfaces::action::Motion_Feedback::_current_positions_type arg)
  {
    msg_.current_positions = std::move(arg);
    return Init_Motion_Feedback_progress(msg_);
  }

private:
  ::base_interfaces::action::Motion_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_Feedback>()
{
  return base_interfaces::action::builder::Init_Motion_Feedback_current_positions();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_SendGoal_Request_goal
{
public:
  explicit Init_Motion_SendGoal_Request_goal(::base_interfaces::action::Motion_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_SendGoal_Request goal(::base_interfaces::action::Motion_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Request msg_;
};

class Init_Motion_SendGoal_Request_goal_id
{
public:
  Init_Motion_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_SendGoal_Request_goal goal_id(::base_interfaces::action::Motion_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Motion_SendGoal_Request_goal(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_SendGoal_Request>()
{
  return base_interfaces::action::builder::Init_Motion_SendGoal_Request_goal_id();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_SendGoal_Response_stamp
{
public:
  explicit Init_Motion_SendGoal_Response_stamp(::base_interfaces::action::Motion_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_SendGoal_Response stamp(::base_interfaces::action::Motion_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Response msg_;
};

class Init_Motion_SendGoal_Response_accepted
{
public:
  Init_Motion_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_SendGoal_Response_stamp accepted(::base_interfaces::action::Motion_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Motion_SendGoal_Response_stamp(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_SendGoal_Response>()
{
  return base_interfaces::action::builder::Init_Motion_SendGoal_Response_accepted();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_SendGoal_Event_response
{
public:
  explicit Init_Motion_SendGoal_Event_response(::base_interfaces::action::Motion_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_SendGoal_Event response(::base_interfaces::action::Motion_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Event msg_;
};

class Init_Motion_SendGoal_Event_request
{
public:
  explicit Init_Motion_SendGoal_Event_request(::base_interfaces::action::Motion_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Motion_SendGoal_Event_response request(::base_interfaces::action::Motion_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Motion_SendGoal_Event_response(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Event msg_;
};

class Init_Motion_SendGoal_Event_info
{
public:
  Init_Motion_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_SendGoal_Event_request info(::base_interfaces::action::Motion_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Motion_SendGoal_Event_request(msg_);
  }

private:
  ::base_interfaces::action::Motion_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_SendGoal_Event>()
{
  return base_interfaces::action::builder::Init_Motion_SendGoal_Event_info();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_GetResult_Request_goal_id
{
public:
  Init_Motion_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::base_interfaces::action::Motion_GetResult_Request goal_id(::base_interfaces::action::Motion_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_GetResult_Request>()
{
  return base_interfaces::action::builder::Init_Motion_GetResult_Request_goal_id();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_GetResult_Response_result
{
public:
  explicit Init_Motion_GetResult_Response_result(::base_interfaces::action::Motion_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_GetResult_Response result(::base_interfaces::action::Motion_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Response msg_;
};

class Init_Motion_GetResult_Response_status
{
public:
  Init_Motion_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_GetResult_Response_result status(::base_interfaces::action::Motion_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Motion_GetResult_Response_result(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_GetResult_Response>()
{
  return base_interfaces::action::builder::Init_Motion_GetResult_Response_status();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_GetResult_Event_response
{
public:
  explicit Init_Motion_GetResult_Event_response(::base_interfaces::action::Motion_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_GetResult_Event response(::base_interfaces::action::Motion_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Event msg_;
};

class Init_Motion_GetResult_Event_request
{
public:
  explicit Init_Motion_GetResult_Event_request(::base_interfaces::action::Motion_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Motion_GetResult_Event_response request(::base_interfaces::action::Motion_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Motion_GetResult_Event_response(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Event msg_;
};

class Init_Motion_GetResult_Event_info
{
public:
  Init_Motion_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_GetResult_Event_request info(::base_interfaces::action::Motion_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Motion_GetResult_Event_request(msg_);
  }

private:
  ::base_interfaces::action::Motion_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_GetResult_Event>()
{
  return base_interfaces::action::builder::Init_Motion_GetResult_Event_info();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace action
{

namespace builder
{

class Init_Motion_FeedbackMessage_feedback
{
public:
  explicit Init_Motion_FeedbackMessage_feedback(::base_interfaces::action::Motion_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::base_interfaces::action::Motion_FeedbackMessage feedback(::base_interfaces::action::Motion_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::action::Motion_FeedbackMessage msg_;
};

class Init_Motion_FeedbackMessage_goal_id
{
public:
  Init_Motion_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Motion_FeedbackMessage_feedback goal_id(::base_interfaces::action::Motion_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Motion_FeedbackMessage_feedback(msg_);
  }

private:
  ::base_interfaces::action::Motion_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::action::Motion_FeedbackMessage>()
{
  return base_interfaces::action::builder::Init_Motion_FeedbackMessage_goal_id();
}

}  // namespace base_interfaces

#endif  // BASE_INTERFACES__ACTION__DETAIL__MOTION__BUILDER_HPP_
