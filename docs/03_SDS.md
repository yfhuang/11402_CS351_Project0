# TwoSum: SDS

## Overview
This document describes the Software Design Specification for the TwoSum problem implementations using two different approaches: Array-based and Hash Table-based solutions.

## Problem Statement
Given an array of integers `nums` and an integer `target`, return the indices of the two numbers that add up to the target. Each input has exactly one solution, and you cannot use the same element twice.

## Design Approaches

### TwoSumArray
**Algorithm:** Brute Force with Nested Loop
- **Time Complexity:** O(n²)
- **Space Complexity:** O(1)
- **Description:** Compares each element with every other element to find the pair that sums to the target.
- **Pros:** Simple implementation, no extra space
- **Cons:** Inefficient for large datasets

### TwoSumHashTable
**Algorithm:** Hash Table Lookup
- **Time Complexity:** O(n)
- **Space Complexity:** O(n)
- **Description:** Uses a hash table to store elements as we iterate, checking if the complement (target - current) exists.
- **Pros:** Efficient linear time solution
- **Cons:** Requires additional space for hash table

## Implementation Details
- Both implementations return an array of two integers representing the indices
- Input validation ensures the array has at least 2 elements
- Edge cases include negative numbers, zero, and duplicate values

## Testing Strategy
- Unit tests for basic cases with positive integers
- Edge cases: negative numbers, zeros, duplicates
- Performance benchmarks comparing both approaches