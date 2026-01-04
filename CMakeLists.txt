cmake_minimum_required(VERSION 3.10)
project(EncryptorDecryptor VERSION 1.0)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Compiler warnings
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Include directories
include_directories(${CMAKE_SOURCE_DIR}/src)

# Source files
set(SOURCES
    src/main.cpp
    src/CryptoUtils.cpp
    src/Encryptor.cpp
    src/FileManager.cpp
)

# Header files (for IDE organization)
set(HEADERS
    src/CryptoUtils.h
    src/Encryptor.h
    src/FileManager.h
)

# Create executable
add_executable(EncryptorDecryptor ${SOURCES} ${HEADERS})

# Set output directory
set_target_properties(EncryptorDecryptor PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

# Installation rules (optional)
install(TARGETS EncryptorDecryptor
    RUNTIME DESTINATION bin
)

# Print build configuration
message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "C++ Standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "Compiler: ${CMAKE_CXX_COMPILER_ID}")