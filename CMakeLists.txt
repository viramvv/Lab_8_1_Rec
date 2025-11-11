# Мінімальна версія CMake
cmake_minimum_required(VERSION 3.16)

# Назва проекту
project(Lab_8_1_Rec)

set(CMAKE_CXX_STANDARD 17) # Використовуємо C++17

# Знаходимо Google Test
find_package(GTest REQUIRED)
include(GoogleTest)

# ===============================================
# 1. Створення бібліотеки для функціоналу (lab_8_1_rec.cpp/h)
# ===============================================
add_library(lab_8_1_lib lab_8_1_rec.cpp lab_8_1_rec.h)
target_compile_definitions(lab_8_1_lib PRIVATE _CRT_SECURE_NO_WARNINGS)

# ===============================================
# 2. Створення основного виконуваного файлу (main.cpp)
# ===============================================
add_executable(lab_8_1 main.cpp)
# Лінкуємо основну програму з бібліотекою функціоналу
target_link_libraries(lab_8_1 PRIVATE lab_8_1_lib)

# ===============================================
# 3. Створення тестового виконуваного файлу (UnitTest8.cpp)
# ===============================================
add_executable(UnitTest8 UnitTest8.cpp)

# Лінкуємо тестовий виконуваний файл з бібліотекою функціоналу та GTest
target_link_libraries(UnitTest8 PRIVATE lab_8_1_lib GTest::gtest_main)

# Додаємо команду для запуску тестів через CTest
gtest_discover_tests(UnitTest8)