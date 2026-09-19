/*
 * Problem #152: Maximum Product Subarray
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 04:58:40
 * Link: https://leetcode.com/problems/maximum-product-subarray/
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int r=nums[0],mx=nums[0],mn=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0)swap(mx,mn);
            mx=max(nums[i],nums[i]*mx);
            mn=min(nums[i],mn*nums[i]);
            r=max(r,mx);
        }return r;
    }
};
