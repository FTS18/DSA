/*
 * Problem #34: Find First and Last Position of Element in Sorted Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/07/2026, 23:47:27
 * Link: https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 */

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto l=lower_bound(nums.begin(),nums.end(),target);
        auto u=upper_bound(nums.begin(),nums.end(),target);
        if(l==u) return {-1,-1};
        int s=l-nums.begin();
        int e=u-nums.begin()-1;
        return {s,e};
    }
};
