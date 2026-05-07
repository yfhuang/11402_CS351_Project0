# TwoSum: Test Plan

## Overview
This test plan covers unit tests for both Two Sum implementations in this repository: `TwoSumArray` and `TwoSumHashTable`.

The goal is to verify:
- functional correctness for normal and boundary inputs,
- consistent error handling when no solution exists,
- compatibility with the repository build and CI pipeline.

## Test Scope

In scope:
- algorithm correctness,
- index validity,
- duplicate handling,
- zero and negative values,
- small input sizes,
- no-solution behavior.

Out of scope:
- formal benchmarking,
- overflow stress testing near `int` limits,
- randomized fuzz testing.

## Test Strategy

The automated tests use one shared suite and execute it against both implementations.

Instead of checking one exact pair of indices in every case, the tests verify that:
- exactly two indices are returned,
- the indices are different and within bounds,
- the referenced values add up to the target.

This approach is important because more than one valid index pair may exist, and different algorithms may return different valid answers.

## Test Cases

### 1. Basic Functionality
- **Basic valid example**
    - Input: `[2, 7, 11, 15]`, target = `9`
    - Expected: a valid index pair referencing `2` and `7`

- **Duplicate values**
    - Input: `[3, 3]`, target = `6`
    - Expected: a valid index pair using the two different positions

### 2. Edge Cases
- **No valid pair exists**
    - Input: `[1, 2, 3]`, target = `10`
    - Expected: `std::invalid_argument`

- **Empty array**
    - Input: `[]`, target = `5`
    - Expected: `std::invalid_argument`

- **Array with one element**
    - Input: `[5]`, target = `10`
    - Expected: `std::invalid_argument`

### 3. Data Variations
- **Negative values**
    - Input: `[-1, -2, -3, 5, 6]`, target = `3`
    - Expected: a valid index pair referencing `-3` and `6`

- **Zero included in the solution**
    - Input: `[0, 4, 3, 0]`, target = `0`
    - Expected: a valid index pair using the two zero values

- **Smallest useful input**
    - Input: `[1, 5]`, target = `6`
    - Expected: a valid index pair covering both elements

## Pass/Fail Criteria

- All automated tests pass for both implementations.
- The project builds successfully with CMake using the C++20 standard.
- The same test executable can run locally, in GitHub Actions, and in Docker.

## Traceability To Requirements

- Basic valid example: satisfies the required normal-case test.
- Negative values: satisfies the required negative-number test.
- Duplicate values: satisfies the required duplicate-value test.
- Zero included: satisfies the required zero-value test.
- Small input: satisfies the required small-input-size test.
- No-solution, empty, single-element: extend coverage for defensive behavior.