# Day 01 optimization plan

This reference plan illustrates how to execute and verify [SPEC.md](SPEC.md). See [AGENTS.md](AGENTS.md) for build commands.

## 1. Establish a baseline

Build both programs in Release mode. Capture their output and exit status on the checked-in inputs and a small tied-count case. Both programs currently return exit status 1 after printing the result, so record the status alongside the output. Time repeated runs with the same output destination and record the median for each program.

## 2. Try one change at a time

Start by testing whether replacing the per-key `std::endl` flush with a newline improves runtime. Then evaluate simplifying the frequency update to one map lookup per line. Keep each experiment small enough to measure independently.

After each change, rebuild both affected targets as applicable and compare their output with the baseline. Investigate any differences before proceeding.

## 3. Verify and report

Repeat the baseline checks on the final candidate using the same build and measurement settings. Report which changes paid off, the before-and-after medians, and any unresolved behavior or measurement limits.
