/*
 * Problem #2144: Minimum Cost of Buying Candies With Discount
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/08/2026, 15:58:17
 * Link: https://leetcode.com/problems/minimum-cost-of-buying-candies-with-discount/
 */

class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.rbegin(),cost.rend());int c=0;
        for(int i=0;i<cost.size();i++){
            if((i+1)%3==0)c-=cost[i];
            c+=cost[i];
        }return c;
    }
};
