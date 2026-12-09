// Problem: Longest Consecutive Sequence
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/longest-consecutive-sequence/
// Solved on: 2026-12-09T15:32:19.212Z


class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }
        int longest = 0;
        for (int num : s) {
            if (s.find(num - 1) == s.end()) {
                int count = 1;
                int current = num;
                while (s.find(current + 1) != s.end()) {
                    current++;
                    count++;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};
