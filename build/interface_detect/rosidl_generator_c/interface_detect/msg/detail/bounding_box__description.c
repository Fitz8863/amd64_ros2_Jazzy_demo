// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from interface_detect:msg/BoundingBox.idl
// generated code does not contain a copyright notice

#include "interface_detect/msg/detail/bounding_box__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_interface_detect
const rosidl_type_hash_t *
interface_detect__msg__BoundingBox__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xbc, 0x46, 0x62, 0x9b, 0x4e, 0x09, 0xac, 0x3e,
      0x39, 0xbd, 0x40, 0xf2, 0x1f, 0x9b, 0x30, 0xc0,
      0xf8, 0x69, 0x0d, 0x41, 0xb4, 0xf4, 0xdd, 0x46,
      0xdf, 0x2f, 0x94, 0x90, 0x93, 0x33, 0xcf, 0x7b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char interface_detect__msg__BoundingBox__TYPE_NAME[] = "interface_detect/msg/BoundingBox";

// Define type names, field names, and default values
static char interface_detect__msg__BoundingBox__FIELD_NAME__top[] = "top";
static char interface_detect__msg__BoundingBox__FIELD_NAME__right[] = "right";
static char interface_detect__msg__BoundingBox__FIELD_NAME__left[] = "left";
static char interface_detect__msg__BoundingBox__FIELD_NAME__bottom[] = "bottom";
static char interface_detect__msg__BoundingBox__FIELD_NAME__score[] = "score";
static char interface_detect__msg__BoundingBox__FIELD_NAME__class_id[] = "class_id";
static char interface_detect__msg__BoundingBox__FIELD_NAME__class_names[] = "class_names";

static rosidl_runtime_c__type_description__Field interface_detect__msg__BoundingBox__FIELDS[] = {
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__top, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__right, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__left, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__bottom, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__score, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__class_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {interface_detect__msg__BoundingBox__FIELD_NAME__class_names, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
interface_detect__msg__BoundingBox__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
      {interface_detect__msg__BoundingBox__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 top\n"
  "float32 right\n"
  "float32 left\n"
  "float32 bottom\n"
  "float32 score\n"
  "int32 class_id\n"
  "string  class_names";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
interface_detect__msg__BoundingBox__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {interface_detect__msg__BoundingBox__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 102, 102},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
interface_detect__msg__BoundingBox__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *interface_detect__msg__BoundingBox__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
