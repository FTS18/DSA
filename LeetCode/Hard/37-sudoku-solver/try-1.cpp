/*
 * Problem #37: Sudoku Solver
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/11/2026, 04:09:40
 * Link: https://leetcode.com/problems/sudoku-solver/
 */

class Solution {
public:
    bool valid(vector<vector<char>>& b, int r, int c, char k) {
        for(int i=0;i<9;i++){
            if(b[i][c]==k||b[r][i]==k)return false;
            int start_i=r/3*3,start_j=c/3*3;
            for(int x=0;x<3;x++){
                for(int y=0;y<3;y++){
                    if(b[start_i+x][start_j+y]==k)return false;
                }
            }
        }return true;
    }
    bool solveSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
            if(board[i][j]=='.'){
                for(char k='1';k<='9';k++){
                    if(valid(board,i,j,k)){
                        board[i][j]=k;
                        if(solveSudoku(board))return true;
                        board[i][j]='.';
                    }
                }return false;
            }
        }   
        }return true;
    }
};
