# 07. Move Zeroes (LeetCode #283)

**Topic:** Basic Algorithms | **Difficulty:** Easy | **Solution:** [07-move-zeroes.cpp](./07-move-zeroes.cpp)

---

## 1. Problem Description

Given an integer array `nums`, move all `0`'s to the end of it while maintaining the relative order of the non-zero elements.

Note that you must do this in-place without making a copy of the array.

## 2. Approach

Use a **two-pointer in-place compaction** approach. Maintain `insertPos` as the index where the next non-zero element belongs. Scan `nums` with index `i`; whenever `nums[i] != 0`, swap `nums[insertPos]` and `nums[i]` (only if `i != insertPos`) and increment `insertPos`.

## 3. Step-by-Step Algorithm

1. Initialize `insertPos = 0`.
2. For `i` from `0` to `nums.size() - 1`:
   - If `nums[i] != 0`:
     - If `i != insertPos`, swap `nums[insertPos]` and `nums[i]`.
     - Increment `insertPos`.

## 4. Time Complexity

- **O(n)** — Single pass through `nums`.

## 5. Space Complexity

- **O(1)** — Modifies `nums` in-place using only two index variables.

## 6. Important Notes & Edge Cases

- **No zeroes** (e.g., `[4, 2, 7]`): `i == insertPos` at every step, so `if (i != insertPos)` avoids unnecessary self-swaps.
- **All zeroes** (e.g., `[0, 0, 0]`): `insertPos` stays `0`, array remains unchanged.
- **Single zero or empty array**: Handled cleanly with no out-of-bounds access.
