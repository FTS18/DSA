/*
 * Problem #3417: Zigzag Grid Traversal With Skip
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/09/2026, 01:03:29
 * Link: https://leetcode.com/problems/zigzag-grid-traversal-with-skip/
 */

class Solution {
public:
    vector<int> zigzagTraversal(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        bool t=true;
        vector<int>v;
        for(int i=0;i<m;i++){
            if(i%2==0){
                for(int j=0;j<n;j++){
                    if(t)v.push_back(grid[i][j]);
                    t=!t;
                }
            }else{
                for(int j=n-1;j>=0;j--){
                    if(t)v.push_back(grid[i][j]);
                    t=!t;
                }
            }
        }return v;
    }
};
