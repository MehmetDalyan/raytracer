cmake_minimum_required(VERSION 3.16)
project(raytracer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(raytracer src/main.cpp)
target_include_directories(raytracer PRIVATE external)

if(MSVC)
    # /utf-8: Türkçe karakterler için, /W4: daha fazla uyarı
    target_compile_options(raytracer PRIVATE /W4 /utf-8)
    # stb kütüphanesindeki "fopen güvensiz" uyarılarını kapat
    target_compile_definitions(raytracer PRIVATE _CRT_SECURE_NO_WARNINGS)
else()
    target_compile_options(raytracer PRIVATE -Wall -Wextra)
endif()
