/*
 * Problem #167: Two Sum II - Input Array Is Sorted
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 07/09/2026, 22:33:39
 * Link: https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int t) {
        int i=0,j=nums.size()-1;
        while(i<=j){
            if(nums[i]+nums[j]==t)return {i+1,j+1};
            else if(nums[i]+nums[j]>t)j--;
            else i++;
        }return {};
    }
};
