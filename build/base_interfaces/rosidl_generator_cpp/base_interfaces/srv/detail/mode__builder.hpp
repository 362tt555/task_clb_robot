// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interfaces:srv/Mode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/srv/mode.hpp"


#ifndef BASE_INTERFACES__SRV__DETAIL__MODE__BUILDER_HPP_
#define BASE_INTERFACES__SRV__DETAIL__MODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interfaces/srv/detail/mode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interfaces
{

namespace srv
{

namespace builder
{

class Init_Mode_Request_mode
{
public:
  Init_Mode_Request_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::base_interfaces::srv::Mode_Request mode(::base_interfaces::srv::Mode_Request::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::srv::Mode_Request>()
{
  return base_interfaces::srv::builder::Init_Mode_Request_mode();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace srv
{

namespace builder
{

class Init_Mode_Response_message
{
public:
  explicit Init_Mode_Response_message(::base_interfaces::srv::Mode_Response & msg)
  : msg_(msg)
  {}
  ::base_interfaces::srv::Mode_Response message(::base_interfaces::srv::Mode_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Response msg_;
};

class Init_Mode_Response_success
{
public:
  Init_Mode_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Mode_Response_message success(::base_interfaces::srv::Mode_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Mode_Response_message(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::srv::Mode_Response>()
{
  return base_interfaces::srv::builder::Init_Mode_Response_success();
}

}  // namespace base_interfaces


namespace base_interfaces
{

namespace srv
{

namespace builder
{

class Init_Mode_Event_response
{
public:
  explicit Init_Mode_Event_response(::base_interfaces::srv::Mode_Event & msg)
  : msg_(msg)
  {}
  ::base_interfaces::srv::Mode_Event response(::base_interfaces::srv::Mode_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Event msg_;
};

class Init_Mode_Event_request
{
public:
  explicit Init_Mode_Event_request(::base_interfaces::srv::Mode_Event & msg)
  : msg_(msg)
  {}
  Init_Mode_Event_response request(::base_interfaces::srv::Mode_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Mode_Event_response(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Event msg_;
};

class Init_Mode_Event_info
{
public:
  Init_Mode_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Mode_Event_request info(::base_interfaces::srv::Mode_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Mode_Event_request(msg_);
  }

private:
  ::base_interfaces::srv::Mode_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::srv::Mode_Event>()
{
  return base_interfaces::srv::builder::Init_Mode_Event_info();
}

}  // namespace base_interfaces

#endif  // BASE_INTERFACES__SRV__DETAIL__MODE__BUILDER_HPP_
