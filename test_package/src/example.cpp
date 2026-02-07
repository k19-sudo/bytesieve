#include "bytesieve.h"
#include <vector>
#include <string>
#include <iostream>

int main() {
    std::vector<u_int8_t> pngMockData = {
        0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A, // Signature
        0x00, 0x00, 0x00, 0x0D,                         // IHDR Length
        0x49, 0x48, 0x44, 0x52                          // IHDR Header
    };

    FileType result = ByteSieve::identifyFileType(pngMockData);

    // Sonuçları yazdır
    std::cout << "--- ByteSieve Test ---" << std::endl;
    std::cout << "Mime Type: " << result.mimeType << std::endl;
    
    if (result.type == MimeTypes::PNG) {
        std::cout << "Test Başarılı: Dosya PNG olarak tanındı!" << std::endl;
    } else {
        std::cout << "Test Başarısız!" << std::endl;
    }

    // getMimeTypeSignatures Test (unsigned char vektörü döner)
    std::vector<unsigned char> pngSig = ByteSieve::getMimeTypeSignatures(MimeTypes::PNG);
    std::cout << "PNG İmza Uzunluğu: " << pngSig.size() << " byte." << std::endl;

    return 0;
}
