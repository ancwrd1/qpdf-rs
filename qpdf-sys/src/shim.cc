// Exception-safe wrappers for the QPDF C API functions which do not trap C++ exceptions.
// An exception must not propagate into Rust code: it aborts the process.
//
// The functions are declared here instead of including qpdf-c.h, to be independent of the include paths.

typedef struct _qpdf_data* qpdf_data;

extern "C" {

int qpdf_is_linearized(qpdf_data qpdf);
int qpdf_get_pdf_extension_level(qpdf_data qpdf);

int qpdf_rs_is_linearized(qpdf_data qpdf)
{
    try {
        return qpdf_is_linearized(qpdf);
    } catch (...) {
        return 0;
    }
}

int qpdf_rs_get_pdf_extension_level(qpdf_data qpdf)
{
    try {
        return qpdf_get_pdf_extension_level(qpdf);
    } catch (...) {
        return 0;
    }
}

}
