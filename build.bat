@echo off
x86_64-w64-mingw32-g++ -O2 -mwindows -static -o PalmyCode.exe main.cpp -lcomdlg32
echo Built PalmyCode.exe
pause
