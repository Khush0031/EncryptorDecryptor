@echo off
setlocal EnableDelayedExpansion

echo ========================================
echo CMake Build Script for EncryptorDecryptor
echo ========================================
echo.

REM Check if CMake is installed
where cmake >nul 2>&1
if %ERRORLEVEL% NEQ 0 (
    echo ERROR: CMake not found. Please install CMake and add it to PATH.
    echo Download from: https://cmake.org/download/
    pause
    exit /b 1
)

REM Check if g++ is available
where g++ >nul 2>&1
if %ERRORLEVEL% NEQ 0 (
    echo ERROR: g++ not found. Please install MinGW and add it to PATH.
    echo Download from: https://sourceforge.net/projects/mingw-w64/
    pause
    exit /b 1
)

REM Create build directory
if not exist build (
    echo Creating build directory...
    mkdir build
)

REM Navigate to build directory
cd build

REM Configure with CMake
echo.
echo ========================================
echo Configuring project with CMake...
echo ========================================
cmake .. -G "MinGW Makefiles" -DCMAKE_BUILD_TYPE=Release

if %ERRORLEVEL% NEQ 0 (
    echo.
    echo ========================================
    echo CMake configuration FAILED!
    echo ========================================
    cd ..
    pause
    exit /b %ERRORLEVEL%
)

REM Build the project
echo.
echo ========================================
echo Building project...
echo ========================================
cmake --build . --config Release

if %ERRORLEVEL% NEQ 0 (
    echo.
    echo ========================================
    echo Build FAILED!
    echo ========================================
    cd ..
    pause
    exit /b %ERRORLEVEL%
)

REM Return to root directory
cd ..

REM Success message
echo.
echo ========================================
echo Build completed successfully!
echo ========================================
echo.
echo Executable location: build\bin\EncryptorDecryptor.exe
echo.
echo To run the program:
echo     build\bin\EncryptorDecryptor.exe
echo.

pause