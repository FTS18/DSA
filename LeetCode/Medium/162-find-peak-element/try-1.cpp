/*
 * Problem #162: Find Peak Element
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/07/2026, 02:23:26
 * Link: https://leetcode.com/problems/find-peak-element/
 */

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l=0,r=nums.size()-1;
        while(l<r){
            int m=l+(r-l)/2;
            if(nums[m]>nums[m+1])r=m;
            else l=m+1;
        }return l;
    }
};
