/*
 * Problem #81: Search in Rotated Sorted Array II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 05:06:34
 * Link: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 */

class Solution {
public:
    bool bs(vector<int>&nums,int l,int r,int t){
        while(l<=r){
            int m=l+(r-l)/2;
            if(nums[m]==t)return true;
            if(nums[m]<t)l=m+1;
            else r=m-1;
        }return false;
    }
    bool search(vector<int>& nums, int t) {
        int l=0,r=nums.size()-1;
        while(l<r){
            int m=l+(r-l)/2;
            if(nums[m]==t||nums[l]==t||nums[r]==t) return true;
            if(nums[m]>nums[r])l=m+1;
            else if(nums[m]<nums[r])r=m;
            else r--;
        }return bs(nums,0,l-1,t)||bs(nums,l,nums.size()-1,t);
    }
};
