// Adım 1: İlk resmimiz - renk gradyanı
// Step 1: Our first image - a color gradient
//
// Bu program 256x256 piksellik bir resim üretir:
//   - soldan sağa kırmızı artar
//   - aşağıdan yukarı yeşil artar
// Sonucu iki dosyaya yazar: image.ppm (düz metin) ve image.png

#include <cstdint>
#include <fstream>
#include <iostream>
#include <vector>

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

int main() {
    // --- Resim boyutu ---
    const int image_width = 256;
    const int image_height = 256;

    // Her piksel 3 bayt: R, G, B (0-255 arası)
    std::vector<std::uint8_t> pixels(image_width * image_height * 3);

    // --- Pikselleri hesapla ---
    // Satırları yukarıdan aşağı geziyoruz (j = 0 en üst satır)
    for (int j = 0; j < image_height; ++j) {
        // İlerleme göstergesi (std::clog ekrana yazar, dosyaya değil)
        std::clog << "\rKalan satir: " << (image_height - j) << ' ' << std::flush;

        for (int i = 0; i < image_width; ++i) {
            // Renkleri 0.0 - 1.0 arasında hesapla
            double r = double(i) / (image_width - 1);   // sola 0, sağa 1
            double g = double(image_height - 1 - j) / (image_height - 1); // altta 0, üstte 1
            double b = 0.25;

            // 0.0-1.0 aralığını 0-255 aralığına çevir
            int index = (j * image_width + i) * 3;
            pixels[index + 0] = static_cast<std::uint8_t>(255.999 * r);
            pixels[index + 1] = static_cast<std::uint8_t>(255.999 * g);
            pixels[index + 2] = static_cast<std::uint8_t>(255.999 * b);
        }
    }

    // --- 1) PPM dosyası yaz ---
    // PPM çok basit bir formattır: başlık + her piksel için "R G B" satırı.
    // Not Defteri ile açıp içine bakabilirsin!
    std::ofstream ppm("image.ppm");
    ppm << "P3\n" << image_width << ' ' << image_height << "\n255\n";
    for (std::size_t k = 0; k < pixels.size(); k += 3) {
        ppm << int(pixels[k]) << ' ' << int(pixels[k + 1]) << ' ' << int(pixels[k + 2]) << '\n';
    }
    ppm.close();

    // --- 2) PNG dosyası yaz (stb_image_write ile) ---
    // Son parametre: bir satırın kaç bayt olduğu (genişlik * 3)
    stbi_write_png("image.png", image_width, image_height, 3, pixels.data(), image_width * 3);

    std::clog << "\rBitti! image.ppm ve image.png yazildi.          \n";
    return 0;
}
