/*
 * Problem #3446: Sort Matrix by Diagonals
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/10/2026, 04:42:28
 * Link: https://leetcode.com/problems/sort-matrix-by-diagonals/
 */

class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        unordered_map<int,vector<int>>m;
        for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
            m[i-j].push_back(grid[i][j]);
        }   
        }
        for(auto& [k,v]:m){
            if(k<0)sort(v.begin(),v.end()),reverse(v.begin(),v.end());
            else sort(v.begin(),v.end());
        }
        for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
            grid[i][j]=m[i-j].back();
            m[i-j].pop_back();
        }   
        }
        return grid;
    }
};
