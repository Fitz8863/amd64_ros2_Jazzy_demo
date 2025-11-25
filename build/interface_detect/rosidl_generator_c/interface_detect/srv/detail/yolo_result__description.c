// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from interface_detect:srv/YoloResult.idl
// generated code does not contain a copyright notice

#include "interface_detect/srv/detail/yolo_result__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_interface_detect
const rosidl_type_hash_t *
interface_detect__srv__YoloResult__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x18, 0x48, 0x4d, 0x79, 0x91, 0x84, 0x71, 0xa3,
      0x96, 0x32, 0x47, 0xab, 0x0d, 0x1d, 0x00, 0x27,
      0x12, 0xa0, 0x94, 0x76, 0xd0, 0xc7, 0x73, 0x86,
      0xc9, 0x7d, 0x9c, 0x36, 0x1b, 0x87, 0x2f, 0x40,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_detect
const rosidl_type_hash_t *
interface_detect__srv__YoloResult_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb1, 0x75, 0x2a, 0x42, 0x9c, 0x15, 0x8e, 0x57,
      0x83, 0x6b, 0x5a, 0x3d, 0x94, 0xd3, 0x44, 0xdb,
      0xc2, 0x06, 0xc9, 0x46, 0x2b, 0x22, 0x9a, 0xaf,
      0x40, 0xe9, 0x5d, 0xc8, 0x6c, 0x63, 0x22, 0x7c,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_detect
const rosidl_type_hash_t *
interface_detect__srv__YoloResult_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x6d, 0x1a, 0xb5, 0xbc, 0xfe, 0x51, 0xf2, 0x55,
      0x48, 0xd0, 0xc4, 0x3a, 0x4a, 0xae, 0x34, 0x5a,
      0x24, 0x69, 0xb3, 0x75, 0xcf, 0xe8, 0xcd, 0x4b,
      0x55, 0xc9, 0x72, 0x25, 0xca, 0x35, 0x42, 0x49,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_interface_detect
const rosidl_type_hash_t *
interface_detect__srv__YoloResult_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3e, 0xab, 0x03, 0x9c, 0xc0, 0x88, 0x6b, 0xee,
      0xae, 0xfe, 0x53, 0x9a, 0xef, 0xb3, 0xa3, 0x09,
      0x6a, 0x33, 0x8b, 0x91, 0x95, 0x74, 0x14, 0x44,
      0x2d, 0xc0, 0xa4, 0x5f, 0xde, 0x61, 0xc2, 0xcd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "sensor_msgs/msg/detail/image__functions.h"
#include "interface_detect/msg/detail/bounding_box__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t interface_detect__msg__BoundingBox__EXPECTED_HASH = {1, {
    0xbc, 0x46, 0x62, 0x9b, 0x4e, 0x09, 0xac, 0x3e,
    0x39, 0xbd, 0x40, 0xf2, 0x1f, 0x9b, 0x30, 0xc0,
    0xf8, 0x69, 0x0d, 0x41, 0xb4, 0xf4, 0xdd, 0x46,
    0xdf, 0x2f, 0x94, 0x90, 0x93, 0x33, 0xcf, 0x7b,
  }};
