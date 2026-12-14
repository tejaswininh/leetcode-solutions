# 02. Reverse String (LeetCode #344)

**Topic:** Arrays & Strings | **Difficulty:** Easy | **Solution:** [02-reverse-string.cpp](./02-reverse-string.cpp)

---

## 1. Problem Description

Write a function that reverses a string in-place. The input string is given as an array of characters `s`.

You must do this by modifying the input array in-place with O(1) extra memory.

## 2. Approach

Use the **two-pointer technique** starting from both ends of the vector (`left = 0` and `right = s.size() - 1`). Swap `s[left]` and `s[right]` while moving both pointers inward until they meet or cross.

## 3. Step-by-Step Algorithm

1. If `s.size() <= 1`, return immediately (already reversed).
2. Initialize `left = 0` and `right = s.size() - 1`.
3. While `left < right`:
   - Swap `s[left]` and `s[right]`.
   - Increment `left` and decrement `right`.

## 4. Time Complexity

- **O(n)** — Performs `n / 2` swaps for a vector of length `n`.

## 5. Space Complexity

- **O(1)** — Reverses the vector in-place using only two index variables.

## 6. Important Notes & Edge Cases

- **Empty vector (`{}`)** and **single character (`{'a'}`)**: Guarded by `if (s.size() <= 1) return;`, which also prevents `s.size() - 1` underflow on `size_t` when `s` is empty.
- **Even vs. odd length**: `while (left < right)` handles both without needing a separate middle-element check.
