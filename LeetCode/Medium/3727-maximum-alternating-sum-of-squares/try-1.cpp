/*
 * Problem #3727: Maximum Alternating Sum of Squares
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/10/2026, 11:28:10
 * Link: https://leetcode.com/problems/maximum-alternating-sum-of-squares/
 */

class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        long long c=0,b=0;
        for(int i=0;i<nums.size();i++)nums[i]*=nums[i];
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(i>=nums.size()/2)c+=nums[i];
            else b+=nums[i];
        }return c-b;
    }
};
