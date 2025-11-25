// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/srv/yolo_result.hpp"


#ifndef INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__BUILDER_HPP_
#define INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface_detect/srv/detail/yolo_result__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface_detect
{

namespace srv
{

namespace builder
{

class Init_YoloResult_Request_image
{
public:
  Init_YoloResult_Request_image()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::interface_detect::srv::YoloResult_Request image(::interface_detect::srv::YoloResult_Request::_image_type arg)
  {
    msg_.image = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_detect::srv::YoloResult_Request>()
{
  return interface_detect::srv::builder::Init_YoloResult_Request_image();
}

}  // namespace interface_detect


namespace interface_detect
{

namespace srv
{

namespace builder
{

class Init_YoloResult_Response_boxes
{
public:
  explicit Init_YoloResult_Response_boxes(::interface_detect::srv::YoloResult_Response & msg)
  : msg_(msg)
  {}
  ::interface_detect::srv::YoloResult_Response boxes(::interface_detect::srv::YoloResult_Response::_boxes_type arg)
  {
    msg_.boxes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Response msg_;
};

class Init_YoloResult_Response_num
{
public:
  explicit Init_YoloResult_Response_num(::interface_detect::srv::YoloResult_Response & msg)
  : msg_(msg)
  {}
  Init_YoloResult_Response_boxes num(::interface_detect::srv::YoloResult_Response::_num_type arg)
  {
    msg_.num = std::move(arg);
    return Init_YoloResult_Response_boxes(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Response msg_;
};

class Init_YoloResult_Response_use_time
{
public:
  Init_YoloResult_Response_use_time()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_YoloResult_Response_num use_time(::interface_detect::srv::YoloResult_Response::_use_time_type arg)
  {
    msg_.use_time = std::move(arg);
    return Init_YoloResult_Response_num(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_detect::srv::YoloResult_Response>()
{
  return interface_detect::srv::builder::Init_YoloResult_Response_use_time();
}

}  // namespace interface_detect


namespace interface_detect
{

namespace srv
{

namespace builder
{

class Init_YoloResult_Event_response
{
public:
  explicit Init_YoloResult_Event_response(::interface_detect::srv::YoloResult_Event & msg)
  : msg_(msg)
  {}
  ::interface_detect::srv::YoloResult_Event response(::interface_detect::srv::YoloResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Event msg_;
};

class Init_YoloResult_Event_request
{
public:
  explicit Init_YoloResult_Event_request(::interface_detect::srv::YoloResult_Event & msg)
  : msg_(msg)
  {}
  Init_YoloResult_Event_response request(::interface_detect::srv::YoloResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_YoloResult_Event_response(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Event msg_;
};

class Init_YoloResult_Event_info
{
public:
  Init_YoloResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_YoloResult_Event_request info(::interface_detect::srv::YoloResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_YoloResult_Event_request(msg_);
  }

private:
  ::interface_detect::srv::YoloResult_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_detect::srv::YoloResult_Event>()
{
  return interface_detect::srv::builder::Init_YoloResult_Event_info();
}

}  // namespace interface_detect

#endif  // INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__BUILDER_HPP_
