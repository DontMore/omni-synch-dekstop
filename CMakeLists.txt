cmake_minimum_required(VERSION 3.10)
project(QtHelloApp)

# Mencari library Qt6
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Mengaktifkan otomatisasi Qt (MOC, UIC, RCC)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

add_executable(QtHelloApp main.cpp)

# Menghubungkan library Qt6 ke aplikasi
target_link_libraries(QtHelloApp PRIVATE Qt6::Widgets)