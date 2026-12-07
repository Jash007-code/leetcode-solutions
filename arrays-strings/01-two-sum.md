## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach

I used two nested loops to inspect each pair of array elements. The first loop selects an element, and the second loop checks later elements for a value that produces the target.

### Complexity

- Time: O(n^2)
- Space: O(1) auxiliary space

### Notes

Tested with a normal array and duplicate elements. A hash table could reduce the time complexity to O(n).
