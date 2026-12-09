#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

// LeetCode #283: Move Zeroes (Easy)
// Time: O(n), Space: O(1)
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // Position where the next non-zero element should be placed.
        size_t insertPos = 0;

        for (size_t i = 0; i < nums.size(); ++i) {
            if (nums[i] != 0) {
                if (i != insertPos) {
                    swap(nums[insertPos], nums[i]);
                }
                ++insertPos;
            }
        }
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard case
    {
        vector<int> nums = {0, 1, 0, 3, 12};
        sol.moveZeroes(nums);
        assert((nums == vector<int>{1, 3, 12, 0, 0}));
        cout << "[PASS] Test 1 (Standard): [0,1,0,3,12] -> [1,3,12,0,0]\n";
    }

    // Test 2: Edge cases - single zero, all zeroes, no zeroes, empty array
    {
        vector<int> singleZero = {0};
        sol.moveZeroes(singleZero);
        assert((singleZero == vector<int>{0}));

        vector<int> allZeroes = {0, 0, 0};
        sol.moveZeroes(allZeroes);
        assert((allZeroes == vector<int>{0, 0, 0}));

        vector<int> noZeroes = {4, 2, 7};
        sol.moveZeroes(noZeroes);
        assert((noZeroes == vector<int>{4, 2, 7}));

        vector<int> emptyArr = {};
        sol.moveZeroes(emptyArr);
        assert(emptyArr.empty());
        cout << "[PASS] Test 2 (Edge cases - single zero, all zeroes, no zeroes, empty)\n";
    }

    return 0;
}
