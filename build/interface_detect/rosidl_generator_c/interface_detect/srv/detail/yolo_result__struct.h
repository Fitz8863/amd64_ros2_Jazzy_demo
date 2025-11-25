// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "interface_detect/srv/yolo_result.h"


#ifndef INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__STRUCT_H_
#define INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.h"

/// Struct defined in srv/YoloResult in the package interface_detect.
typedef struct interface_detect__srv__YoloResult_Request
{
  sensor_msgs__msg__Image image;
} interface_detect__srv__YoloResult_Request;

// Struct for a sequence of interface_detect__srv__YoloResult_Request.
typedef struct interface_detect__srv__YoloResult_Request__Sequence
{
  interface_detect__srv__YoloResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_detect__srv__YoloResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'boxes'
#include "interface_detect/msg/detail/bounding_box__struct.h"

/// Struct defined in srv/YoloResult in the package interface_detect.
typedef struct interface_detect__srv__YoloResult_Response
{
  /// 推理时间，单位毫秒
  float use_time;
  /// 总个数
  int32_t num;
  /// 检测框列表
  interface_detect__msg__BoundingBox__Sequence boxes;
} interface_detect__srv__YoloResult_Response;

// Struct for a sequence of interface_detect__srv__YoloResult_Response.
typedef struct interface_detect__srv__YoloResult_Response__Sequence
{
  interface_detect__srv__YoloResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_detect__srv__YoloResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  interface_detect__srv__YoloResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  interface_detect__srv__YoloResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/YoloResult in the package interface_detect.
typedef struct interface_detect__srv__YoloResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  interface_detect__srv__YoloResult_Request__Sequence request;
  interface_detect__srv__YoloResult_Response__Sequence response;
} interface_detect__srv__YoloResult_Event;

// Struct for a sequence of interface_detect__srv__YoloResult_Event.
typedef struct interface_detect__srv__YoloResult_Event__Sequence
{
  interface_detect__srv__YoloResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface_detect__srv__YoloResult_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE_DETECT__SRV__DETAIL__YOLO_RESULT__STRUCT_H_
