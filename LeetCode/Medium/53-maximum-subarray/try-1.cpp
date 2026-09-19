/*
 * Problem #53: Maximum Subarray
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 04:39:11
 * Link: https://leetcode.com/problems/maximum-subarray/
 */

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int a=nums[0],b=nums[0];
        for(int i=1;i<nums.size();i++){
            b=max(nums[i],b+nums[i]);
            a=max(a,b);
        }return a;
    }
};
