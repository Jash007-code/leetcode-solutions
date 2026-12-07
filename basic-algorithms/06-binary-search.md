## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach

I used a left/right boundary and checked the middle element of the sorted range. The search range is halved after every comparison.

### Complexity

- Time: O(log n)
- Space: O(1)

### Notes

Tested with an existing target and a target not present in the sorted array.
