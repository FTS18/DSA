/*
 * Problem #198: House Robber
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 05:13:08
 * Link: https://leetcode.com/problems/house-robber/
 */

class Solution {
public:
    int rob(vector<int>& nums) {
        int a=0,b=0,c;//a prev ka prev,b prev,c curr house ok
        for(auto i:nums)c=max(a+i,b),a=b,b=c;
        return b;
    }
};
