/*
 * Problem #74: Search a 2D Matrix
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 09/02/2026, 13:13:55
 * Link: https://leetcode.com/problems/search-a-2d-matrix/
 */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix,int t){
        int r=matrix.size()-1,c=0;
        while(r>=0&&c<matrix[0].size()){
            if(matrix[r][c]==t)return true;
            else if(matrix[r][c]>t) r--;
            else c++;
        }return false;
    }
};
