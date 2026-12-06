## Problem: Reverse a String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach

Used a two-pointer technique starting at both ends of the character array (`left = 0` and `right = sSize - 1`), swapping characters in place and moving inward until the pointers meet.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Swapping in place avoids allocating an auxiliary array, satisfying the O(1) extra memory constraint even for single-character inputs.
