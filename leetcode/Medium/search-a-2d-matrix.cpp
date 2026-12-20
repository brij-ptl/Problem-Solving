// Problem: Search a 2D Matrix
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/search-a-2d-matrix/
// Solved on: 2026-12-20T16:32:13.229Z

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int startRow = 0;
        int endRow = matrix.size() - 1;
        while (startRow <= endRow) {
            int midRow = (startRow + endRow) / 2;
            if (matrix[midRow][0] < target &&
                matrix[midRow][matrix[midRow].size() - 1] > target) {
                break;
            }
            else if (matrix[midRow][0] > target) {
                endRow = midRow - 1;
            }
            else {
                startRow = midRow + 1;
            }
        }
        int row = (startRow + endRow) / 2;
        int start = 0;
        int end = matrix[row].size() - 1;
        while (start <= end) {
            int mid = (start + end) / 2;
            if (matrix[row][mid] == target) {
                return true;
            }
            else if (matrix[row][mid] > target) {
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }
        return false;
    }
};