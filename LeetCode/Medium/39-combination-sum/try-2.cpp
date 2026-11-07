/*
 * Problem #39: Combination Sum
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 07/11/2026, 15:10:12
 * Link: https://leetcode.com/problems/combination-sum/
 */

class Solution {
public:
    void solve(int s,vector<int>&nums,int target,vector<int>&w,vector<vector<int>>&v){
        if(target==0){
            v.push_back(w);
            return;
        }
        for(int i=s;i<nums.size();i++){
            if(nums[i]>target)break;
            w.push_back(nums[i]);
            solve(i,nums,target-nums[i],w,v);
            w.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>&candidates,int target){
        vector<vector<int>>v;
        vector<int>w;
        sort(candidates.begin(),candidates.end());
        solve(0,candidates,target,w,v);
        return v;
    }
};
