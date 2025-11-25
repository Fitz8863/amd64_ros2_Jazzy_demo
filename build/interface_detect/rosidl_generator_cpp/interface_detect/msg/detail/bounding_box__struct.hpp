// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface_detect:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/msg/bounding_box.hpp"


#ifndef INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_HPP_
#define INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface_detect__msg__BoundingBox __attribute__((deprecated))
#else
# define DEPRECATED__interface_detect__msg__BoundingBox __declspec(deprecated)
#endif

namespace interface_detect
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BoundingBox_
{
  using Type = BoundingBox_<ContainerAllocator>;

  explicit BoundingBox_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->top = 0.0f;
      this->right = 0.0f;
      this->left = 0.0f;
      this->bottom = 0.0f;
      this->score = 0.0f;
      this->class_id = 0l;
      this->class_names = "";
    }
  }

  explicit BoundingBox_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : class_names(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->top = 0.0f;
      this->right = 0.0f;
      this->left = 0.0f;
      this->bottom = 0.0f;
      this->score = 0.0f;
      this->class_id = 0l;
      this->class_names = "";
    }
  }

  // field types and members
  using _top_type =
    float;
  _top_type top;
  using _right_type =
    float;
  _right_type right;
  using _left_type =
    float;
  _left_type left;
  using _bottom_type =
    float;
  _bottom_type bottom;
  using _score_type =
    float;
  _score_type score;
  using _class_id_type =
    int32_t;
  _class_id_type class_id;
  using _class_names_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _class_names_type class_names;

  // setters for named parameter idiom
  Type & set__top(
    const float & _arg)
  {
    this->top = _arg;
    return *this;
  }
  Type & set__right(
    const float & _arg)
  {
    this->right = _arg;
    return *this;
  }
  Type & set__left(
    const float & _arg)
  {
    this->left = _arg;
    return *this;
  }
  Type & set__bottom(
    const float & _arg)
  {
    this->bottom = _arg;
    return *this;
  }
  Type & set__score(
    const float & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__class_id(
    const int32_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }
  Type & set__class_names(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->class_names = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface_detect::msg::BoundingBox_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface_detect::msg::BoundingBox_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface_detect::msg::BoundingBox_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface_detect::msg::BoundingBox_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface_detect__msg__BoundingBox
    std::shared_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface_detect__msg__BoundingBox
    std::shared_ptr<interface_detect::msg::BoundingBox_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BoundingBox_ & other) const
  {
    if (this->top != other.top) {
      return false;
    }
    if (this->right != other.right) {
      return false;
    }
    if (this->left != other.left) {
      return false;
    }
    if (this->bottom != other.bottom) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->class_id != other.class_id) {
      return false;
    }
    if (this->class_names != other.class_names) {
      return false;
    }
    return true;
  }
  bool operator!=(const BoundingBox_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BoundingBox_

// alias to use template instance with default allocator
using BoundingBox =
  interface_detect::msg::BoundingBox_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface_detect

#endif  // INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_HPP_
