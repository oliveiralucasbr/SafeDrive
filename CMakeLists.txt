cmake_minimum_required(VERSION 3.20)
project(SafeDrive VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Programa principal (o projeto de verdade)
add_executable(safedrive src/main.cpp src/Radar.cpp src/Speed.cpp)
target_include_directories(safedrive PRIVATE include)

# Rascunho das aulas (nao vai para o GitHub)
add_executable(sandbox sandbox/aula.cpp)

if (MSVC)
    target_compile_options(safedrive PRIVATE /W4 /utf-8)
    target_compile_options(sandbox PRIVATE /W4 /utf-8)
else()
    target_compile_options(safedrive PRIVATE -Wall -Wextra -Wpedantic)
    target_compile_options(sandbox PRIVATE -Wall -Wextra -Wpedantic)
endif()