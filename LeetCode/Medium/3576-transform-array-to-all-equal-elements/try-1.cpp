/*
 * Problem #3576: Transform Array to All Equal Elements
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 03:50:25
 * Link: https://leetcode.com/problems/transform-array-to-all-equal-elements/
 */

class Solution {
public:
    int solve(vector<int>nums,int t,int k){
        int c=0;
        for(int i=0;i<nums.size()-1;i++)if(nums[i]!=t)c++,nums[i]=-nums[i],nums[i+1]=-nums[i+1];
        if(nums.back()==t&&c<=k)return true;
        return false;
    }
    bool canMakeEqual(vector<int>& nums, int k) {
        return(solve(nums,1,k)||solve(nums,-1,k));
    }
};
