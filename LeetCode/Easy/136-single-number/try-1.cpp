/*
 * Problem #136: Single Number
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/01/2026, 19:22:15
 * Link: https://leetcode.com/problems/single-number/
 */

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for (int i=0;i<nums.size();i++){
            ans=ans^nums[i];
        }
        return ans;
    }
};
