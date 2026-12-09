#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

// LeetCode #704: Binary Search (Easy)
// Time: O(log n), Space: O(1)
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;

        while (left <= right) {
            // Avoid integer overflow compared to (left + right) / 2.
            int mid = left + (right - left) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return -1;
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard cases (target present and absent)
    {
        vector<int> nums = {-1, 0, 3, 5, 9, 12};
        assert(sol.search(nums, 9) == 4);
        assert(sol.search(nums, 2) == -1);
        cout << "[PASS] Test 1 (Standard): target=9 -> 4, target=2 -> -1\n";
    }

    // Test 2: Edge cases - single element, boundary elements, empty array
    {
        vector<int> single = {5};
        assert(sol.search(single, 5) == 0);
        assert(sol.search(single, -5) == -1);

        vector<int> emptyArr = {};
        assert(sol.search(emptyArr, 1) == -1);
        cout << "[PASS] Test 2 (Edge cases - single element & empty array)\n";
    }

    return 0;
}
