/*
 * Problem #77: Combinations
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 07/11/2026, 16:54:14
 * Link: https://leetcode.com/problems/combinations/
 */

class Solution {
public:
    void solve(int s,int n,int k,vector<int>&w,vector<vector<int>>&v){
        if(w.size()==k){
            v.push_back(w);
            return;
        }
        for(int i=s;i<=n-(k-w.size())+1;i++){
            w.push_back(i);
            solve(i+1,n,k,w,v);
            w.pop_back();
        }
    }
    vector<vector<int>> combine(int n,int k){
        vector<vector<int>>v;
        vector<int>w;
        solve(1,n,k,w,v);
        return v;
    }
};
