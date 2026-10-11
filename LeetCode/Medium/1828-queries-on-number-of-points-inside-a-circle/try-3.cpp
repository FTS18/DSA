/*
 * Problem #1828: Queries on Number of Points Inside a Circle
 * Difficulty: Medium
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 25/09/2026, 03:58:53
 * Link: https://leetcode.com/problems/queries-on-number-of-points-inside-a-circle/
 */

class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& p, vector<vector<int>>& q) {
        vector<int>ans;
        for(auto i:q){
            int cx=i[0],cy=i[1],r=i[2]*i[2],c=0;
            for(auto j:p){
                int x=j[0]-cx,y=j[1]-cy;
                if(x*x+y*y<=r)c++;
            }ans.push_back(c);
        }return ans;
    }
};
