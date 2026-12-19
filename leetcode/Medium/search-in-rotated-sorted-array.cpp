// Problem: Search in Rotated Sorted Array
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/search-in-rotated-sorted-array/
// Solved on: 2026-12-19T09:15:51.984Z

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size() - 1;
        while (start <= end) {
            int middle = (start + end) / 2;
            if (nums[middle] == target) {
                return middle;
            } 
            else if (nums[middle] >= nums[start]) {
                if (nums[start] <= target && target <= nums[middle]) {
                    end = middle - 1;
                } 
                else {
                    start = middle + 1;
                }
            } 
            else {
                if (nums[middle] <= target && target <= nums[end]) {
                    start = middle + 1;
                } 
                else {
                    end = middle - 1;
                }
            }
        }
        return -1;
    }
};