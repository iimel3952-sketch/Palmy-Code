<div align="center">

# Palmy Code

### VS Code-style Windows code editor, made for Ji · Palmy Flask LLC

[![Release](https://img.shields.io/github/v/release/iimel3952-sketch/Palmy-Code?style=for-the-badge&color=007acc)](https://github.com/iimel3952-sketch/Palmy-Code/releases)
[![Downloads](https://img.shields.io/github/downloads/iimel3952-sketch/Palmy-Code/total?style=for-the-badge&color=1ed760)](https://github.com/iimel3952-sketch/Palmy-Code/releases)
[![Windows](https://img.shields.io/badge/Windows-Desktop_App-0078d4?style=for-the-badge&logo=windows)](https://github.com/iimel3952-sketch/Palmy-Code/releases/tag/v1.1.0)
[![C++](https://img.shields.io/badge/C%2B%2B-main.cpp-00599c?style=for-the-badge&logo=cplusplus)](main.cpp)
[![VS Code Style](https://img.shields.io/badge/VS_Code-Style_Design-007acc?style=for-the-badge&logo=visualstudiocode)](https://github.com/iimel3952-sketch/Palmy-Code)
[![Extensions](https://img.shields.io/badge/PalmyCode-Extensions-8b5cf6?style=for-the-badge)](EXTENSIONS.md)
[![License](https://img.shields.io/badge/License-All_Rights_Reserved-black?style=for-the-badge)](LICENSE.md)

**[Download PalmyCode-Windows.zip](https://github.com/iimel3952-sketch/Palmy-Code/releases/tag/v1.1.0)**

</div>

![Palmy Code screenshot](docs/screenshot.png)

![Palmy Code app GIF](docs/palmycode.gif)

---

## Download

1. Download **PalmyCode-Windows.zip** from [Releases](https://github.com/iimel3952-sketch/Palmy-Code/releases/tag/v1.1.0).
2. Unzip it.
3. Open **PalmyCode.exe**.

The app is unsigned, so Windows, Edge, or Google Drive may warn first. Choose **Download anyway**, **Keep**, or **More info → Run anyway** if you trust the file.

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

| Extension | What it does |
|---|---|
| Palmy Dark Theme | Dark VS Code-style look |
| Palmy Snippets | Code snippet help |
| GitHub | GitHub-ready workflow |
| Muse AI Helper | AI helper extension slot |
| Truck Hour Tools | Truck Hour tools |

More: [EXTENSIONS.md](EXTENSIONS.md)

## Files

| File | Purpose |
|---|---|
| `main.cpp` | Source file that made PalmyCode.exe |
| `README.md` | This page |
| `CHANGELOG.md` | Version history |
| `EXTENSIONS.md` | Extension list |
| `CONTRIBUTING.md` | How to help |
| `LICENSE.md` | License |
| `build.bat` | Windows build helper |
| `.gitignore` | Ignored build files |

## Build

With MinGW-w64:

```bash
x86_64-w64-mingw32-g++ -O2 -mwindows -static -o PalmyCode.exe main.cpp -lcomdlg32
```

Or run `build.bat` on Windows with MinGW-w64 installed.

## Truck Hour

Truck Hour website and desktop app: https://github.com/iimel3952-sketch/Truck-Hour

Contact: truckhour@outlook.com

---

<div align="center">

**Palmy Code — code in style.**

© 2026 Palmy Flask LLC

</div>
