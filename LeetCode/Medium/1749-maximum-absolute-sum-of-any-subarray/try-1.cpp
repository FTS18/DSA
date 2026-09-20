/*
 * Problem #1749: Maximum Absolute Sum of Any Subarray
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 05:26:51
 * Link: https://leetcode.com/problems/maximum-absolute-sum-of-any-subarray/
 */

class Solution {
    int kadane(vector<int>& a){
        int mx=0,cmx=0;
        for(auto i:a)mx=max(mx+i,i),cmx=max(cmx,mx);
        return cmx;
    }
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int a=kadane(nums);
        for(auto &x:nums) x=-x;
        return max(a,kadane(nums));
    }
};
