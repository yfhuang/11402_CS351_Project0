# TwoSum: Test Plan

## Overview
This test plan covers unit tests for two implementations of the Two Sum algorithm: `TwoSumArray` and `TwoSumHashTable`.

## Test Cases

### 1. Basic Functionality
- **Test**: Find pair in sorted array
    - Input: `[2, 7, 11, 15]`, target = `9`
    - Expected: `[0, 1]` (indices of 2 and 7)

- **Test**: Find pair with hash table
    - Input: `[3, 3]`, target = `6`
    - Expected: `[0, 1]`

### 2. Edge Cases
- **Test**: No valid pair exists
    - Input: `[1, 2, 3]`, target = `10`
    - Expected: `[-1, -1]` or empty result

- **Test**: Empty array
    - Input: `[]`, target = `5`
    - Expected: `[-1, -1]` or empty result

- **Test**: Array with one element
    - Input: `[5]`, target = `10`
    - Expected: `[-1, -1]` or empty result

### 3. Performance Cases
- **Test**: Large array (1M elements)
    - Verify hash table implementation outperforms array-based approach
    - Expected: Hash table O(n), Array O(n²)

### 4. Negative Numbers & Duplicates
- **Test**: Negative target and values
    - Input: `[-1, -2, -3, 5]`, target = `-5`
    - Expected: `[0, 1]` (indices of -1 and -2)

- **Test**: Multiple duplicate values
    - Input: `[1, 1, 1, 1]`, target = `2`
    - Expected: `[0, 1]`

## Success Criteria
- All test cases pass for both implementations
- Hash table approach ≤ array approach runtime on large inputs
- No memory leaks or exceptions on edge cases