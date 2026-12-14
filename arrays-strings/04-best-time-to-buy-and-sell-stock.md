# 04. Best Time to Buy and Sell Stock (LeetCode #121)

**Topic:** Arrays & Strings | **Difficulty:** Easy | **Solution:** [04-best-time-to-buy-and-sell-stock.cpp](./04-best-time-to-buy-and-sell-stock.cpp)

---

## 1. Problem Description

You are given an array `prices` where `prices[i]` is the price of a given stock on the `i`-th day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock. Return the maximum profit you can achieve, or `0` if no profit is possible.

## 2. Approach

Use a **single-pass greedy** approach. Track `minPrice` (the lowest price seen so far) and `bestProfit` (the maximum profit achievable so far). For each day `i`, evaluate `prices[i] - minPrice` and update `bestProfit` and `minPrice`.

## 3. Step-by-Step Algorithm

1. If `prices.empty()`, return `0`.
2. Initialize `minPrice = prices[0]` and `bestProfit = 0`.
3. For `i` from `1` to `prices.size() - 1`:
   - `bestProfit = max(bestProfit, prices[i] - minPrice)`.
   - `minPrice = min(minPrice, prices[i])`.
4. Return `bestProfit`.

## 4. Time Complexity

- **O(n)** — Single pass through the `prices` array.

## 5. Space Complexity

- **O(1)** — Only two integer variables (`minPrice` and `bestProfit`) are maintained.

## 6. Important Notes & Edge Cases

- **Strictly decreasing prices** (e.g., `[7, 6, 4, 3, 1]`): `bestProfit` remains `0`.
- **Single-day or empty input**: Returns `0` safely.
- **Buy before sell**: Updating `bestProfit` using `minPrice` from earlier days ensures we never sell before buying.
