cmake_minimum_required(VERSION 4.0)
project(ShaRename VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type (default Release)" FORCE)
    message(STATUS "Default build type set to Release")
endif()

find_package(OpenSSL REQUIRED)

add_executable(sharen 
    src/main.cxx
    src/sha256.cxx
)

target_link_libraries(sharen PRIVATE OpenSSL::Crypto)

target_include_directories(sharen PRIVATE ${CMAKE_SOURCE_DIR}/include)

install(TARGETS sharen RUNTIME DESTINATION bin)