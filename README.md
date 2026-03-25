# CTRRASM - Run Guide

This repository contains C++ implementations for graph algorithms:
- Bellman-Ford step simulation (`BF`) and shortest path reconstruction (`BF_Path`)
- A greedy TSP-style route builder (`Traveling`)
- A nearest-neighbor TSP helper (`GreedyTSP`) in `tsp.cpp`

## 1. Requirements

- Windows PowerShell
- `g++` (MinGW) available in `PATH`

Check compiler:

```powershell
g++ --version
```

## 2. Files in this project

- `main.cpp` + `bellman.cpp` + `bellman.h`: main program for Bellman-Ford demos
- `tsm.cpp` + `tsm.h`: separate executable for the `Traveling` function
- `tsp.cpp`: contains `GreedyTSP(...)` function (no standalone `main` in this file)
- `inputMat12_1.txt`, `inputMat12_2.txt`, `inMat1.txt`: input matrices

## 3. Build

Open PowerShell in this folder (`D:\bachkhoa\232\CTRRASM`) and run:

```powershell
g++ -std=c++17 main.cpp bellman.cpp -o main_build.exe
g++ -std=c++17 tsm.cpp -o tsm_build.exe
```

## 4. Run

### Run Bellman-Ford demo app

```powershell
.\main_build.exe
```

When prompted:
- Enter `1` to run `BF()` step-by-step output
- Enter `2` to run `BF_Path()` shortest path output

Note: menu option `3` is shown in the prompt text but is not implemented in `main.cpp`.

### Run Traveling demo app

```powershell
.\tsm_build.exe
```

This prints a route (starting from vertex `F`) based on the built-in matrix in `tsm.cpp`.

## 5. Quick run with existing binaries

If you do not want to compile, you can run existing binaries already in the folder:

```powershell
.\main.exe
.\tsm.exe
.\bellman.exe
```

(Behavior depends on when those binaries were built.)

## 6. Important notes for clients

- Run commands from the project root folder so input files are found correctly.
- Vertex labels are character-based (`A`, `B`, `C`, ...).
- Matrix and array sizes are currently fixed for up to 20 vertices in code.
