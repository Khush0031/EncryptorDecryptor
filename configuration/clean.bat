@echo off
echo ========================================
echo Cleaning build artifacts...
echo ========================================
echo.

if exist build (
    echo Removing build directory...
    rmdir /s /q build
    echo Build directory removed.
) else (
    echo No build directory found. Nothing to clean.
)

echo.
echo ========================================
echo Clean completed!
echo ========================================
echo.

pause