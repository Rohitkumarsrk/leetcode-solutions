## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

Used a nested loop to check every pair of elements in the array until finding two numbers whose sum equals the target. Allocated a two-element integer array dynamically to return their indices.

### Complexity

- Time: O(n^2)
- Space: O(1) auxiliary space (excluding the output array of size 2)

### Notes

Ensure the inner loop starts at `i + 1` so the same element is never used twice, while still allowing duplicate values at different indices (e.g., `[3, 3]`).
