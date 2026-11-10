/*
 * Problem #36: Valid Sudoku
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/11/2026, 04:27:32
 * Link: https://leetcode.com/problems/valid-sudoku/
 */

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& b) {
        vector<set<int>>r(9),c(9),box(9);
        for(int i=0;i<9;i++){for(int j=0;j<9;j++){
            if(b[i][j]=='.')continue;
            int x=b[i][j]-'0';
            if(r[i].count(x)||c[j].count(x)||box[(i/3)*3+j/3].count(x))return false;
            r[i].insert(x);            
            c[j].insert(x);
            box[(i/3)*3+j/3].insert(x);
        }}return true;
    }
};
