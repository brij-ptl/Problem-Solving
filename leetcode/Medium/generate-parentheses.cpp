// Problem: Generate Parentheses
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/generate-parentheses/
// Solved on: 2026-12-16T15:55:03.651Z


class Solution {
public:
    void solve(int n, string s, vector<string>& ans) {
        if (s.size() == 2 * n) {
            int open = 0;
            bool valid = true;
            for (char c : s) {
                if (c == '(') {
                    open++;
                }
                else {
                    open--;
                }
                if (open < 0) {
                    valid = false;
                    break;
                }
            }
            if (valid && open == 0) {
                ans.push_back(s);
            }
            return;
        }
        solve(n, s + "(", ans);
        solve(n, s + ")", ans);
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        solve(n, "", ans);
        return ans;
    }
};
