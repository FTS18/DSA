/*
 * Problem #1752: Check if Array Is Sorted and Rotated
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/06/2026, 07:04:49
 * Link: https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/
 */

class Solution {
public:
    bool check(vector<int>& nums) {
        int c=0;
        for(int i=0;i<nums.size()-1;i++)if(nums[i]>nums[i+1])c++;
        if (nums[nums.size()-1] > nums[0])c++;
        return (c <= 1) ? true : false;
    }
};
