# 35. Search Insert Position

Problem: https://leetcode.com/problems/search-insert-position/

## Approach

Binary search for the first index whose value is greater than or equal to
`target` (the lower bound). If `target` exists in the sorted array, that index
is its position; otherwise it is exactly where `target` would be inserted to
keep the array sorted. The search keeps the invariant that every element
before `lo` is `< target` and every element at or after `hi` is `>= target`,
so when the range closes, `lo` is the answer.

## Complexity

- Time: O(log n)
- Space: O(1)
