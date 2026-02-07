#pragma once

#include <vector>
#include <string>
#include <unordered_map>


#ifdef _WIN32
  #define BYTESIEVE_EXPORT __declspec(dllexport)
#else
  #define BYTESIEVE_EXPORT
#endif

enum class MimeTypes { 
    UNKNOWN,
    PNG,
    JPEG,
    WEBP,
};

struct FileType {
    MimeTypes type;
    std::string mimeType;
};

class ByteSieve {
  public:

  static inline const std::unordered_map<MimeTypes, std::string> mimeTypeMap = {
        { MimeTypes::UNKNOWN, "application/octet-stream" },
        { MimeTypes::PNG, "image/png" },
        { MimeTypes::JPEG, "image/jpeg" },
        { MimeTypes::WEBP, "image/webp" },
  };

  static inline const std::unordered_map<MimeTypes,std::vector<unsigned char>> signatureMap = {
    {MimeTypes::PNG, {0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A}}, // PNG imza header 8 byte: 137 80 78 71 13 10 26 10 decimal olarak veya 0x89 0x50 0x4E 0x47 0x0D 0x0A 0x1A 0x0A hexadecimal olarak
    {MimeTypes::JPEG, {0xFF, 0xD8, 0xFF}}, // JPEG imza header 3 byte: 255 216 255 decimal olarak veya 0xFF 0xD8 0xFF hexadecimal olarak
    {MimeTypes::WEBP, {0x52, 0x49, 0x46, 0x46}} // WEBP imza header 4 byte: 82 73 70 70 decimal olarak veya 0x52 0x49 0x46 0x46 hexadecimal olarak
  };

  [[nodiscard]] static FileType identifyFileType(const std::vector<u_int8_t>& fileData);
  [[nodiscard]] static std::vector<unsigned char> getMimeTypeSignatures(MimeTypes type);
};

// Global export fonksiyonları
BYTESIEVE_EXPORT FileType identifyFileType(const std::vector<u_int8_t>& fileData);
BYTESIEVE_EXPORT std::vector<unsigned char> getMimeTypeSignatures(MimeTypes type);