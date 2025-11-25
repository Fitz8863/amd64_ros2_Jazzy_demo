// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface_detect:msg/BoundingBox.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/msg/bounding_box.h"


#ifndef INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_H_
#define INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'class_names'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/BoundingBox in the package interface_detect.
typedef struct interface_detect__msg__BoundingBox
{
  float top;
  float right;
  float left;
  float bottom;
  float score;
  int32_t class_id;
  rosidl_runtime_c__String class_names;
} interface_detect__msg__BoundingBox;

// Struct for a sequence of interface_detect__msg__BoundingBox.
typedef struct interface_detect__msg__BoundingBox__Sequence
{
  interface_detect__msg__BoundingBox * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_detect__msg__BoundingBox__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE_DETECT__MSG__DETAIL__BOUNDING_BOX__STRUCT_H_
