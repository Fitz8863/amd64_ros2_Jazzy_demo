// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "interface_detect/srv/detail/yolo_result__struct.h"
#include "interface_detect/srv/detail/yolo_result__type_support.h"
#include "interface_detect/srv/detail/yolo_result__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _YoloResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Request_type_support_ids_t;

static const _YoloResult_Request_type_support_ids_t _YoloResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _YoloResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _YoloResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _YoloResult_Request_type_support_symbol_names_t _YoloResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface_detect, srv, YoloResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface_detect, srv, YoloResult_Request)),
  }
};

typedef struct _YoloResult_Request_type_support_data_t
{
  void * data[2];
} _YoloResult_Request_type_support_data_t;

static _YoloResult_Request_type_support_data_t _YoloResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _YoloResult_Request_message_typesupport_map = {
  2,
  "interface_detect",
  &_YoloResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_YoloResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_YoloResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t YoloResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Request__get_type_hash,
  &interface_detect__srv__YoloResult_Request__get_type_description,
  &interface_detect__srv__YoloResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace interface_detect

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, interface_detect, srv, YoloResult_Request)() {
  return &::interface_detect::srv::rosidl_typesupport_c::YoloResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__type_support.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _YoloResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Response_type_support_ids_t;

static const _YoloResult_Response_type_support_ids_t _YoloResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _YoloResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _YoloResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _YoloResult_Response_type_support_symbol_names_t _YoloResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface_detect, srv, YoloResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface_detect, srv, YoloResult_Response)),
  }
};

typedef struct _YoloResult_Response_type_support_data_t
{
  void * data[2];
} _YoloResult_Response_type_support_data_t;

static _YoloResult_Response_type_support_data_t _YoloResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _YoloResult_Response_message_typesupport_map = {
  2,
  "interface_detect",
  &_YoloResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_YoloResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_YoloResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t YoloResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Response__get_type_hash,
  &interface_detect__srv__YoloResult_Response__get_type_description,
  &interface_detect__srv__YoloResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace interface_detect

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, interface_detect, srv, YoloResult_Response)() {
  return &::interface_detect::srv::rosidl_typesupport_c::YoloResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__type_support.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _YoloResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Event_type_support_ids_t;

static const _YoloResult_Event_type_support_ids_t _YoloResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _YoloResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _YoloResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _YoloResult_Event_type_support_symbol_names_t _YoloResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface_detect, srv, YoloResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface_detect, srv, YoloResult_Event)),
  }
};

typedef struct _YoloResult_Event_type_support_data_t
{
  void * data[2];
} _YoloResult_Event_type_support_data_t;

static _YoloResult_Event_type_support_data_t _YoloResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _YoloResult_Event_message_typesupport_map = {
  2,
  "interface_detect",
  &_YoloResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_YoloResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_YoloResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t YoloResult_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Event__get_type_hash,
  &interface_detect__srv__YoloResult_Event__get_type_description,
  &interface_detect__srv__YoloResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace interface_detect

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, interface_detect, srv, YoloResult_Event)() {
  return &::interface_detect::srv::rosidl_typesupport_c::YoloResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _YoloResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_type_support_ids_t;

static const _YoloResult_type_support_ids_t _YoloResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _YoloResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _YoloResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _YoloResult_type_support_symbol_names_t _YoloResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface_detect, srv, YoloResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface_detect, srv, YoloResult)),
  }
};

typedef struct _YoloResult_type_support_data_t
{
  void * data[2];
} _YoloResult_type_support_data_t;

static _YoloResult_type_support_data_t _YoloResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _YoloResult_service_typesupport_map = {
  2,
  "interface_detect",
  &_YoloResult_service_typesupport_ids.typesupport_identifier[0],
  &_YoloResult_service_typesupport_symbol_names.symbol_name[0],
  &_YoloResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t YoloResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &YoloResult_Request_message_type_support_handle,
  &YoloResult_Response_message_type_support_handle,
  &YoloResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    interface_detect,
    srv,
    YoloResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    interface_detect,
    srv,
    YoloResult
  ),
  &interface_detect__srv__YoloResult__get_type_hash,
  &interface_detect__srv__YoloResult__get_type_description,
  &interface_detect__srv__YoloResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace interface_detect

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, interface_detect, srv, YoloResult)() {
  return &::interface_detect::srv::rosidl_typesupport_c::YoloResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
