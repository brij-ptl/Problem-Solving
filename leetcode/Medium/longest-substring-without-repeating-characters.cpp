// Problem: Longest Substring Without Repeating Characters
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-substring-without-repeating-characters/
// Solved on: 2026-12-12T15:04:37.584Z

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> st;
        int i = 0;
        int ans = 0;
        for (int j = 0; j < s.length(); j++) {
            while (st.find(s[j]) != st.end()) {
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            ans = max(ans, j - i + 1);
        }
        return ans;
    }
};