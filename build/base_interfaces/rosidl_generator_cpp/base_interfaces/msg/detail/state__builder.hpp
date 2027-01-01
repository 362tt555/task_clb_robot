// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interfaces:msg/State.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/msg/state.hpp"


#ifndef BASE_INTERFACES__MSG__DETAIL__STATE__BUILDER_HPP_
#define BASE_INTERFACES__MSG__DETAIL__STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interfaces/msg/detail/state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interfaces
{

namespace msg
{

namespace builder
{

class Init_State_joint_velocities
{
public:
  explicit Init_State_joint_velocities(::base_interfaces::msg::State & msg)
  : msg_(msg)
  {}
  ::base_interfaces::msg::State joint_velocities(::base_interfaces::msg::State::_joint_velocities_type arg)
  {
    msg_.joint_velocities = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interfaces::msg::State msg_;
};

class Init_State_joint_positions
{
public:
  explicit Init_State_joint_positions(::base_interfaces::msg::State & msg)
  : msg_(msg)
  {}
  Init_State_joint_velocities joint_positions(::base_interfaces::msg::State::_joint_positions_type arg)
  {
    msg_.joint_positions = std::move(arg);
    return Init_State_joint_velocities(msg_);
  }

private:
  ::base_interfaces::msg::State msg_;
};

class Init_State_header
{
public:
  Init_State_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_State_joint_positions header(::base_interfaces::msg::State::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_State_joint_positions(msg_);
  }

private:
  ::base_interfaces::msg::State msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interfaces::msg::State>()
{
  return base_interfaces::msg::builder::Init_State_header();
}

}  // namespace base_interfaces

#endif  // BASE_INTERFACES__MSG__DETAIL__STATE__BUILDER_HPP_
