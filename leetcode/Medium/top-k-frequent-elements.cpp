// Problem: Top K Frequent Elements
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/top-k-frequent-elements/
// Solved on: 2026-12-08T16:51:01.230Z


class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> maxHeap;
        unordered_map<int,int> fre;

        for (int i = 0; i < nums.size(); i++) {
            fre[nums[i]]++;
        }

        for (auto& p : fre) {
            int el = p.first;
            int f = p.second;
            maxHeap.push({f, el});
        }

        vector<int> ans;

        while (k--) {
            auto p = maxHeap.top();
            maxHeap.pop();
            ans.push_back(p.second);
        }

        return ans;
    }
};
