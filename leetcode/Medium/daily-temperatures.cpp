// Problem: Daily Temperatures
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/daily-temperatures/
// Solved on: 2026-12-17T16:06:42.581Z


class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<int> st;
        vector<int> ans(temp.size(), 0);
        for (int i = 0; i < temp.size(); i++) {
            while (!st.empty() && temp[i] > temp[st.top()]) {
                int j = st.top();
                st.pop();
                ans[j] = i - j;
            }
            st.push(i);
        }
        return ans;
    }
};
