# Security Policy

## Supported versions

Security fixes are released for the latest published version of the `qpdf` and `qpdf-sys` crates only.
Please make sure the issue is reproducible with the latest release before reporting it.

## Reporting a vulnerability

Please **do not** open a public issue, discussion or pull request for a security problem.

Report it privately through GitHub instead:
[Report a vulnerability](https://github.com/ancwrd1/qpdf-rs/security/advisories/new)
(also available from the "Security" tab of the repository).

Please include, where possible:

* the crate version, the target triple and the Rust version
* whether the `vendored` feature is enabled; if it is not, the version of the system `libqpdf`
* a minimal code sample, and the PDF file if one is needed to trigger the issue
* the observed result (panic, abort, sanitizer or valgrind output) and the impact you expect

Do not attach PDF files containing confidential data.

This project is maintained on a best-effort basis. Once a report is confirmed, a fix and an advisory
are prepared privately and published together. Reporters are credited unless they prefer otherwise.

## Scope

In scope:

* memory unsafety or undefined behavior reachable through the safe API of the `qpdf` crate
* process aborts caused by processing an untrusted PDF file
* incorrect FFI declarations or build configuration in `qpdf-sys`
* a vendored version of qpdf, zlib or libjpeg with a known vulnerability that affects this crate

Vulnerabilities in the bundled libraries themselves should be reported to their maintainers:

* qpdf: <https://github.com/qpdf/qpdf/security>
* zlib: <https://github.com/madler/zlib>
* libjpeg: <https://ijg.org>

If you are not sure where a problem belongs, report it here.

## Notes for users

* With the `vendored` feature, qpdf, zlib and libjpeg are compiled from the sources bundled in `qpdf-sys`
  and linked statically. System updates do not patch them: update the crate and rebuild your application.
* Without the `vendored` feature, the system `libqpdf` is used. Keep it up to date, since the minimum
  version accepted by the build is chosen for API compatibility and not for security.
* PDF files are parsed by C and C++ code running inside your process. When handling untrusted files,
  consider a separate sandboxed process with memory and CPU time limits.
* The `legacy` feature enables the R2, R3 and R4 PDF encryption, which is weak and exists for compatibility
  only. Use `EncryptionParams::R6` for new files.
* PDF permission flags (print, modify, extract) are advisory and are not an access control mechanism.
