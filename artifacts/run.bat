@echo off
setlocal

echo ========================================
echo Running EncryptorDecryptor...
echo ========================================
echo.

REM Check if executable exists
if not exist build\bin\EncryptorDecryptor.exe (
    echo ERROR: Executable not found!
    echo Please run build.bat first to compile the project.
    echo.
    pause
    exit /b 1
)

REM Run the executable
build\bin\EncryptorDecryptor.exe

echo.
echo ========================================
echo Program finished.
echo ========================================
echo.

pause