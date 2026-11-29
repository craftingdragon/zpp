# Changelog

## v0.1.0

Initial release of `zpp`, a standalone preprocessor for Zig.

- Expand C-style directives and macros in Zig sources, including conditional
  compilation, includes, stringification, token pasting, and variadic macros.
- Lower inline `@cImport` blocks through `zig translate-c` and track transitive
  C header dependencies so header changes trigger regeneration.
- Build Zig executables, libraries, and `zig build` projects in CMake shadow
  trees that preserve relative imports and explicitly listed resources.
- Install the CLI and CMake package through CMake or the bundled Arch Linux
  recipe. CMake consumers can load the integration with `find_package(zpp)`.
