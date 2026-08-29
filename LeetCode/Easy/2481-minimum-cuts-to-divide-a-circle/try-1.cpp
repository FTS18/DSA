/*
 * Problem #2481: Minimum Cuts to Divide a Circle
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 04:21:33
 * Link: https://leetcode.com/problems/minimum-cuts-to-divide-a-circle/
 */

class Solution {
public:
    int numberOfCuts(int n) {
        if(n==1)return 0;
        if(n%2==0)return n/2;
        return n;
    }
};
