# 05. Longest Common Prefix (LeetCode #14)

**Topic:** Arrays & Strings | **Difficulty:** Easy | **Solution:** [05-longest-common-prefix.cpp](./05-longest-common-prefix.cpp)

---

## 1. Problem Description

Write a function to find the longest common prefix string amongst an array of strings `strs`. If there is no common prefix, return an empty string `""`.

## 2. Approach

Use **vertical (column-by-column) scanning** with `strs[0]` as the reference string. For each character index `col` in `strs[0]`, compare `strs[0][col]` against `strs[row][col]` for all remaining strings `row = 1 .. strs.size() - 1`. Return immediately on the first mismatch or when any string ends.

## 3. Step-by-Step Algorithm

1. If `strs.empty()`, return `""`.
2. Set `const string& reference = strs[0]`.
3. For `col` from `0` to `reference.size() - 1`:
   - `expected = reference[col]`.
   - For `row` from `1` to `strs.size() - 1`:
     - If `col >= strs[row].size()` or `strs[row][col] != expected`, return `reference.substr(0, col)`.
4. Return `reference` (all characters of `strs[0]` matched).

## 4. Time Complexity

- **O(S)** — Where `S` is the sum of all characters across all strings in `strs` (in the worst case, all strings are identical).

## 5. Space Complexity

- **O(1)** — Uses only loop indices and a const reference to `strs[0]` (excluding the returned substring).

## 6. Important Notes & Edge Cases

- **Empty vector (`{}`)**: Returns `""`.
- **Empty string element** (e.g., `{"", "abc"}`): `col >= strs[row].size()` triggers at `col = 0` and returns `""`.
- **Single string** (e.g., `{"alone"}`): Inner loop does not execute and returns `"alone"`.
