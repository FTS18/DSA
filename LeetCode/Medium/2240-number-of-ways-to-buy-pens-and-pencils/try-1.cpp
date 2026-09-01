/*
 * Problem #2240: Number of Ways to Buy Pens and Pencils
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 04:50:55
 * Link: https://leetcode.com/problems/number-of-ways-to-buy-pens-and-pencils/
 */

class Solution {
public:
    long long waysToBuyPensPencils(int t, int x, int y) {
        int m=t/x;long long a=0;
        for(int i=0;i<=m;i++){
            int r=t-i*x;
            a+=(r/y)+1;
        }return a;
    }
};
