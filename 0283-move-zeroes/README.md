# 283. Move Zeroes

Problem: https://leetcode.com/problems/move-zeroes/

## Approach

Two pointers in one pass. A `read` pointer scans the array left to right
while a `write` pointer marks the next position that should hold a non-zero
value. Every non-zero element found is copied to `write`, which preserves
the relative order of the non-zero elements. Once the scan finishes, all
positions from `write` to the end are filled with zeros, so every zero ends
up at the back. The array is modified in place and no extra storage is used.

## Complexity

- Time: O(n)
- Space: O(1)
