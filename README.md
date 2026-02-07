# ByteSieve

A lightweight C++ library for detecting file types by analyzing their magic numbers (file signatures).

## Overview

ByteSieve identifies file types by examining the first few bytes of a file, rather than relying on file extensions. This approach provides accurate file type detection that cannot be fooled by simply renaming files.

## Supported Formats

- **PNG** - Portable Network Graphics
- **JPEG** - Joint Photographic Experts Group  
- **WEBP** - Web Picture format

## Features

- Header-only library design
- Cross-platform support (Windows, Linux, macOS)
- Fast file signature matching
- Easy integration with Conan package manager
- Zero external dependencies

## Installation

### Using Conan

```bash
conan install bytesieve/0.0.1@
```

### Building from Source

```bash
# Install dependencies
conan install . --output-folder=build --build=missing

# Configure and build
cd build
cmake .. -DCMAKE_TOOLCHAIN_FILE=generators/conan_toolchain.cmake -DCMAKE_BUILD_TYPE=Release
cmake --build .
```

## Usage

```cpp
#include "bytesieve.h"
#include <vector>
#include <iostream>

int main() {
    // Sample PNG file data
    std::vector<uint8_t> fileData = {
        0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A  // PNG signature
    };
    
    // Identify file type
    FileType result = ByteSieve::identifyFileType(fileData);
    
    std::cout << "MIME Type: " << result.mimeType << std::endl;
    
    if (result.type == MimeTypes::PNG) {
        std::cout << "File is PNG!" << std::endl;
    }
    
    return 0;
}
```

## API Reference

### `identifyFileType()`

Identifies the file type based on magic numbers.

**Signature:**
```cpp
static FileType identifyFileType(const std::vector<uint8_t>& fileData);
```

**Returns:** `FileType` struct containing:
- `type` - Enum value (PNG, JPEG, WEBP, or UNKNOWN)
- `mimeType` - String representation (e.g., "image/png")

### `getMimeTypeSignatures()`

Retrieves the byte signature for a specific file type.

**Signature:**
```cpp
static std::vector<unsigned char> getMimeTypeSignatures(MimeTypes type);
```

**Returns:** Vector of bytes representing the file signature.

## Testing

Run the test package:

```bash
conan test test_package
```

## License

MIT License - See LICENSE file for details.

## Author

K19-SUDO

## Repository

https://github.com/k10-sudo/ByteSieve





