cmake_minimum_required(VERSION 3.20)
project(SnipOCR LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(SnipOCR src/main.cpp)

install(TARGETS SnipOCR
        RUNTIME DESTINATION .)
#where to find tesseract headers
target_include_directories(SnipOCR PRIVATE
    C:/mysys64/mingw64/include
)

target_link_libraries(SnipOCR PRIVATE
     C:/msys64/mingw64/lib/libtesseract.a
     C:/msys64/mingw64/lib/libleptonica.dll.a
)