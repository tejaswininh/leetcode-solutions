#include <cassert>
#include <iostream>
#include <string>

using namespace std;

// LeetCode #242: Valid Anagram (Easy)
// Time: O(n), Space: O(1)
class Solution {
public:
    bool isAnagram(string s, string t) {
        // Anagrams must have identical lengths.
        if (s.size() != t.size()) {
            return false;
        }

        // Count character balance across lowercase English letters.
        int charBalance[26] = {0};
        for (size_t i = 0; i < s.size(); ++i) {
            ++charBalance[s[i] - 'a'];
            --charBalance[t[i] - 'a'];
        }

        for (int count : charBalance) {
            if (count != 0) {
                return false;
            }
        }
        return true;
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard cases (valid and invalid)
    {
        assert(sol.isAnagram("anagram", "nagaram") == true);
        assert(sol.isAnagram("rat", "car") == false);
        cout << "[PASS] Test 1 (Standard): \"anagram\"/\"nagaram\" -> true, \"rat\"/\"car\" -> false\n";
    }

    // Test 2: Edge cases - mismatched lengths, repeated characters, empty strings
    {
        assert(sol.isAnagram("ab", "a") == false);
        assert(sol.isAnagram("aacc", "ccac") == false);
        assert(sol.isAnagram("", "") == true);
        cout << "[PASS] Test 2 (Edge cases - length mismatch, duplicates, empty)\n";
    }

    return 0;
}
