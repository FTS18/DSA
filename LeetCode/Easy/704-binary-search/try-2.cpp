/*
 * Problem #704: Binary Search
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 04/02/2026, 01:31:11
 * Link: https://leetcode.com/problems/binary-search/
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0,r=nums.size()-1;
        while(l<=r){int m=l+(r-l) /2;
        if (nums[m]==target) return m;
        else if(nums[m]>target) r=m-1;
        else l=m+1;}
        return -1;
    }
};
