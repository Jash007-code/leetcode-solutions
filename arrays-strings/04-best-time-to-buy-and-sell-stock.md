## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach

I tracked the lowest observed price and the largest profit available at each position. This avoids checking every possible buy-sell pair.

### Complexity

- Time: O(n)
- Space: O(1)

### Notes

Tested with rising values and an entirely decreasing sequence.
