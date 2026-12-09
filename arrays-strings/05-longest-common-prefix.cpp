#include <cassert>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

// LeetCode #14: Longest Common Prefix (Easy)
// Time: O(S) where S is total characters across all strings, Space: O(1)
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        // Compare characters column-by-column using the first string as reference.
        const string& reference = strs[0];
        for (size_t col = 0; col < reference.size(); ++col) {
            char expected = reference[col];
            for (size_t row = 1; row < strs.size(); ++row) {
                if (col >= strs[row].size() || strs[row][col] != expected) {
                    return reference.substr(0, col);
                }
            }
        }

        return reference;
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard cases (common prefix and no common prefix)
    {
        vector<string> strs = {"flower", "flow", "flight"};
        assert(sol.longestCommonPrefix(strs) == "fl");

        vector<string> none = {"dog", "racecar", "car"};
        assert(sol.longestCommonPrefix(none) == "");
        cout << "[PASS] Test 1 (Standard): \"fl\" and \"\"\n";
    }

    // Test 2: Edge cases - single string, empty string element, empty vector
    {
        vector<string> single = {"alone"};
        assert(sol.longestCommonPrefix(single) == "alone");

        vector<string> hasEmpty = {"", "abc"};
        assert(sol.longestCommonPrefix(hasEmpty) == "");

        vector<string> emptyList = {};
        assert(sol.longestCommonPrefix(emptyList) == "");
        cout << "[PASS] Test 2 (Edge cases - single, empty element, empty list)\n";
    }

    return 0;
}
