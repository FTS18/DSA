/*
 * Problem #3065: Minimum Operations to Exceed Threshold Value I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 00:25:35
 * Link: https://leetcode.com/problems/minimum-operations-to-exceed-threshold-value-i/
 */

class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int c=0;
        for(int n:nums)if(n<k)c++;
        return c;
    }
};
