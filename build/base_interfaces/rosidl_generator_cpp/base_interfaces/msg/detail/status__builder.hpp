// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interfaces:msg/Status.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/msg/status.hpp"


#ifndef BASE_INTERFACES__MSG__DETAIL__STATUS__BUILDER_HPP_
#define BASE_INTERFACES__MSG__DETAIL__STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interfaces/msg/detail/status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interfaces
{

namespace msg
{

namespace builder
{

class Init_Status_status_message
{
public:
  explicit Init_Status_status_message(::base_interfaces::msg::Status & msg)
  : msg_(msg)
  {}
  ::base_interfaces::msg::Status status_message(::base_interfaces::msg::Status::_status_message_type arg)
  {
    msg_.status_message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::msg::Status msg_;
};

class Init_Status_motion_active
{
public:
  explicit Init_Status_motion_active(::base_interfaces::msg::Status & msg)
  : msg_(msg)
  {}
  Init_Status_status_message motion_active(::base_interfaces::msg::Status::_motion_active_type arg)
  {
    msg_.motion_active = std::move(arg);
    return Init_Status_status_message(msg_);
  }

private:
  ::base_interfaces::msg::Status msg_;
};

class Init_Status_system_ready
{
public:
  Init_Status_system_ready()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Status_motion_active system_ready(::base_interfaces::msg::Status::_system_ready_type arg)
  {
    msg_.system_ready = std::move(arg);
    return Init_Status_motion_active(msg_);
  }

private:
  ::base_interfaces::msg::Status msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::msg::Status>()
{
  return base_interfaces::msg::builder::Init_Status_system_ready();
}

}  // namespace base_interfaces

#endif  // BASE_INTERFACES__MSG__DETAIL__STATUS__BUILDER_HPP_
