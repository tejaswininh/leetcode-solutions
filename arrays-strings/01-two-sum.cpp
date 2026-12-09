#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

// LeetCode #1: Two Sum (Easy)
// Time: O(n), Space: O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Store each seen value mapped to its index for O(1) complement lookup.
        unordered_map<int, int> indexByValue;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            int complement = target - nums[i];
            auto found = indexByValue.find(complement);
            if (found != indexByValue.end()) {
                return {found->second, i};
            }
            indexByValue[nums[i]] = i;
        }

        return {};
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard case
    {
        vector<int> nums = {2, 7, 11, 15};
        vector<int> result = sol.twoSum(nums, 9);
        assert((result == vector<int>{0, 1}));
        cout << "[PASS] Test 1 (Standard): [2, 7, 11, 15], target=9 -> [0, 1]\n";
    }

    // Test 2: Edge case - duplicate numbers and negative values
    {
        vector<int> nums = {3, 3};
        vector<int> result = sol.twoSum(nums, 6);
        assert((result == vector<int>{0, 1}));

        vector<int> negNums = {-3, 4, 3, 90};
        vector<int> negResult = sol.twoSum(negNums, 0);
        assert((negResult == vector<int>{0, 2}));
        cout << "[PASS] Test 2 (Edge cases - duplicates & negatives)\n";
    }

    return 0;
}
