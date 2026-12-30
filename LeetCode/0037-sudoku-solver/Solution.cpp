class Solution {
public:
    bool isSafe(int row, int col, vector<vector<char>>& board, char val) {
        for (int i = 0; i < 9; i++) {
            // Check row
            if (board[row][i] == val) return false;
            // Check column
            if (board[i][col] == val) return false;
            // Check 3x3 subgrid
            int subGridRow = 3 * (row / 3) + i / 3;
            int subGridCol = 3 * (col / 3) + i % 3;
            if (board[subGridRow][subGridCol] == val) return false;
        }
        return true;
    }

    bool solve(vector<vector<char>>& board) {
        int n = 9;
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                // Check for empty cell denoted by '.'
                if (board[row][col] == '.') {
                    // Try digits '1' to '9'
                    for (char val = '1'; val <= '9'; val++) {
                        if (isSafe(row, col, board, val)) {
                            board[row][col] = val;
                            if (solve(board)) {
                                return true;
                            } else {
                                board[row][col] = '.'; // backtrack
                            }
                        }
                    }
                    return false; // no valid number found, backtrack
                }
            }
        }
        return true; // solved all cells
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};
