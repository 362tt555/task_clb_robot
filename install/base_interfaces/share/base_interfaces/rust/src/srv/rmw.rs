#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__srv__Mode_Request() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__srv__Mode_Request__init(msg: *mut Mode_Request) -> bool;
    fn base_interfaces__srv__Mode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Mode_Request>, size: usize) -> bool;
    fn base_interfaces__srv__Mode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Mode_Request>);
    fn base_interfaces__srv__Mode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Mode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Mode_Request>) -> bool;
}

// Corresponds to base_interfaces__srv__Mode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Mode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: rosidl_runtime_rs::String,

}



impl Default for Mode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__srv__Mode_Request__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__srv__Mode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Mode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Mode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Mode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/srv/Mode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__srv__Mode_Request() }
  }
}


#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__srv__Mode_Response() -> *const std::ffi::c_void;
}

#[link(name = "base_interfaces__rosidl_generator_c")]
extern "C" {
    fn base_interfaces__srv__Mode_Response__init(msg: *mut Mode_Response) -> bool;
    fn base_interfaces__srv__Mode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Mode_Response>, size: usize) -> bool;
    fn base_interfaces__srv__Mode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Mode_Response>);
    fn base_interfaces__srv__Mode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Mode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Mode_Response>) -> bool;
}

// Corresponds to base_interfaces__srv__Mode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Mode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for Mode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !base_interfaces__srv__Mode_Response__init(&mut msg as *mut _) {
        panic!("Call to base_interfaces__srv__Mode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Mode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { base_interfaces__srv__Mode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Mode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Mode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "base_interfaces/srv/Mode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__base_interfaces__srv__Mode_Response() }
  }
}






#[link(name = "base_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__srv__Mode() -> *const std::ffi::c_void;
}

// Corresponds to base_interfaces__srv__Mode
#[allow(missing_docs, non_camel_case_types)]
pub struct Mode;

impl rosidl_runtime_rs::Service for Mode {
    type Request = Mode_Request;
    type Response = Mode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__base_interfaces__srv__Mode() }
    }
}


