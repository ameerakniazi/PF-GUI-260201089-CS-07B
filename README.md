# Doodh Patti Chai: Pixel Art Gallery Card

![Output window](output.png)

A C++ program that draws an original **24×24 pixel artwork** of a cup of doodh patti chai on a saucer, with steam rising and a red-and-green truck-art band. The card shows the artwork alongside a colour legend, pixel statistics and student details.

## Student Details

| | |
|---|---|
| **Name** | Ameer Ahmed Khan Niazi |
| **Registration No** | 260201089 |
| **Section** | CS-07 B |
| **Course** | Programming Fundamentals |

## GUI Library

**Raylib 6.2** (`raylib-6.2_win64_msvc16.zip`), compiled with **Visual Studio** (MSVC, x64, Release).
Raylib is linked statically (`raylib.lib`), so `chaicard.exe` doesn't need `raylib.dll`.

## How to Build and Run

1. Create a Visual Studio **Empty Project (C++)** and add `main.cpp`.
2. Copy the `include` and `lib` folders from the Raylib zip into the project folder.
3. Set the configuration to **Release | x64**, then in **Project > Properties**:
   - C/C++ > General > Additional Include Directories: `$(ProjectDir)include`
   - Linker > General > Additional Library Directories: `$(ProjectDir)lib`
   - Linker > Input > Additional Dependencies: `raylib.lib;opengl32.lib;gdi32.lib;winmm.lib;`
4. Build and run with **Ctrl+F5**, or from the Developer Command Prompt:

```
msbuild chaicard.vcxproj /p:Configuration=Release /p:Platform=x64
x64\Release\chaicard.exe
```

Press **S** to save the window as `output.png`. Press **Esc** to close it.

## Features

- **24×24 grid with 10 colours** (codes 0 to 9), stored in a 2D `int` array
- **5-box card layout:** outer frame, header, pixel canvas, colour legend and stats, footer
- Every box position is **calculated from layout variables** (`CELL`, `MARGIN`, `PAD`, `GAP`), so the boxes always line up
- The grid is drawn **cell by cell with nested loops**, and a **switch-based** `getColor()` function turns each code into a colour
- **Pixel counts are calculated** by scanning the 2D array. Nothing is hardcoded.
- **Stats:** Total Grid Cells, Artwork Pixels, Colors Used and Top Art Color
- **Legend bars:** each bar's length depends on that colour's pixel count

## C++ Concepts Used

Variables, `string`, 1D and 2D arrays, `for` loops, `if/else`, `switch`, and simple functions.
The program has no classes, custom structs, pointers, recursion or STL containers. Only Raylib's own types (`Color`, `Rectangle`) are used.

## Files

| File | Description |
|---|---|
| `main.cpp` | Complete source code |
| `chaicard.exe` | Compiled program (Windows x64) |
| `output.png` | Screenshot of the output window |
| `README.md` | This file |
