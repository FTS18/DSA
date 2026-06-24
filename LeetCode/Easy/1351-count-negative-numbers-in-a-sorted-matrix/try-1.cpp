/*
 * Problem #1351: Count Negative Numbers in a Sorted Matrix
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/01/2026, 19:35:01
 * Link: https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/
 */

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int c=0;
        for(int i=0;i<grid.size();i++){
            for (int j=0;j<grid[i].size();j++){
                if (grid[i][j]<0){
                    c+=1;
                }
            }
        }return c;
    }
};
