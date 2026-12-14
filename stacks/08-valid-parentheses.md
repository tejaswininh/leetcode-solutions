# 08. Valid Parentheses (LeetCode #20)

**Topic:** Stacks | **Difficulty:** Easy | **Solution:** [08-valid-parentheses.cpp](./08-valid-parentheses.cpp)

---

## 1. Problem Description

Given a string `s` containing just the characters `'('`, `')'`, `'{'`, `'}'`, `'['`, and `']'`, determine if the input string is valid.

An input string is valid if:
1. Open brackets must be closed by the same type of brackets.
2. Open brackets must be closed in the correct order.
3. Every close bracket has a corresponding open bracket of the same type.

## 2. Approach

Use a **stack of expected closing brackets** (`stack<char> expectedClosers`). First, reject odd-length strings in O(1). For each opening bracket, push its matching closing bracket onto the stack. For each closing bracket, verify the stack is non-empty and its top matches the current character, then pop. At the end, the string is valid if and only if the stack is empty.

## 3. Step-by-Step Algorithm

1. If `s.size() % 2 != 0`, return `false`.
2. Initialize an empty `stack<char> expectedClosers`.
3. For each character `ch` in `s`:
   - If `ch == '('`, push `')'`.
   - Else if `ch == '['`, push `']'`.
   - Else if `ch == '{'`, push `'}'`.
   - Else:
     - If `expectedClosers.empty()` or `expectedClosers.top() != ch`, return `false`.
     - Pop from `expectedClosers`.
4. Return `expectedClosers.empty()`.

## 4. Time Complexity

- **O(n)** — Each character is pushed and popped at most once.

## 5. Space Complexity

- **O(n)** — In the worst case (all opening brackets), the stack holds `n` characters.

## 6. Important Notes & Edge Cases

- **Odd-length strings** (e.g., `"("`, `"]"`): Caught immediately in O(1) by `s.size() % 2 != 0`.
- **Closing bracket first** (e.g., `"]["`, `"}{"`): `expectedClosers.empty()` is `true`, returning `false`.
- **Unclosed openers** (e.g., `"(("`): `expectedClosers.empty()` at the end is `false`.
- **Empty string (`""`)**: Returns `true`.
