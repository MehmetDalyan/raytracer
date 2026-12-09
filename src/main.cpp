#include <iostream>
#include <fstream>
#include "vec3.h"
#include "ray.h"
using namespace std;

vec3 ray_color(const ray& r) {
    vec3 birim = unic_vecktor(r.yon);
    double a = (birim.y + 1) / 2.0;
    vec3 beyaz(1, 1, 1),mavi(0.5,0.7,1.0);
    return ((1 - a) * beyaz + a * mavi);
}

int main() {
    int genislik = 400;
    int yukseklik = 225;
    double pencere_yuksekligi = 2.0;
    double pencere_genisligi = pencere_yuksekligi * genislik / yukseklik;
    vec3 kamera(0, 0, 0);
    vec3 yatay(pencere_genisligi, 0, 0);
    vec3 dikey(0, pencere_yuksekligi, 0);
    vec3 sol_alt = kamera - yatay / 2 - dikey / 2 - vec3(0, 0, 1);

    std::ofstream dosya("image.ppm");
    if (dosya.is_open()) {
        dosya << "P3\n";
        dosya << genislik << ' ' << yukseklik << '\n';
        dosya << "255\n";
        
        for (int j = 0; j < yukseklik; j++) {
            for (int i = 0; i < genislik; i++) {
                double u = double(i) / (genislik - 1);
                double v = double(yukseklik - 1 - j) / (yukseklik - 1);
                ray r(kamera, sol_alt + u * yatay + v * dikey - kamera);
                vec3 renk = ray_color(r);
                int f=renk.x * 255.999;
                int o = renk.y * 255.999;
                int l = renk.z * 255.999;
                dosya << f << " " << o << " " << l<<"\n";

                // SEN: renk.x, renk.y, renk.z'yi 255.999 ile çarp,
                //      int'e çevir ve dosyaya yaz
            }
        }
        cout << "Bitti!\n";
    }
    return 0;
}