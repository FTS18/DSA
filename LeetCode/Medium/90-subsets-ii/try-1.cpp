/*
 * Problem #90: Subsets II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 16:15:51
 * Link: https://leetcode.com/problems/subsets-ii/
 */

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>v;
        solve(ans,nums,v,0);
        return ans;
    }
    void solve(vector<vector<int>>&ans,vector<int>&nums,vector<int>&v,int j){
        ans.push_back(v);
        for(int i=j;i<nums.size();i++){
            if(i==j||nums[i]!=nums[i-1]){
                v.push_back(nums[i]);
                solve(ans,nums,v,i+1);
                v.pop_back();
            }
        }
    }
};
