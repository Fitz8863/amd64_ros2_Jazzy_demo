// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "interface_detect/srv/detail/yolo_result__functions.h"
#include "interface_detect/srv/detail/yolo_result__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _YoloResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Request_type_support_ids_t;

static const _YoloResult_Request_type_support_ids_t _YoloResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, interface_detect, srv, YoloResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface_detect, srv, YoloResult_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Request__get_type_hash,
  &interface_detect__srv__YoloResult_Request__get_type_description,
  &interface_detect__srv__YoloResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<interface_detect::srv::YoloResult_Request>()
{
  return &::interface_detect::srv::rosidl_typesupport_cpp::YoloResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, interface_detect, srv, YoloResult_Request)() {
  return get_message_type_support_handle<interface_detect::srv::YoloResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__functions.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _YoloResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Response_type_support_ids_t;

static const _YoloResult_Response_type_support_ids_t _YoloResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, interface_detect, srv, YoloResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface_detect, srv, YoloResult_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Response__get_type_hash,
  &interface_detect__srv__YoloResult_Response__get_type_description,
  &interface_detect__srv__YoloResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<interface_detect::srv::YoloResult_Response>()
{
  return &::interface_detect::srv::rosidl_typesupport_cpp::YoloResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, interface_detect, srv, YoloResult_Response)() {
  return get_message_type_support_handle<interface_detect::srv::YoloResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__functions.h"
// already included above
// #include "interface_detect/srv/detail/yolo_result__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _YoloResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_Event_type_support_ids_t;

static const _YoloResult_Event_type_support_ids_t _YoloResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, interface_detect, srv, YoloResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface_detect, srv, YoloResult_Event)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &interface_detect__srv__YoloResult_Event__get_type_hash,
  &interface_detect__srv__YoloResult_Event__get_type_description,
  &interface_detect__srv__YoloResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<interface_detect::srv::YoloResult_Event>()
{
  return &::interface_detect::srv::rosidl_typesupport_cpp::YoloResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, interface_detect, srv, YoloResult_Event)() {
  return get_message_type_support_handle<interface_detect::srv::YoloResult_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "interface_detect/srv/detail/yolo_result__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace interface_detect
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _YoloResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _YoloResult_type_support_ids_t;

static const _YoloResult_type_support_ids_t _YoloResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, interface_detect, srv, YoloResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, interface_detect, srv, YoloResult)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_YoloResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<interface_detect::srv::YoloResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<interface_detect::srv::YoloResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<interface_detect::srv::YoloResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<interface_detect::srv::YoloResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<interface_detect::srv::YoloResult>,
  &interface_detect__srv__YoloResult__get_type_hash,
  &interface_detect__srv__YoloResult__get_type_description,
  &interface_detect__srv__YoloResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace interface_detect

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<interface_detect::srv::YoloResult>()
{
  return &::interface_detect::srv::rosidl_typesupport_cpp::YoloResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, interface_detect, srv, YoloResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<interface_detect::srv::YoloResult>();
}

#ifdef __cplusplus
}
#endif
