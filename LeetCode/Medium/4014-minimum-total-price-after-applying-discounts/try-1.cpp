/*
 * Problem #4014: Minimum Total Price After Applying Discounts
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/09/2026, 05:46:03
 * Link: https://leetcode.com/problems/minimum-total-price-after-applying-discounts/
 */

class Solution {
public:
    double minPrice(vector<int>& p, vector<int>& d) {
        int k=min(p.size(),d.size());
        long long s=0,e=0;
        sort(p.rbegin(),p.rend());
        sort(d.rbegin(),d.rend());
        for(int x:p)s+=x;
        for(int i=0;i<k;i++)e+=p[i]*d[i];
        return s-e/100.0;
    }
};
