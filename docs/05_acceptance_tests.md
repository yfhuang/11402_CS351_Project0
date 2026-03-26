# TwoSum: Acceptance Tests

## Overview
These acceptance tests validate the correctness of both TwoSum implementations: `TwoSumArray` and `TwoSumHashTable`.

## Test Cases

### TC1: Basic Valid Pair
**Input:** `nums = [2, 7, 11, 15]`, `target = 9`
**Expected Output:** `[0, 1]`
**Description:** Find indices of two numbers that sum to target.

### TC2: Single Valid Pair
**Input:** `nums = [3, 2, 4]`, `target = 6`
**Expected Output:** `[1, 2]`
**Description:** Verify correct index mapping for different array positions.

### TC3: Negative Numbers
**Input:** `nums = [-1, -2, -3, 5, 6]`, `target = 1`
**Expected Output:** `[-3, 5]` or index positions
**Description:** Handle negative integers correctly.

### TC4: Duplicate Values
**Input:** `nums = [3, 3]`, `target = 6`
**Expected Output:** `[0, 1]`
**Description:** Correctly use same value at different indices.

### TC5: No Valid Pair
**Input:** `nums = [1, 2, 3]`, `target = 10`
**Expected Output:** `null` or `[-1, -1]`
**Description:** Handle case where no solution exists.

### TC6: Large Numbers
**Input:** `nums = [1000000, 2000000, 3000000]`, `target = 5000000`
**Expected Output:** `[1, 2]`
**Description:** Validate performance with large integer values.

## Performance Expectations
- **TwoSumArray:** O(n²) time complexity
- **TwoSumHashTable:** O(n) time complexity