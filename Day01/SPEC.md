# Day 01 optimization spec

This is a reference spec for a future optimization pass.

## Goal

Reduce runtime for the Part 1 and Part 2 C++ programs while preserving their puzzle results.

## Expected behavior

- Each program takes an input file path as its first command-line argument and counts occurrences of each distinct input line.
- Part 1 selects the three most frequent values. Part 2 selects the three least frequent values.
- Preserve the selected values, their order, and the final product on the checked-in inputs. For ties, preserve the current lexicographic ordering of the input strings.
- Use the full existing output for the initial comparison. If per-key logging can be removed or made optional, record that decision and measure its effect separately.
- Confirm the intended result for fewer than three distinct values before changing that behavior.

## Acceptance criteria

- Both programs build in Release mode with CMake and a C++23-capable compiler.
- Baseline and optimized runs agree on the checked-in inputs and on a small tied-count case.
- The performance report lists the compiler, input, output destination, run count, and median runtime before and after each change. Use the same settings for each comparison.
