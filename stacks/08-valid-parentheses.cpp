#include <cassert>
#include <iostream>
#include <stack>
#include <string>

using namespace std;

// LeetCode #20: Valid Parentheses (Easy)
// Time: O(n), Space: O(n)
class Solution {
public:
    bool isValid(string s) {
        // Odd-length strings can never form balanced pairs.
        if (s.size() % 2 != 0) {
            return false;
        }

        stack<char> expectedClosers;
        for (char ch : s) {
            if (ch == '(') {
                expectedClosers.push(')');
            } else if (ch == '[') {
                expectedClosers.push(']');
            } else if (ch == '{') {
                expectedClosers.push('}');
            } else {
                // Closing bracket must match the most recent unclosed opener.
                if (expectedClosers.empty() || expectedClosers.top() != ch) {
                    return false;
                }
                expectedClosers.pop();
            }
        }

        return expectedClosers.empty();
    }
};

// Local Test Harness
int main() {
    Solution sol;

    // Test 1: Standard cases (valid nested/sequential and mismatched)
    {
        assert(sol.isValid("()") == true);
        assert(sol.isValid("()[]{}") == true);
        assert(sol.isValid("{[]}") == true);
        assert(sol.isValid("(]") == false);
        assert(sol.isValid("([)]") == false);
        cout << "[PASS] Test 1 (Standard): balanced and mismatched brackets\n";
    }

    // Test 2: Edge cases - single bracket, unclosed openers, closing-first, empty string
    {
        assert(sol.isValid("(") == false);
        assert(sol.isValid("]") == false);
        assert(sol.isValid("((") == false);
        assert(sol.isValid("}{") == false);
        assert(sol.isValid("") == true);
        cout << "[PASS] Test 2 (Edge cases - single, unclosed, closing-first, empty)\n";
    }

    return 0;
}
