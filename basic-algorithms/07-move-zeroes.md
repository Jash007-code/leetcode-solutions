## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach

I used a write position to copy every non-zero value from left to right. Afterward, the remaining positions are filled with zero.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Tested with an interspersed zero case and leading zeros.
