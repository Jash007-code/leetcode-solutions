## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach

I used a frequency array for the 26 lowercase English letters. Character counts are incremented for the first string and decremented for the second; all zero values confirm an anagram.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Tested with a valid anagram and strings containing different characters.
