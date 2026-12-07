## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach

The first string is used as a reference, and characters are compared at the same position across all strings. Matching stops at the first mismatch or end of a string.

### Complexity

- Time: O(S), where S is the total number of compared characters
- Space: O(1)

### Notes

Tested with a shared prefix and a set with no common prefix.