static const rosidl_type_hash_t sensor_msgs__msg__Image__EXPECTED_HASH = {1, {
    0xd3, 0x1d, 0x41, 0xa9, 0xa4, 0xc4, 0xbc, 0x8e,
    0xae, 0x9b, 0xe7, 0x57, 0xb0, 0xbe, 0xed, 0x30,
    0x65, 0x64, 0xf7, 0x52, 0x6c, 0x88, 0xea, 0x6a,
    0x45, 0x88, 0xfb, 0x95, 0x82, 0x52, 0x7d, 0x47,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char interface_detect__srv__YoloResult__TYPE_NAME[] = "interface_detect/srv/YoloResult";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char interface_detect__msg__BoundingBox__TYPE_NAME[] = "interface_detect/msg/BoundingBox";
static char interface_detect__srv__YoloResult_Event__TYPE_NAME[] = "interface_detect/srv/YoloResult_Event";
static char interface_detect__srv__YoloResult_Request__TYPE_NAME[] = "interface_detect/srv/YoloResult_Request";
static char interface_detect__srv__YoloResult_Response__TYPE_NAME[] = "interface_detect/srv/YoloResult_Response";
static char sensor_msgs__msg__Image__TYPE_NAME[] = "sensor_msgs/msg/Image";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char interface_detect__srv__YoloResult__FIELD_NAME__request_message[] = "request_message";
static char interface_detect__srv__YoloResult__FIELD_NAME__response_message[] = "response_message";
static char interface_detect__srv__YoloResult__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field interface_detect__srv__YoloResult__FIELDS[] = {
  {
    {interface_detect__srv__YoloResult__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {interface_detect__srv__YoloResult_Event__TYPE_NAME, 37, 37},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_detect__srv__YoloResult__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Event__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_detect__srv__YoloResult__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_detect__srv__YoloResult__TYPE_NAME, 31, 31},
      {interface_detect__srv__YoloResult__FIELDS, 3, 3},
    },
    {interface_detect__srv__YoloResult__REFERENCED_TYPE_DESCRIPTIONS, 8, 8},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&interface_detect__msg__BoundingBox__EXPECTED_HASH, interface_detect__msg__BoundingBox__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = interface_detect__msg__BoundingBox__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = interface_detect__srv__YoloResult_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = interface_detect__srv__YoloResult_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = interface_detect__srv__YoloResult_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[7].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_detect__srv__YoloResult_Request__FIELD_NAME__image[] = "image";

static rosidl_runtime_c__type_description__Field interface_detect__srv__YoloResult_Request__FIELDS[] = {
  {
    {interface_detect__srv__YoloResult_Request__FIELD_NAME__image, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_detect__srv__YoloResult_Request__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_detect__srv__YoloResult_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
      {interface_detect__srv__YoloResult_Request__FIELDS, 1, 1},
    },
    {interface_detect__srv__YoloResult_Request__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_detect__srv__YoloResult_Response__FIELD_NAME__use_time[] = "use_time";
static char interface_detect__srv__YoloResult_Response__FIELD_NAME__num[] = "num";
static char interface_detect__srv__YoloResult_Response__FIELD_NAME__boxes[] = "boxes";

static rosidl_runtime_c__type_description__Field interface_detect__srv__YoloResult_Response__FIELDS[] = {
  {
    {interface_detect__srv__YoloResult_Response__FIELD_NAME__use_time, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Response__FIELD_NAME__num, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Response__FIELD_NAME__boxes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_detect__srv__YoloResult_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_detect__srv__YoloResult_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
      {interface_detect__srv__YoloResult_Response__FIELDS, 3, 3},
    },
    {interface_detect__srv__YoloResult_Response__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&interface_detect__msg__BoundingBox__EXPECTED_HASH, interface_detect__msg__BoundingBox__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = interface_detect__msg__BoundingBox__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char interface_detect__srv__YoloResult_Event__FIELD_NAME__info[] = "info";
static char interface_detect__srv__YoloResult_Event__FIELD_NAME__request[] = "request";
static char interface_detect__srv__YoloResult_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field interface_detect__srv__YoloResult_Event__FIELDS[] = {
  {
    {interface_detect__srv__YoloResult_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription interface_detect__srv__YoloResult_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_detect__srv__YoloResult_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_detect__srv__YoloResult_Event__TYPE_NAME, 37, 37},
      {interface_detect__srv__YoloResult_Event__FIELDS, 3, 3},
    },
    {interface_detect__srv__YoloResult_Event__REFERENCED_TYPE_DESCRIPTIONS, 7, 7},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&interface_detect__msg__BoundingBox__EXPECTED_HASH, interface_detect__msg__BoundingBox__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = interface_detect__msg__BoundingBox__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = interface_detect__srv__YoloResult_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = interface_detect__srv__YoloResult_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "sensor_msgs/Image image\n"
  "\n"
  "# \\xe8\\xbf\\x99\\xe4\\xb8\\xaa---\\xe6\\xa8\\xaa\\xe6\\x9d\\x86\\xe8\\xa1\\xa8\\xe7\\xa4\\xba\\xe8\\xaf\\xb7\\xe6\\xb1\\x82\\xe5\\x92\\x8c\\xe5\\x93\\x8d\\xe5\\xba\\x94\\xe7\\x9a\\x84\\xe5\\x88\\x86\\xe7\\x95\\x8c\\xe7\\xba\\xbf\\xef\\xbc\\x8c\\xe6\\xaf\\x94\\xe5\\xa6\\x82\\xe6\\x88\\x91\\xe4\\xb8\\x8a\\xe9\\x9d\\xa2\\xe8\\xaf\\xb7\\xe6\\xb1\\x82\\xe4\\xb8\\x8a\\xe4\\xbc\\xa0\\xe7\\x9a\\x84\\xe6\\x98\\xaf\\xe4\\xb8\\x80\\xe4\\xb8\\xaa\\xe5\\x9b\\xbe\\xe7\\x89\\x87\\xe7\\x9a\\x84\\xe6\\x95\\xb0\\xe6\\x8d\\xae\\xef\\xbc\\x8c\\xe4\\xb8\\x8b\\xe9\\x9d\\xa2\\xe6\\x98\\xaf\\xe5\\x93\\x8d\\xe5\\xba\\x94\\xe7\\x9a\\x84\\xe7\\xbb\\x93\\xe6\\x9e\\x9c\n"
  "---\n"
  "\n"
  "# \\xe6\\x8e\\xa8\\xe7\\x90\\x86\\xe6\\x97\\xb6\\xe9\\x97\\xb4\\xef\\xbc\\x8c\\xe5\\x8d\\x95\\xe4\\xbd\\x8d\\xe6\\xaf\\xab\\xe7\\xa7\\x92\n"
  "float32 use_time\n"
  "\n"
  "# \\xe6\\x80\\xbb\\xe4\\xb8\\xaa\\xe6\\x95\\xb0\n"
  "int32 num\n"
  "\n"
  "# \\xe6\\xa3\\x80\\xe6\\xb5\\x8b\\xe6\\xa1\\x86\\xe5\\x88\\x97\\xe8\\xa1\\xa8\n"
  "interface_detect/BoundingBox[] boxes\n"
  "\n"
  "";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
interface_detect__srv__YoloResult__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_detect__srv__YoloResult__TYPE_NAME, 31, 31},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 173, 173},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_detect__srv__YoloResult_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_detect__srv__YoloResult_Request__TYPE_NAME, 39, 39},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_detect__srv__YoloResult_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_detect__srv__YoloResult_Response__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
interface_detect__srv__YoloResult_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_detect__srv__YoloResult_Event__TYPE_NAME, 37, 37},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_detect__srv__YoloResult__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[9];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 9, 9};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_detect__srv__YoloResult__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *interface_detect__msg__BoundingBox__get_individual_type_description_source(NULL);
    sources[3] = *interface_detect__srv__YoloResult_Event__get_individual_type_description_source(NULL);
    sources[4] = *interface_detect__srv__YoloResult_Request__get_individual_type_description_source(NULL);
    sources[5] = *interface_detect__srv__YoloResult_Response__get_individual_type_description_source(NULL);
    sources[6] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[7] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[8] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_detect__srv__YoloResult_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_detect__srv__YoloResult_Request__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[3] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_detect__srv__YoloResult_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_detect__srv__YoloResult_Response__get_individual_type_description_source(NULL),
    sources[1] = *interface_detect__msg__BoundingBox__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_detect__srv__YoloResult_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[8];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 8, 8};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_detect__srv__YoloResult_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *interface_detect__msg__BoundingBox__get_individual_type_description_source(NULL);
    sources[3] = *interface_detect__srv__YoloResult_Request__get_individual_type_description_source(NULL);
    sources[4] = *interface_detect__srv__YoloResult_Response__get_individual_type_description_source(NULL);
    sources[5] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[7] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
