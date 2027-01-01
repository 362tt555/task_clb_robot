
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Goal() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_Goal__init(msg: *mut Motion_Goal) -> bool;
    fn base_interfaces__action__Motion_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_Goal>, size: usize) -> bool;
    fn base_interfaces__action__Motion_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_Goal>);
    fn base_interfaces__action__Motion_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_Goal>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_positions: rosidl_runtime_rs::Sequence<f64>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity_scaling: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub acceleration_scaling: f64,

}



impl Default for Motion_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_Goal__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Goal() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Result() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_Result__init(msg: *mut Motion_Result) -> bool;
    fn base_interfaces__action__Motion_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_Result>, size: usize) -> bool;
    fn base_interfaces__action__Motion_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_Result>);
    fn base_interfaces__action__Motion_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_Result>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for Motion_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_Result__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_Result where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Result() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_Feedback__init(msg: *mut Motion_Feedback) -> bool;
    fn base_interfaces__action__Motion_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_Feedback>, size: usize) -> bool;
    fn base_interfaces__action__Motion_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_Feedback>);
    fn base_interfaces__action__Motion_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_Feedback>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_positions: rosidl_runtime_rs::Sequence<f64>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub progress: f64,

}



impl Default for Motion_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_Feedback__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_Feedback() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_FeedbackMessage__init(msg: *mut Motion_FeedbackMessage) -> bool;
    fn base_interfaces__action__Motion_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_FeedbackMessage>, size: usize) -> bool;
    fn base_interfaces__action__Motion_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_FeedbackMessage>);
    fn base_interfaces__action__Motion_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_FeedbackMessage>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::Motion_Feedback,

}



impl Default for Motion_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_FeedbackMessage() }
  }
}




#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_SendGoal_Request__init(msg: *mut Motion_SendGoal_Request) -> bool;
    fn base_interfaces__action__Motion_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Request>, size: usize) -> bool;
    fn base_interfaces__action__Motion_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Request>);
    fn base_interfaces__action__Motion_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Request>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::Motion_Goal,

}



impl Default for Motion_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_SendGoal_Request() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_SendGoal_Response__init(msg: *mut Motion_SendGoal_Response) -> bool;
    fn base_interfaces__action__Motion_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Response>, size: usize) -> bool;
    fn base_interfaces__action__Motion_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Response>);
    fn base_interfaces__action__Motion_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_SendGoal_Response>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for Motion_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_SendGoal_Response() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_GetResult_Request__init(msg: *mut Motion_GetResult_Request) -> bool;
    fn base_interfaces__action__Motion_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Request>, size: usize) -> bool;
    fn base_interfaces__action__Motion_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Request>);
    fn base_interfaces__action__Motion_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Request>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for Motion_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_GetResult_Request() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__action__Motion_GetResult_Response__init(msg: *mut Motion_GetResult_Response) -> bool;
    fn base_interfaces__action__Motion_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Response>, size: usize) -> bool;
    fn base_interfaces__action__Motion_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Response>);
    fn base_interfaces__action__Motion_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Motion_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Motion_GetResult_Response>) -> bool;
}

// Corresponds to base_interfaces__action__Motion_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Motion_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::Motion_Result,

}



impl Default for Motion_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__action__Motion_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__action__Motion_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Motion_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__action__Motion_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Motion_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Motion_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/action/Motion_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__action__Motion_GetResult_Response() }
  }
}






#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__action__Motion_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to base_interfaces__action__Motion_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct Motion_SendGoal;

impl rosidl_runtime_rs::Service for Motion_SendGoal {
    type Request = Motion_SendGoal_Request;
    type Response = Motion_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__action__Motion_SendGoal() }
    }
}




#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__action__Motion_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to base_interfaces__action__Motion_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct Motion_GetResult;

impl rosidl_runtime_rs::Service for Motion_GetResult {
    type Request = Motion_GetResult_Request;
    type Response = Motion_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__action__Motion_GetResult() }
    }
}


