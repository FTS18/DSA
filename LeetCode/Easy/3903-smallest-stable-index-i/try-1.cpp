/*
 * Problem #3903: Smallest Stable Index I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 04/09/2026, 15:51:07
 * Link: https://leetcode.com/problems/smallest-stable-index-i/
 */

class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int mx=nums[0];
        for(int i=0;i<nums.size();i++){
            mx=max(mx,nums[i]);
            int mn=*min_element(nums.begin()+i,nums.end());
            if(mx-mn<=k)return i;
        }return -1; 
    }
};
