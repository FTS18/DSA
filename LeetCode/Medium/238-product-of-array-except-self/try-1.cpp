/*
 * Problem #238: Product of Array Except Self
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/06/2026, 06:38:46
 * Link: https://leetcode.com/problems/product-of-array-except-self/
 */

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long c=1;int z=0;
        for(int i=0;i<nums.size();i++){
            if (nums[i] == 0) z++;
            else c *= nums[i];
        }
        for(int i=0;i<nums.size();i++){
            if (z > 1) nums[i] = 0;
            else if (z == 1) {
                if (nums[i] == 0) nums[i] = c;
                else nums[i] = 0;
            } else nums[i] = c / nums[i];
        }return nums;
    }
};
