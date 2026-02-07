#include "bytesieve.h"

[[nodiscard]] FileType ByteSieve::identifyFileType(const std::vector<u_int8_t>& fileData) {

    if(fileData.empty()) {
        return { MimeTypes::UNKNOWN, mimeTypeMap.at(MimeTypes::UNKNOWN) };
    }

    for (const auto& [type,signature] : signatureMap) {
        if (fileData.size() >= signature.size()) {
            bool match = std::equal(signature.begin(), signature.end(), fileData.begin());
            if (match) {
                return { type, mimeTypeMap.at(type) };
            }
        }
    }

    return { MimeTypes::UNKNOWN, mimeTypeMap.at(MimeTypes::UNKNOWN) };

}


[[nodiscard]] std::vector<unsigned char> ByteSieve::getMimeTypeSignatures(MimeTypes type) {
    auto iterator = signatureMap.find(type);

    if (iterator != signatureMap.end()) {
        return iterator->second;
    }
    
    return {};
}