# Life

Conway's Game of Life in C++20 with raylib.

## Build and run

    cmake -S . -B build
    cmake --build build -j
    ./build/life            (Windows: build\Debug\life.exe or build\Release\life.exe)

First configure downloads and builds raylib, so it takes a minute. After that it's fast.

### Prerequisites

- CMake 3.16+ and a C++20 compiler (g++ 11+, clang 14+, or MSVC 2022)
- Windows: Visual Studio Build Tools (Desktop development with C++), or MSYS2 with mingw-w64
- macOS: `xcode-select --install` and `brew install cmake`
- Debian/Ubuntu: `sudo apt install build-essential cmake git libx11-dev libxrandr-dev libxinerama-dev libxcursor-dev libxi-dev libgl1-mesa-dev`

## Layout

    src/        all .cpp files here are picked up automatically
    tests/      rule tests (blinker, block, glider)
    patterns/   RLE files from LifeWiki
    docs/       notes, benchmarks, GIFs

## Milestones

- [ ] M0 Window opens, grid drawn
- [ ] M1 Glider moves (two buffers)
- [ ] M2 Rule tests pass (blinker period 2, block static, glider shifts after 4 gens)
- [ ] M3 Mouse toggle, pause, speed
- [ ] M4 RLE loading
- [ ] M5 Infinite grid, pan and zoom
- [ ] M6 Deep dive: bitboards or Hashlife

## Next task

Write draw the grid with the nested loops , then add the glider.
