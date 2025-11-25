// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface_detect:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/msg/bounding_box.hpp"


#ifndef INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_
#define INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface_detect/msg/detail/bounding_box__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace interface_detect
{

namespace msg
{

inline void to_flow_style_yaml(
  const BoundingBox & msg,
  std::ostream & out)
{
  out << "{";
  // member: top
  {
    out << "top: ";
    rosidl_generator_traits::value_to_yaml(msg.top, out);
    out << ", ";
  }

  // member: right
  {
    out << "right: ";
    rosidl_generator_traits::value_to_yaml(msg.right, out);
    out << ", ";
  }

  // member: left
  {
    out << "left: ";
    rosidl_generator_traits::value_to_yaml(msg.left, out);
    out << ", ";
  }

  // member: bottom
  {
    out << "bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.bottom, out);
    out << ", ";
  }

  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << ", ";
  }

  // member: class_id
  {
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << ", ";
  }

  // member: class_names
  {
    out << "class_names: ";
    rosidl_generator_traits::value_to_yaml(msg.class_names, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BoundingBox & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: top
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "top: ";
    rosidl_generator_traits::value_to_yaml(msg.top, out);
    out << "\n";
  }

  // member: right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right: ";
    rosidl_generator_traits::value_to_yaml(msg.right, out);
    out << "\n";
  }

  // member: left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left: ";
    rosidl_generator_traits::value_to_yaml(msg.left, out);
    out << "\n";
  }

  // member: bottom
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bottom: ";
    rosidl_generator_traits::value_to_yaml(msg.bottom, out);
    out << "\n";
  }

  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }

  // member: class_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << "\n";
  }

  // member: class_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_names: ";
    rosidl_generator_traits::value_to_yaml(msg.class_names, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BoundingBox & msg, bool use_flow_style = false)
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

}  // namespace interface_detect

namespace rosidl_generator_traits
{

[[deprecated("use interface_detect::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface_detect::msg::BoundingBox & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface_detect::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface_detect::msg::to_yaml() instead")]]
inline std::string to_yaml(const interface_detect::msg::BoundingBox & msg)
{
  return interface_detect::msg::to_yaml(msg);
}

template<>
inline const char * data_type<interface_detect::msg::BoundingBox>()
{
  return "interface_detect::msg::BoundingBox";
}

template<>
inline const char * name<interface_detect::msg::BoundingBox>()
{
  return "interface_detect/msg/BoundingBox";
}

template<>
struct has_fixed_size<interface_detect::msg::BoundingBox>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface_detect::msg::BoundingBox>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface_detect::msg::BoundingBox>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__TRAITS_HPP_
