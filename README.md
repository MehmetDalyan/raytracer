# Ray Tracer (C++17)

🇹🇷 C++17 ile sıfırdan, adım adım yazılan bir ray tracer (ışın izleyici). Harici kütüphane yok; PNG yazmak için yalnızca tek başlık dosyası olan [`stb_image_write.h`](https://github.com/nothings/stb) kullanılıyor.

🇬🇧 A ray tracer written from scratch, step by step, in C++17. No external dependencies except the single-header [`stb_image_write.h`](https://github.com/nothings/stb) for PNG output.

![Adım 1 / Step 1](docs/adim1-gradyan.png)

## Yol haritası / Roadmap

- [x] **Adım 1:** Gradyan resmi (.ppm + .png) / Gradient image
- [ ] **Adım 2:** `vec3` sınıfı (vektör matematiği) / Vector math
- [ ] **Adım 3:** `ray` ve kamera, gökyüzü arka planı / Rays, camera, sky
- [ ] **Adım 4:** Küre ile kesişim / Ray-sphere intersection
- [ ] **Adım 5:** Yüzey normalleri ve gölgelendirme / Normals and shading
- [ ] **Adım 6:** Antialiasing
- [ ] **Adım 7:** Malzemeler: mat, metal, cam / Materials: diffuse, metal, glass

## Derleme / Build

### Visual Studio 2022

1. **Git > Depoyu Kopyala** (Clone Repository) ile bu repoyu klonla.
   VS, `CMakeLists.txt` dosyasını görünce projeyi otomatik açar.
2. Üstteki başlangıç öğesi listesinden **raytracer.exe**'yi seç ve ▶ ile çalıştır.
3. Resimler, programın çalıştığı klasöre yazılır (`out/build/x64-Debug/`).

### Komut satırı / Command line

```sh
cmake -S . -B build
cmake --build build --config Release
```

Ardından `raytracer` programını çalıştır; `image.ppm` ve `image.png` oluşur.
Then run `raytracer`; it writes `image.ppm` and `image.png`.

## Lisans / License

MIT. `external/stb_image_write.h` public domain / MIT (Sean Barrett).
