/*
 * Problem #40: Combination Sum II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 03:20:18
 * Link: https://leetcode.com/problems/combination-sum-ii/
 */

class Solution {
public:
    void solve(vector<int>&c,int s,int t,vector<int>&y,vector<vector<int>>&ans){
        if(t==0){
            ans.push_back(y);
            return;
        }
        for(auto i=s;i<c.size();i++){
            if(c[i]>t)break;
            if(i>s&&c[i]==c[i-1])continue;
            y.push_back(c[i]);
            solve(c,i+1,t-c[i],y,ans);
            y.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& c, int t) {
        sort(c.begin(),c.end());
        vector<vector<int>>ans;
        vector<int>y;
        solve(c,0,t,y,ans);
        return ans;
    }
};
