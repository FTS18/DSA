/*
 * Problem #561: Array Partition
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 15:40:02
 * Link: https://leetcode.com/problems/array-partition/
 */

class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int c=0;
        for(int i=0;i<nums.size();i+=2){
            c+=nums[i];
        }return c;
    }
};
