## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach

Used a two-pointer compaction strategy (`insertPos`) to copy all non-zero elements forward in their original relative order, then filled the remaining trailing slots with `0`.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Overwriting forward and padding zeroes at the end preserves the relative order of non-zero elements in place without requiring extra memory.
