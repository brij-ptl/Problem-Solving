// Problem: Valid Sudoku
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-sudoku/
// Solved on: 2026-12-09T15:19:45.442Z


class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> boxes[9];

        for (int r= 0; r <9; r++) {
            for (int c= 0; c< 9;c++) {
                if (board[r][c] =='.') {
                    continue;
                }
                char num = board[r][c];
                int boxIndex = (r/ 3) * 3 + (c /3);
                if (rows[r].count(num) > 0 ||
                    cols[c].count(num)> 0 ||
                    boxes[boxIndex].count(num) > 0) {
                    return false;
                }
                rows[r].insert(num);
                cols[c].insert(num);
                boxes[boxIndex].insert(num);
            }
        }
        return true;
    }
};
