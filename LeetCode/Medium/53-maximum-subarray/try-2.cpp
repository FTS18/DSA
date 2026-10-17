/*
 * Problem #53: Maximum Subarray
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 05:31:20
 * Link: https://leetcode.com/problems/maximum-subarray/
 */

class Solution {
    int kadane(vector<int>& a){
        int mx=0,cmx=INT_MIN;
        for(auto i:a)mx=max(mx+i,i),cmx=max(cmx,mx);
        return cmx;
    }
public:
    int maxSubArray(vector<int>& nums){
        return kadane(nums);
    }
};
