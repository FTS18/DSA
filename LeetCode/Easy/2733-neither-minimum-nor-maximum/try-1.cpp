/*
 * Problem #2733: Neither Minimum nor Maximum
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 18:19:08
 * Link: https://leetcode.com/problems/neither-minimum-nor-maximum/
 */

class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        if(nums.size()<3)return -1;
        int mn=*min_element(nums.begin(),nums.end());
        int mx=*max_element(nums.begin(),nums.end());
        for(int x:nums)if(x!=mx&&x!=mn)return x;
        return -1;
    }
};
