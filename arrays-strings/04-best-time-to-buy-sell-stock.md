## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

Tracked the lowest price seen so far (`minPrice`) in a single pass through the array, calculating the potential profit at each day and updating `maxProf` whenever a larger difference is found.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Initializing `maxProf = 0` naturally handles strictly decreasing price arrays where no profitable transaction is possible.
