#![allow(non_upper_case_globals)]
#![allow(non_camel_case_types)]
#![allow(non_snake_case)]
#![allow(deref_nullptr)]
#![allow(suspicious_runtime_symbol_definitions)]

include!(concat!(env!("OUT_DIR"), "/bindings.rs"));

// Implemented in shim.cc
unsafe extern "C" {
    /// Same as `qpdf_is_linearized` but returns 0 if a C++ exception is thrown
    pub fn qpdf_rs_is_linearized(qpdf: qpdf_data) -> ::std::os::raw::c_int;

    /// Same as `qpdf_get_pdf_extension_level` but returns 0 if a C++ exception is thrown
    pub fn qpdf_rs_get_pdf_extension_level(qpdf: qpdf_data) -> ::std::os::raw::c_int;
}
