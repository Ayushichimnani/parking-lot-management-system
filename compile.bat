@echo off
REM Parking Lot Management System - Compilation Script for Windows
REM This script compiles all source files and creates an executable

echo.
echo ╔═══════════════════════════════════════════════════════════════╗
echo ║  PARKING LOT MANAGEMENT SYSTEM - Compilation Script          ║
echo ╚═══════════════════════════════════════════════════════════════╝
echo.

REM Check if GCC is available
gcc --version >nul 2>&1
if errorlevel 1 (
    echo ❌ GCC compiler not found!
    echo Please install MinGW or any C compiler.
    pause
    exit /b 1
)

echo ✓ Compiler found: GCC
echo.
echo Compiling source files...
echo.

REM Compile the project
gcc -Wall -std=c99 -o parking.exe main.c source/slotmanagement.c ^
    source/vehiclemanagement.c source/billing.c source/display.c ^
    source/filemanagement.c -lm

REM Check if compilation was successful
if errorlevel 1 (
    echo.
    echo ❌ Compilation failed!
    pause
    exit /b 1
) else (
    echo.
    echo ✓ Compilation successful!
    echo.
    echo ╔═══════════════════════════════════════════════════════════════╗
    echo ║  Build complete: parking.exe                                 ║
    echo ║  Ready to run the application!                               ║
    echo ╚═══════════════════════════════════════════════════════════════╝
    echo.
    
    REM Ask if user wants to run the program
    set /p run="Do you want to run the application now? (Y/N): "
    if /i "%run%"=="Y" (
        parking.exe
    ) else (
        echo You can run 'parking.exe' anytime to start the application.
    )
)

pause
