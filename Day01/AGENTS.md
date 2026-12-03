# Day 01 repository instructions

The `part1` and `part2` directories are independent CMake projects. Each has a `src/main.cpp`, an `input.txt`, and a `ref.txt`. Use CMake 3.23 or later and a C++23-capable compiler.

## Build and run

From the Day01 directory, build into separate directories. Both projects currently declare a target named `day1part1`.

```powershell
cmake -S part1 -B build/part1 -DCMAKE_BUILD_TYPE=Release
cmake --build build/part1 --config Release
cmake -S part2 -B build/part2 -DCMAKE_BUILD_TYPE=Release
cmake --build build/part2 --config Release
```

Pass the matching input file to each executable. Windows multi-config generators typically place the executables under a `Release` subdirectory of each build directory. Single-config generators typically place them directly in each build directory.

## Development

- Follow the task's requested scope and keep changes focused.
- For behavior changes, verify the affected program with its checked-in input and a small case that exercises the change.
- For the proposed optimization workflow, see [SPEC.md](SPEC.md) and [PLANS.md](PLANS.md).
