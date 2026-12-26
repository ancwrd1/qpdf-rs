# Changelog

All notable changes to the `qpdf` and `qpdf-sys` crates are documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.1.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

## [0.4.0] - 2026-12-26

### Added

- Security policy, see `SECURITY.md`.

### Changed

- Using an object which belongs to a different `QPdf` is now detected. Previously an unrelated object could be silently used instead.
  - `QPdf::replace_object`, `QPdf::remove_page` and the `ref_page` parameter of `QPdf::add_page_at` return an `InvalidParameter` error.
  - `QPdfArray::set`, `push` and `insert`, `QPdfDictionary::set`, `QPdfStream::replace_data`, and the functions which create arrays, dictionaries and streams from existing objects panic. Use `QPdf::copy_from_foreign` to copy the object first.
- Objects of different `QPdf` instances never compare as equal.
- A C++ compiler is now also required when linking to the system library.
- Updated vendored zlib to 1.4.

### Fixed

- `QPdf::read_encrypted` and `QPdf::read_from_memory_encrypted` return an error if the password contains a NUL character, instead of ignoring the password.
- File paths which are not valid UTF-8 are passed unmodified on Unix and return an error on other systems, instead of being altered.
- An error in a function which does not return a `Result` is no longer reported by the next unrelated call.

### Security

- Fixed a use-after-free when `QPdf::remove_page` was called with a page of another `QPdf` which was loaded from memory.
- Fixed a process abort in `QPdf::is_linearized` for malformed PDF files, and in `QPdf::get_pdf_extension_level` for documents without a root object, caused by uncaught C++ exceptions.
- Fixed undefined behavior when accessing the data of an empty stream or page, which aborted the process in debug builds.

## [0.3.9] - 2026-12-21

### Changed

- Updated vendored QPDF to 12.4.4.

## [0.3.8] - 2026-11-28

### Fixed

- Prebuilt bindings did not compile with the Rust 2024 edition.

## [0.3.7] - 2026-09-27

### Changed

- Updated vendored QPDF to 12.4.2.

## [0.3.6] - 2026-08-24

### Changed

- Updated vendored QPDF to 12.4.0.

## [0.3.5] - 2026-02-26

### Changed

- Updated to the Rust 2024 edition.

### Fixed

- Compilation for the 32-bit `i686-pc-windows-gnu` target.

## [0.3.4] - 2025-04-08

### Changed

- Updated vendored QPDF to 12.0.0.
- Vendored builds use zlib and libjpeg from git submodules instead of the bundled copies.

### Removed

- Prebuilt bindings for `s390x-unknown-linux-gnu`.

### Fixed

- The `legacy` feature uses the encryption functions which are available in the recent QPDF versions.

## [0.3.3] - 2025-02-27

### Fixed

- Stability issues in vendored builds, caused by the QPDF test coverage code (QTC), which is now disabled.

## [0.3.2] - 2025-01-11

### Changed

- Updated vendored zlib to 1.3.1.

## [0.3.1] - 2024-04-26

### Fixed

- Documentation build on docs.rs.

## [0.3.0] - 2024-04-26

### Changed

- Updated vendored QPDF to 11.9.0, which requires a recent C++ compiler.

## [0.2.1] - 2024-03-20

### Fixed

- macOS build with newer clang and SDK.

## [0.2.0] - 2024-03-06

### Added

- Linking to the system `libqpdf` library using `pkg-config`.
- `QPdf::more_warnings` function.

### Changed

- The system library is used by default. Enable the `vendored` feature to build QPDF from source.
- R2, R3 and R4 encryption parameters require the `legacy` feature.

## [0.1.7] - 2023-11-23

### Fixed

- Crash when adding pages from another `QPdf` object ([#10]).

## [0.1.6] - 2023-07-24

### Added

- Encryption parameters in `QPdfWriter` ([#4]).

### Removed

- `QPdf::do_read_from_memory` is no longer public.

## [0.1.5] - 2023-01-21

### Fixed

- Complete fix for the buffer lifetime when reading a PDF from memory ([#2]).

## [0.1.4] - 2023-01-21 [YANKED]

### Fixed

- Buffer lifetime when reading a PDF from memory ([#2]). The fix is incomplete, use 0.1.5.

## [0.1.3] - 2022-09-28

### Added

- Prebuilt bindings for `s390x-unknown-linux-gnu`.

## [0.1.2] - 2022-08-16

### Added

- Prebuilt bindings for `armv7-unknown-linux-gnueabihf`.

## [0.1.1] - 2022-07-26

### Added

- Prebuilt bindings for common platforms.

## [0.1.0] - 2022-05-31

### Added

- Initial release, based on QPDF 10.6.3.

[#2]: https://github.com/ancwrd1/qpdf-rs/issues/2
[#4]: https://github.com/ancwrd1/qpdf-rs/issues/4
[#10]: https://github.com/ancwrd1/qpdf-rs/pull/10

[Unreleased]: https://github.com/ancwrd1/qpdf-rs/compare/v0.4.0...HEAD
[0.4.0]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.9...v0.4.0
[0.3.9]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.8...v0.3.9
[0.3.8]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.7...v0.3.8
[0.3.7]: https://github.com/ancwrd1/qpdf-rs/compare/cb1e0e6...v0.3.7
[0.3.6]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.5...cb1e0e6
[0.3.5]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.4...v0.3.5
[0.3.4]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.3...v0.3.4
[0.3.3]: https://github.com/ancwrd1/qpdf-rs/compare/v0.3.2...v0.3.3
[0.3.2]: https://github.com/ancwrd1/qpdf-rs/compare/0.3.1...v0.3.2
[0.3.1]: https://github.com/ancwrd1/qpdf-rs/compare/0.3.0...0.3.1
[0.3.0]: https://github.com/ancwrd1/qpdf-rs/compare/0.2.1...0.3.0
[0.2.1]: https://github.com/ancwrd1/qpdf-rs/compare/0.2.0...0.2.1
[0.2.0]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.7...0.2.0
[0.1.7]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.6...0.1.7
[0.1.6]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.5...0.1.6
[0.1.5]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.4...0.1.5
[0.1.4]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.3...0.1.4
[0.1.3]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.2...0.1.3
[0.1.2]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.1...0.1.2
[0.1.1]: https://github.com/ancwrd1/qpdf-rs/compare/0.1.0...0.1.1
[0.1.0]: https://github.com/ancwrd1/qpdf-rs/releases/tag/0.1.0
