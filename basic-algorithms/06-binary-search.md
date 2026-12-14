# 06. Binary Search (LeetCode #704)

**Topic:** Basic Algorithms | **Difficulty:** Easy | **Solution:** [06-binary-search.cpp](./06-binary-search.cpp)

---

## 1. Problem Description

Given an array of integers `nums` sorted in ascending order and an integer `target`, write a function to search `target` in `nums`. If `target` exists, return its index; otherwise, return `-1`.

You must write an algorithm with O(log n) runtime complexity.

## 2. Approach

Use **iterative binary search** over the closed interval `[left, right]`. Compute `mid = left + (right - left) / 2` to avoid integer overflow, compare `nums[mid]` with `target`, and narrow the search range by half each iteration.

## 3. Step-by-Step Algorithm

1. Initialize `left = 0` and `right = static_cast<int>(nums.size()) - 1`.
2. While `left <= right`:
   - Compute `mid = left + (right - left) / 2`.
   - If `nums[mid] == target`, return `mid`.
   - If `nums[mid] < target`, set `left = mid + 1`.
   - Else, set `right = mid - 1`.
3. Return `-1` if the loop terminates without finding `target`.

## 4. Time Complexity

- **O(log n)** — The search space is halved on every iteration.

## 5. Space Complexity

- **O(1)** — Iterative implementation using only three integer variables (`left`, `right`, `mid`).

## 6. Important Notes & Edge Cases

- **Overflow-safe midpoint**: `left + (right - left) / 2` avoids signed integer overflow that `(left + right) / 2` could cause for large indices.
- **Empty array (`{}`)**: `right` is `-1`, so `left <= right` is `false` and it immediately returns `-1`.
- **Single-element array**: Handled properly by `left <= right`.
