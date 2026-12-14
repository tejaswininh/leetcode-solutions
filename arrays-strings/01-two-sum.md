# 01. Two Sum (LeetCode #1)

**Topic:** Arrays & Strings | **Difficulty:** Easy | **Solution:** [01-two-sum.cpp](./01-two-sum.cpp)

---

## 1. Problem Description

Given an array of integers `nums` and an integer `target`, return the indices of the two numbers such that they add up to `target`.

You may assume that each input has exactly one solution, and you may not use the same element twice. The answer can be returned in any order.

## 2. Approach

Use a hash map (`unordered_map<int, int> indexByValue`) to store each visited number mapped to its index. As we iterate through `nums`, we compute `complement = target - nums[i]` and check if `complement` has already been seen. Checking before inserting guarantees we never pair an element with itself.

## 3. Step-by-Step Algorithm

1. Initialize an empty hash map `indexByValue` mapping `value -> index`.
2. Loop `i` from `0` to `nums.size() - 1`:
   - Compute `complement = target - nums[i]`.
   - Look up `complement` in `indexByValue`.
   - If found, return `{found->second, i}` immediately.
   - Otherwise, store `indexByValue[nums[i]] = i`.
3. Return `{}` if no pair is found.

## 4. Time Complexity

- **O(n)** — Each element is visited once, and hash map lookups/insertions take O(1) average time.

## 5. Space Complexity

- **O(n)** — In the worst case, up to `n - 1` elements are stored in `indexByValue`.

## 6. Important Notes & Edge Cases

- **Duplicate values** (e.g., `nums = [3, 3]`, `target = 6`): Works cleanly because we check `indexByValue` *before* inserting `nums[i]`.
- **Negative numbers** (e.g., `nums = [-3, 4, 3, 90]`, `target = 0`): Handled naturally by integer subtraction and `unordered_map`.
- **No reuse of same index**: Guaranteed by checking before insertion.
