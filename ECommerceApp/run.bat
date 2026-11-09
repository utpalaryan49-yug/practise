@echo off
echo ============================================
echo   Compiling E-Commerce Product Manager...
echo ============================================

if not exist "bin" mkdir bin

javac -cp "lib\*" -d bin src\com\ecommerce\*.java

if %ERRORLEVEL% neq 0 (
    echo [ERROR] Compilation failed!
    pause
    exit /b 1
)

echo [OK] Compilation successful!
echo.
echo ============================================
echo   Running Application...
echo ============================================

java -cp "bin;lib\*" com.ecommerce.Main

pause
