@echo off
rem 1) kill any running instance so the .exe is not locked
taskkill /F /IM "%~1" >nul 2>&1

rem 2) compile with gcc
"D:\c code\Dev-Cpp\MinGW64\bin\gcc.exe" -fdiagnostics-color=always -g "%~2" -o "%~3"

rem 3) return gcc's exit code to VS Code
exit /b %ERRORLEVEL%
