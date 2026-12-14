# 03. Valid Anagram (LeetCode #242)

**Topic:** Arrays & Strings | **Difficulty:** Easy | **Solution:** [03-valid-anagram.cpp](./03-valid-anagram.cpp)

---

## 1. Problem Description

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

An anagram is a word or phrase formed by rearranging the letters of another, using all the original letters exactly once.

## 2. Approach

First check if `s` and `t` have the same length. Then use a fixed-size frequency balance array `charBalance[26]` for lowercase English letters `'a'`–`'z'`: increment for each character in `s` and decrement for each character in `t` in a single pass. If all 26 counts are `0` at the end, `t` is an anagram of `s`.

## 3. Step-by-Step Algorithm

1. If `s.size() != t.size()`, return `false`.
2. Initialize `int charBalance[26] = {0}`.
3. For `i` from `0` to `s.size() - 1`:
   - Increment `charBalance[s[i] - 'a']`.
   - Decrement `charBalance[t[i] - 'a']`.
4. Loop through `charBalance`:
   - If any `count != 0`, return `false`.
5. Return `true`.

## 4. Time Complexity

- **O(n)** — Single pass over both strings of length `n`, followed by a constant 26-element check.

## 5. Space Complexity

- **O(1)** — Uses a fixed-size array of 26 integers regardless of input length.

## 6. Important Notes & Edge Cases

- **Mismatched lengths** (e.g., `"ab"`, `"a"`): Caught immediately in O(1) before scanning characters.
- **Repeated characters with same length** (e.g., `"aacc"`, `"ccac"`): Caught by non-zero balance entries.
- **Empty strings (`""`, `""`)**: Returns `true`.
- **Assumes lowercase English letters** (`'a'`–`'z'`).
