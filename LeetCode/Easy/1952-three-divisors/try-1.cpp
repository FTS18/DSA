/*
 * Problem #1952: Three Divisors
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/08/2026, 23:01:03
 * Link: https://leetcode.com/problems/three-divisors/
 */

class Solution {
public:
    int isThree(int n) {
        int c=0;
        for(int i=1;i<=n;i++)if(n%i==0)c++;
        return c==3;
    }
};
