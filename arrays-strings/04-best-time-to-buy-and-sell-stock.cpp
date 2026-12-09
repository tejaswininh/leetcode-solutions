#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

// LeetCode #121: Best Time to Buy and Sell Stock (Easy)
// Time: O(n), Space: O(1)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) {
            return 0;
        }

        // Track the lowest buy price seen so far and best profit achievable today.
        int minPrice = prices[0];
        int bestProfit = 0;

        for (size_t i = 1; i < prices.size(); ++i) {
            bestProfit = max(bestProfit, prices[i] - minPrice);
            minPrice = min(minPrice, prices[i]);
        }

        return bestProfit;
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard case
    {
        vector<int> prices = {7, 1, 5, 3, 6, 4};
        assert(sol.maxProfit(prices) == 5);
        cout << "[PASS] Test 1 (Standard): [7,1,5,3,6,4] -> 5\n";
    }

    // Test 2: Edge cases - strictly decreasing prices and single-day input
    {
        vector<int> decreasing = {7, 6, 4, 3, 1};
        assert(sol.maxProfit(decreasing) == 0);

        vector<int> singleDay = {5};
        assert(sol.maxProfit(singleDay) == 0);

        vector<int> emptyPrices = {};
        assert(sol.maxProfit(emptyPrices) == 0);
        cout << "[PASS] Test 2 (Edge cases - no profit, single day, empty)\n";
    }

    return 0;
}
