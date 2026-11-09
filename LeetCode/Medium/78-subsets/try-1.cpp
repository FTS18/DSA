/*
 * Problem #78: Subsets
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 05/11/2026, 19:33:26
 * Link: https://leetcode.com/problems/subsets/
 */

class Solution {
public:
    void solve(int s,vector<int>&nums,vector<int>&w,vector<vector<int>>&v){
        v.push_back(w);
        for(int i=s;i<nums.size();i++){
            w.push_back(nums[i]);
            solve(i+1,nums,w,v);
            w.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>v;
        vector<int>w;
        solve(0,nums,w,v);
        return v;
    }
};
