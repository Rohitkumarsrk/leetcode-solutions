## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach

Maintained `left` and `right` pointers bounding the sorted search space and repeatedly compared the middle element against `target`, halving the search interval on each step until found or exhausted.

### Complexity

- Time: O(log n)
- Space: O(1)

### Notes

Computed the midpoint using `left + (right - left) / 2` instead of `(left + right) / 2` to prevent integer overflow on large array indices.
