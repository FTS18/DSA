/*
 * Problem #1329: Sort the Matrix Diagonally
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/10/2026, 08:57:44
 * Link: https://leetcode.com/problems/sort-the-matrix-diagonally/
 */

class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& grid) {
        int m=grid.size(), n=grid[0].size();
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                mp[i-j].push_back(grid[i][j]);
            }
        }
        for(auto& [k,v]:mp)sort(v.begin(),v.end()),reverse(v.begin(),v.end());
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                grid[i][j]=mp[i-j].back();
                mp[i-j].pop_back();
            }
        }
        return grid;
    }
};
