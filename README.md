# Palmy Code

Palmy Code is a Windows desktop code editor with a VS Code-style dark design, made for Ji.

## Download

Download **PalmyCode-Windows.zip** from the latest release:

https://github.com/iimel3952-sketch/Palmy-Code/releases/tag/v1.1.0

Unzip it, then open `PalmyCode.exe` on Windows. The app is unsigned, so Windows, Edge, or Google Drive may warn first. Choose **Download anyway**, **Keep**, or **More info → Run anyway** if you trust the file.

## Features

- VS Code-style dark design
- Left activity bar: Explorer, Search, Extensions, Settings
- Explorer sidebar
- Editor tab bar
- Blue status bar
- Open code/text files
- Save code/text files
- New file
- Monospace editor font
- File menu: Open, Save, New File
- View menu: Explorer, Search, Extensions, Settings

## PalmyCode Extensions

Built-in extensions, with ON/OFF buttons:

- Palmy Dark Theme
- Palmy Snippets
- GitHub
- Muse AI Helper
- Truck Hour Tools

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
