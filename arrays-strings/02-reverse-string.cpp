#include <cassert>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

// LeetCode #344: Reverse String (Easy)
// Time: O(n), Space: O(1)
class Solution {
public:
    void reverseString(vector<char>& s) {
        if (s.size() <= 1) {
            return;
        }

        // Swap characters from both ends moving toward the center.
        size_t left = 0;
        size_t right = s.size() - 1;
        while (left < right) {
            swap(s[left], s[right]);
            ++left;
            --right;
        }
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard case
    {
        vector<char> s = {'h', 'e', 'l', 'l', 'o'};
        sol.reverseString(s);
        assert((s == vector<char>{'o', 'l', 'l', 'e', 'h'}));
        cout << "[PASS] Test 1 (Standard): \"hello\" -> \"olleh\"\n";
    }

    // Test 2: Edge cases - empty vector and single character
    {
        vector<char> emptyVec = {};
        sol.reverseString(emptyVec);
        assert(emptyVec.empty());

        vector<char> single = {'a'};
        sol.reverseString(single);
        assert((single == vector<char>{'a'}));
        cout << "[PASS] Test 2 (Edge cases - empty & single character)\n";
    }

    return 0;
}
