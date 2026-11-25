/*
 * Problem #51: N-Queens
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/11/2026, 16:30:17
 * Link: https://leetcode.com/problems/n-queens/
 */

class Solution {
public:
vector<vector<string>> res;
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        backtrack(board, 0);
        return res;
    }
    void backtrack(vector<string>& board, int row) {
        if (row==board.size()) {
            res.push_back(board);
            return;
        }
        for(int col=0;col<board.size();col++) {
            if (isSafe(board,row,col)) {
                board[row][col]='Q';
                backtrack(board,row+1);
                board[row][col]='.';
            }
        }
    }
    bool isSafe(vector<string>& board, int row, int col) {
        int n=board.size();
        for(int r=row-1;r>=0;r--)if(board[r][col]=='Q')return false;
        int r=row-1,c=col-1;
        while(r>=0&&c>=0){
            if (board[r][c]=='Q')return false;
            r--,c--;
        }
        r=row-1,c=col+1;
        while(r>=0&&c<n){
            if(board[r][c] == 'Q')return false;
            r--,c++;
        }
        return true;
    }
};
