// Problem: Valid Anagram
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-anagram/
// Solved on: 2026-12-07T10:48:05.588Z


class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> count;
        for (char ch : s) {
            count[ch]++;
        }

        unordered_map<char, int> count1;
        for (char ch : t) {
            count1[ch]++;
        }

        return count == count1;
    }
};
