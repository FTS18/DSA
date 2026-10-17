/*
 * Problem #1464: Maximum Product of Two Elements in an Array
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 15:24:42
 * Link: https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        return (nums[nums.size()-1]-1)*(nums[nums.size()-2]-1);
    }
};
