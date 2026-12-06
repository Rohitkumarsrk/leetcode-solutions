## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

Checked length equality first, then used a fixed 26-element frequency array to increment character counts for `s` and decrement them for `t`. If all counts return to zero, the strings are valid anagrams.

### Complexity

- Time: O(n)
- Space: O(1) (fixed array of 26 integers)

### Notes

Checking `lenS != lenT` upfront handles unequal-length edge cases in O(1) time before scanning characters.
