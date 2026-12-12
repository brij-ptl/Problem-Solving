// Problem: Longest Repeating Character Replacement
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-repeating-character-replacement/
// Solved on: 2026-12-12T15:09:54.469Z

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);
        int i = 0;
        int ans = 0;
        int maxFreq = 0;
        for (int j = 0; j < s.length(); j++) {
            freq[s[j] - 'A']++;
            maxFreq = max(maxFreq, freq[s[j] - 'A']);
            while ((j - i + 1) - maxFreq > k) {
                freq[s[i] - 'A']--;
                i++;
            }
            ans = max(ans, j - i + 1);
        }
        return ans;
    }
};