# TwoSum: Acceptance Tests

## Overview
These acceptance tests validate the correctness of both TwoSum implementations: `TwoSumArray` and `TwoSumHashTable`.

## Test Cases

### TC1: Basic Valid Pair
**Input:** `nums = [2, 7, 11, 15]`, `target = 9`
**Expected Output:** any valid pair of indices whose values sum to `9`
**Description:** Find indices of two numbers that sum to target.

### TC2: Single Valid Pair
**Input:** `nums = [3, 2, 4]`, `target = 6`
**Expected Output:** `[1, 2]`
**Description:** Verify correct index mapping for different array positions.

### TC3: Negative Numbers
**Input:** `nums = [-1, -2, -3, 5, 6]`, `target = 3`
**Expected Output:** any valid pair of indices whose values sum to `3`
**Description:** Handle negative integers correctly.

### TC4: Duplicate Values
**Input:** `nums = [3, 3]`, `target = 6`
**Expected Output:** `[0, 1]`
**Description:** Correctly use same value at different indices.

### TC5: Zero As Part Of Solution
**Input:** `nums = [0, 4, 3, 0]`, `target = 0`
**Expected Output:** `[0, 3]` or any valid equivalent zero-pair indices
**Description:** Verify that zero values are handled correctly.

### TC6: Small Input Size
**Input:** `nums = [1, 5]`, `target = 6`
**Expected Output:** `[0, 1]`
**Description:** Confirm the smallest valid non-trivial input works.

### TC7: No Valid Pair
**Input:** `nums = [1, 2, 3]`, `target = 10`
**Expected Output:** `std::invalid_argument` is thrown
**Description:** Handle case where no solution exists with the current API contract.

### TC8: Empty Input
**Input:** `nums = []`, `target = 5`
**Expected Output:** `std::invalid_argument` is thrown
**Description:** Verify defensive handling of an empty array.

### TC9: Single Element Input
**Input:** `nums = [5]`, `target = 10`
**Expected Output:** `std::invalid_argument` is thrown
**Description:** Verify defensive handling when fewer than two values are available.

### TC10: Large Numbers
**Input:** `nums = [1000000, 2000000, 3000000]`, `target = 5000000`
**Expected Output:** `[1, 2]`
**Description:** Validate performance with large integer values.

## Performance Expectations
- **TwoSumArray:** O(n log n) time complexity because it sorts a copy of the indexed values and then uses two pointers
- **TwoSumHashTable:** O(n) time complexity

## Acceptance Result Standard

The feature is accepted when:
- both implementations compile under C++20,
- all acceptance cases pass in the automated test executable,
- GitHub Actions reports a passing build and test job,
- the Docker image builds and runs the same tests successfully.