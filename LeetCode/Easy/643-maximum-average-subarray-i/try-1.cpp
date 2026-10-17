/*
 * Problem #643: Maximum Average Subarray I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 01:15:14
 * Link: https://leetcode.com/problems/maximum-average-subarray-i/
 */

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int w=0;
        for(int i=0;i<k;i++){
            w+=nums[i];
        }
        double ma=(double)w/k;
        for(int i=k;i<nums.size();i++){
            w+=nums[i];
            w-=nums[i-k];
            ma=max((double)w/k,ma);
        }return ma;
    }
};
