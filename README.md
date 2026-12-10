# Palmy Code

Palmy Code is a simple Windows desktop code editor, made like VS Code for Ji.

## Download

Download **PalmyCode.exe** from the latest release:

https://github.com/iimel3952-sketch/Palmy-Code/releases/tag/v1.0.0

Open `PalmyCode.exe` on Windows. The app is unsigned, so Windows, Edge, or Google Drive may warn first. Choose **Download anyway**, **Keep**, or **More info → Run anyway** if you trust the file.

## Features

- Open code/text files
- Save code/text files
- New file
- Monospace editor font
- File menu: Open, Save, New

## Source file

The file that made `PalmyCode.exe` is:

- `main.cpp`

## Build on Windows

With MinGW-w64:

```bash
x86_64-w64-mingw32-g++ -O2 -mwindows -static -o PalmyCode.exe main.cpp -lcomdlg32
```

## Truck Hour

Truck Hour website and desktop app:

https://github.com/iimel3952-sketch/Truck-Hour

Contact: truckhour@outlook.com
