/*
 * Problem #733: Flood Fill
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/10/2026, 11:48:29
 * Link: https://leetcode.com/problems/flood-fill/
 */

class Solution {
    void solve(vector<vector<int>>& image,int r,int c,int init,int color){
        if(r<0||r>=image.size()||c<0||c>=image[0].size()||image[r][c]!=init)return;
        image[r][c]=color;
        solve(image,r+1,c,init,color);
        solve(image,r-1,c,init,color);
        solve(image,r,c+1,init,color);
        solve(image,r,c-1,init,color);
    }
public:
    vector<vector<int>>floodFill(vector<vector<int>>& image,int sr,int sc,int color){
        if(image[sr][sc]!=color)solve(image,sr,sc,image[sr][sc],color);
        return image;
    }
};
