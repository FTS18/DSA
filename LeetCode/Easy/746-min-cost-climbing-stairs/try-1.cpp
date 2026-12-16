/*
 * Problem #746: Min Cost Climbing Stairs
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/12/2026, 02:35:16
 * Link: https://leetcode.com/problems/min-cost-climbing-stairs/
 */

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n+1,0);
        for(int i=2;i<=n;i++){
            int a=dp[i-1]+cost[i-1];
            int b=dp[i-2]+cost[i-2];
            dp[i]=min(a,b);
        }return dp[n];
    }
};
