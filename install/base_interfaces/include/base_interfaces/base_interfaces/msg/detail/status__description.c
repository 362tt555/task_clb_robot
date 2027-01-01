// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from base_interfaces:msg/Status.idl
// generated code does not contain a copyright notice

#include "base_interfaces/msg/detail/status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_base_interfaces
const rosidl_type_hash_t *
base_interfaces__msg__Status__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xba, 0x62, 0x05, 0x01, 0x45, 0xfd, 0xcc, 0x83,
      0x9d, 0xb5, 0x09, 0x81, 0x62, 0xfc, 0xdc, 0x46,
      0xfc, 0x3c, 0x97, 0x44, 0x58, 0x76, 0xbf, 0x31,
      0x6c, 0xf7, 0x86, 0xa3, 0x31, 0x1d, 0x7a, 0xfe,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char base_interfaces__msg__Status__TYPE_NAME[] = "base_interfaces/msg/Status";

// Define type names, field names, and default values
static char base_interfaces__msg__Status__FIELD_NAME__system_ready[] = "system_ready";
static char base_interfaces__msg__Status__FIELD_NAME__motion_active[] = "motion_active";
static char base_interfaces__msg__Status__FIELD_NAME__status_message[] = "status_message";

static rosidl_runtime_c__type_description__Field base_interfaces__msg__Status__FIELDS[] = {
  {
    {base_interfaces__msg__Status__FIELD_NAME__system_ready, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {base_interfaces__msg__Status__FIELD_NAME__motion_active, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {base_interfaces__msg__Status__FIELD_NAME__status_message, 14, 14},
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
base_interfaces__msg__Status__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {base_interfaces__msg__Status__TYPE_NAME, 26, 26},
      {base_interfaces__msg__Status__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "bool system_ready\n"
  "bool motion_active\n"
  "string status_message";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
base_interfaces__msg__Status__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {base_interfaces__msg__Status__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 58, 58},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
base_interfaces__msg__Status__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *base_interfaces__msg__Status__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
