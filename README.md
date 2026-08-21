# ShaRename

ShaRename is a small command-line utility for calculating the SHA-256 hash of a file and renaming it using the resulting hash.

The executable is named `sharen`.

## Features

* Calculate the SHA-256 hash of a file
* Rename the file using its SHA-256 hash
* Preserve the original file extension

## Usage

```bash
sharen <file>
```

For example:

```text
example.mp4
↓
a8f5f167f44f4964e6c998dee827110c...mp4
```

The file contents are not modified. Only the filename is changed.

## Building

### Requirements

* C++17 or later
* CMake
* OpenSSL

### Configure and build

The default build type is `Release`.

```bash
cmake -S . -B build
cmake --build build
```

To explicitly select another build type:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
```

### Install

After building, install the executable with:

```bash
cmake --install build
```

By default, the executable is installed to `/usr/local/bin`. On systems where this directory requires administrator privileges, use `sudo`:

```bash
sudo cmake --install build
```

Alternatively, install to a user-writable directory with `--prefix`:

```bash
cmake --install build --prefix /your/install/path
```

For example:

```bash
cmake --install build --prefix ~/.local/bin
```

## License

This project is licensed under the MIT License.
