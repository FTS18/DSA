/*
 * Problem #36: Valid Sudoku
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 10/11/2026, 04:34:18
 * Link: https://leetcode.com/problems/valid-sudoku/
 */

class Solution{
    bool valid(vector<vector<char>>&b,int r,int c,char k){
        for(int i=0;i<9;i++){
            if(b[i][c]==k||b[r][i]==k)return false;
            int start_i=r/3*3,start_j=c/3*3;
            for(int x=0;x<3;x++){
                for(int y=0;y<3;y++){
                    if(b[start_i+x][start_j+y]==k)return false;
                }
            }
        }
        return true;
    }
public:
    bool isValidSudoku(vector<vector<char>>&board){
        for(int r=0;r<9;r++){
            for(int c=0;c<9;c++){
                if(board[r][c]!='.'){
                    char k=board[r][c];
                    board[r][c]='.';
                    if(!valid(board,r,c,k)){
                        board[r][c]=k;
                        return false;
                    }
                    board[r][c]=k;
                }
            }
        }
        return true;
    }
};
