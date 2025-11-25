// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/srv/yolo_result.hpp"


#ifndef INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__TRAITS_HPP_
#define INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "interface_detect/srv/detail/yolo_result__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__traits.hpp"

namespace interface_detect
{

namespace srv
{

inline void to_flow_style_yaml(
  const YoloResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: image
  {
    out << "image: ";
    to_flow_style_yaml(msg.image, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const YoloResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image:\n";
    to_block_style_yaml(msg.image, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const YoloResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_generator_traits
{

[[deprecated("use interface_detect::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface_detect::srv::YoloResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface_detect::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface_detect::srv::to_yaml() instead")]]
inline std::string to_yaml(const interface_detect::srv::YoloResult_Request & msg)
{
  return interface_detect::srv::to_yaml(msg);
}

template<>
inline const char * data_type<interface_detect::srv::YoloResult_Request>()
{
  return "interface_detect::srv::YoloResult_Request";
}

template<>
inline const char * name<interface_detect::srv::YoloResult_Request>()
{
  return "interface_detect/srv/YoloResult_Request";
}

template<>
struct has_fixed_size<interface_detect::srv::YoloResult_Request>
  : std::integral_constant<bool, has_fixed_size<sensor_msgs::msg::Image>::value> {};

template<>
struct has_bounded_size<interface_detect::srv::YoloResult_Request>
  : std::integral_constant<bool, has_bounded_size<sensor_msgs::msg::Image>::value> {};

template<>
struct is_message<interface_detect::srv::YoloResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'boxes'
#include "interface_detect/msg/detail/bounding_box__traits.hpp"

namespace interface_detect
{

namespace srv
{

inline void to_flow_style_yaml(
  const YoloResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: use_time
  {
    out << "use_time: ";
    rosidl_generator_traits::value_to_yaml(msg.use_time, out);
    out << ", ";
  }

  // member: num
  {
    out << "num: ";
    rosidl_generator_traits::value_to_yaml(msg.num, out);
    out << ", ";
  }

  // member: boxes
  {
    if (msg.boxes.size() == 0) {
      out << "boxes: []";
    } else {
      out << "boxes: [";
      size_t pending_items = msg.boxes.size();
      for (auto item : msg.boxes) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const YoloResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: use_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_time: ";
    rosidl_generator_traits::value_to_yaml(msg.use_time, out);
    out << "\n";
  }

  // member: num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num: ";
    rosidl_generator_traits::value_to_yaml(msg.num, out);
    out << "\n";
  }

  // member: boxes
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.boxes.size() == 0) {
      out << "boxes: []\n";
    } else {
      out << "boxes:\n";
      for (auto item : msg.boxes) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const YoloResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_generator_traits
{

[[deprecated("use interface_detect::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface_detect::srv::YoloResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface_detect::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface_detect::srv::to_yaml() instead")]]
inline std::string to_yaml(const interface_detect::srv::YoloResult_Response & msg)
{
  return interface_detect::srv::to_yaml(msg);
}

template<>
inline const char * data_type<interface_detect::srv::YoloResult_Response>()
{
  return "interface_detect::srv::YoloResult_Response";
}

template<>
inline const char * name<interface_detect::srv::YoloResult_Response>()
{
  return "interface_detect/srv/YoloResult_Response";
}

template<>
struct has_fixed_size<interface_detect::srv::YoloResult_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface_detect::srv::YoloResult_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<interface_detect::srv::YoloResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace interface_detect
{

namespace srv
{

inline void to_flow_style_yaml(
  const YoloResult_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const YoloResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const YoloResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_generator_traits
{

[[deprecated("use interface_detect::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const interface_detect::srv::YoloResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  interface_detect::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use interface_detect::srv::to_yaml() instead")]]
inline std::string to_yaml(const interface_detect::srv::YoloResult_Event & msg)
{
  return interface_detect::srv::to_yaml(msg);
}

template<>
inline const char * data_type<interface_detect::srv::YoloResult_Event>()
{
  return "interface_detect::srv::YoloResult_Event";
}

template<>
inline const char * name<interface_detect::srv::YoloResult_Event>()
{
  return "interface_detect/srv/YoloResult_Event";
}

template<>
struct has_fixed_size<interface_detect::srv::YoloResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<interface_detect::srv::YoloResult_Event>
  : std::integral_constant<bool, has_bounded_size<interface_detect::srv::YoloResult_Request>::value && has_bounded_size<interface_detect::srv::YoloResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<interface_detect::srv::YoloResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<interface_detect::srv::YoloResult>()
{
  return "interface_detect::srv::YoloResult";
}

template<>
inline const char * name<interface_detect::srv::YoloResult>()
{
  return "interface_detect/srv/YoloResult";
}

template<>
struct has_fixed_size<interface_detect::srv::YoloResult>
  : std::integral_constant<
    bool,
    has_fixed_size<interface_detect::srv::YoloResult_Request>::value &&
    has_fixed_size<interface_detect::srv::YoloResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<interface_detect::srv::YoloResult>
  : std::integral_constant<
    bool,
    has_bounded_size<interface_detect::srv::YoloResult_Request>::value &&
    has_bounded_size<interface_detect::srv::YoloResult_Response>::value
  >
{
};

template<>
struct is_service<interface_detect::srv::YoloResult>
  : std::true_type
{
};

template<>
struct is_service_request<interface_detect::srv::YoloResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<interface_detect::srv::YoloResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__TRAITS_HPP_
