// Problem: Group Anagrams
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/group-anagrams/
// Solved on: 2026-12-07T11:10:07.008Z

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> answer;
        for (string s : strs) {
            string a = s;
            sort(a.begin(), a.end());
            answer[a].push_back(s);
        }

       vector<vector<string>> final;
        for (auto& enter : answer){
            final.push_back(enter.second); // if "enter.first" it would have returned the key not the value
        }

        return final;
    }
};