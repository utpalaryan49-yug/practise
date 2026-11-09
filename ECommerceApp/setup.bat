@echo off
echo ============================================
echo   E-Commerce Product Manager - Setup Script
echo ============================================
echo.

:: Create directories
if not exist "lib" mkdir lib
if not exist "bin" mkdir bin

:: Download SQLite JDBC driver
echo [1/2] Downloading SQLite JDBC driver...
if not exist "lib\sqlite-jdbc-3.42.0.0.jar" (
    powershell -Command "Invoke-WebRequest -Uri 'https://repo1.maven.org/maven2/org/xerial/sqlite-jdbc/3.42.0.0/sqlite-jdbc-3.42.0.0.jar' -OutFile 'lib\sqlite-jdbc-3.42.0.0.jar'"
    if %ERRORLEVEL% neq 0 (
        echo [ERROR] Failed to download SQLite JDBC. Please download manually.
        echo URL: https://repo1.maven.org/maven2/org/xerial/sqlite-jdbc/3.42.0.0/sqlite-jdbc-3.42.0.0.jar
        echo Place the JAR in the 'lib' folder.
        pause
        exit /b 1
    )
    echo [OK] SQLite JDBC downloaded.
) else (
    echo [OK] SQLite JDBC already exists.
)

echo.
echo [2/2] All dependencies ready!
echo.

:: Compile
echo ============================================
echo   Compiling...
echo ============================================
javac -cp "lib\*" -d bin src\com\ecommerce\*.java

if %ERRORLEVEL% neq 0 (
    echo.
    echo [ERROR] Compilation failed! Please check your Java installation.
    echo Make sure 'javac' is in your PATH.
    pause
    exit /b 1
)

echo.
echo [OK] Compilation successful!
echo.

:: Run
echo ============================================
echo   Launching Application...
echo ============================================
java -cp "bin;lib\*" com.ecommerce.Main

pause
