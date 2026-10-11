/*
 * Problem #463: Island Perimeter
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 03:50:52
 * Link: https://leetcode.com/problems/island-perimeter/
 */

class Solution {
public:
    int solve(vector<vector<int>>&grid,int r,int c){
        if(r<0||r>=grid.size()||c<0||c>=grid[0].size()||grid[r][c]==0){
            return 1;
        }
        if(grid[r][c]==2)return 0;
        grid[r][c]=2;
        return solve(grid,r-1,c)+solve(grid,r+1,c)+solve(grid,r,c+1)+solve(grid,r,c-1);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    return solve(grid,i,j);
                }
            }
        }return 0;
    }
};
