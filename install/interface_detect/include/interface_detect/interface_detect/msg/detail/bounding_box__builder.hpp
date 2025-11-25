// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface_detect:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/msg/bounding_box.hpp"


#ifndef INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_
#define INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface_detect/msg/detail/bounding_box__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface_detect
{

namespace msg
{

namespace builder
{

class Init_BoundingBox_class_names
{
public:
  explicit Init_BoundingBox_class_names(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  ::interface_detect::msg::BoundingBox class_names(::interface_detect::msg::BoundingBox::_class_names_type arg)
  {
    msg_.class_names = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_class_id
{
public:
  explicit Init_BoundingBox_class_id(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_class_names class_id(::interface_detect::msg::BoundingBox::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_BoundingBox_class_names(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_score
{
public:
  explicit Init_BoundingBox_score(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_class_id score(::interface_detect::msg::BoundingBox::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_BoundingBox_class_id(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_bottom
{
public:
  explicit Init_BoundingBox_bottom(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_score bottom(::interface_detect::msg::BoundingBox::_bottom_type arg)
  {
    msg_.bottom = std::move(arg);
    return Init_BoundingBox_score(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_left
{
public:
  explicit Init_BoundingBox_left(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_bottom left(::interface_detect::msg::BoundingBox::_left_type arg)
  {
    msg_.left = std::move(arg);
    return Init_BoundingBox_bottom(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_right
{
public:
  explicit Init_BoundingBox_right(::interface_detect::msg::BoundingBox & msg)
  : msg_(msg)
  {}
  Init_BoundingBox_left right(::interface_detect::msg::BoundingBox::_right_type arg)
  {
    msg_.right = std::move(arg);
    return Init_BoundingBox_left(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

class Init_BoundingBox_top
{
public:
  Init_BoundingBox_top()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BoundingBox_right top(::interface_detect::msg::BoundingBox::_top_type arg)
  {
    msg_.top = std::move(arg);
    return Init_BoundingBox_right(msg_);
  }

private:
  ::interface_detect::msg::BoundingBox msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface_detect::msg::BoundingBox>()
{
  return interface_detect::msg::builder::Init_BoundingBox_top();
}

}  // namespace interface_detect

#endif  // INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__BUILDER_HPP_
