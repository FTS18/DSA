/*
 * Problem #121: Best Time to Buy and Sell Stock
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/04/2026, 02:04:16
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 */

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int m = prices[0], r = 0;
        for(int p : prices){
            m = min(m, p);
            r = max(r, p - m);
        }
        return r;
    }
};
