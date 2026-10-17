/*
 * Problem #70: Climbing Stairs
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 13:52:51
 * Link: https://leetcode.com/problems/climbing-stairs/
 */

class Solution {
public:
    int climbStairs(int n) {
        vector<int>dp(n+2,1);
        for(int i=2;i<=n;i++)dp[i]=dp[i-1]+dp[i-2];
        return dp[n];
    }
};
