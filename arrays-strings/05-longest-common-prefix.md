## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

Used vertical scanning by comparing characters column-by-column across all strings against the first string `strs[0]`. As soon as a mismatch or end-of-string is encountered, `strs[0]` is null-terminated at that index and returned.

### Complexity

- Time: O(S), where S is the sum of all characters in all strings
- Space: O(1)

### Notes

Truncating `strs[0]` in place avoids extra heap allocation, and checking `strs[j][i] == '\0'` prevents reading past shorter strings.
