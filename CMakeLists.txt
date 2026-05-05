cmake_minimum_required(VERSION 3.10)
project(RobotVacuumSimulator)

# Modern C++ standartlarını zorunlu kıl
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Başlık (header) dosyalarının yerini belirt
include_directories(include)

# src klasöründeki tüm .cpp dosyalarını bul
file(GLOB SOURCES "src/*.cpp")

# Çalıştırılabilir dosyayı oluştur
add_executable(VacuumSimulator ${SOURCES})