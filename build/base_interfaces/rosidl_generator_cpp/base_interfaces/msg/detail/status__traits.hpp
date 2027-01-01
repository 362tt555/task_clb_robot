// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from base_interfaces:msg/Status.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "base_interfaces/msg/status.hpp"


#ifndef BASE_INTERFACES__MSG__DETAIL__STATUS__TRAITS_HPP_
#define BASE_INTERFACES__MSG__DETAIL__STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "base_interfaces/msg/detail/status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace base_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const Status & msg,
  std::ostream & out)
{
  out << "{";
  // member: system_ready
  {
    out << "system_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.system_ready, out);
    out << ", ";
  }

  // member: motion_active
  {
    out << "motion_active: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_active, out);
    out << ", ";
  }

  // member: status_message
  {
    out << "status_message: ";
    rosidl_generator_traits::value_to_yaml(msg.status_message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Status & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: system_ready
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "system_ready: ";
    rosidl_generator_traits::value_to_yaml(msg.system_ready, out);
    out << "\n";
  }

  // member: motion_active
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motion_active: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_active, out);
    out << "\n";
  }

  // member: status_message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_message: ";
    rosidl_generator_traits::value_to_yaml(msg.status_message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Status & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace base_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use base_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const base_interfaces::msg::Status & msg,
  std::ostream & out, size_t indentation = 0)
{
  base_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use base_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const base_interfaces::msg::Status & msg)
{
  return base_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<base_interfaces::msg::Status>()
{
  return "base_interfaces::msg::Status";
}

template<>
inline const char * name<base_interfaces::msg::Status>()
{
  return "base_interfaces/msg/Status";
}

template<>
struct has_fixed_size<base_interfaces::msg::Status>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<base_interfaces::msg::Status>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<base_interfaces::msg::Status>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // BASE_INTERFACES__MSG__DETAIL__STATUS__TRAITS_HPP_
