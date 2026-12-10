// Problem: Valid Palindrome
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-palindrome/
// Solved on: 2026-12-10T15:11:50.791Z

class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";

        for (char ch : s) {
            if (isalnum(ch)) {
                str += tolower(ch);
            }
        }

        int left = 0, right = str.size() - 1;

        while (left < right) {
            if (str[left++] != str[right--]) return false;
        }

        return true;
    }
};