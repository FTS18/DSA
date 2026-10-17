/*
 * Problem #1749: Maximum Absolute Sum of Any Subarray
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 05:19:58
 * Link: https://leetcode.com/problems/maximum-absolute-sum-of-any-subarray/
 */

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int mx=0,mn=0,cmx=0,cmn=0;
        for(auto i:nums){
            mx=max(i,mx+i),cmx=max(cmx,mx);
            mn=min(i,mn+i),cmn=min(cmn,mn);
        }return max(cmx,abs(cmn));
    }
};
