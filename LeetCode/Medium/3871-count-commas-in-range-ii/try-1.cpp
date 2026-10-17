/*
 * Problem #3871: Count Commas in Range II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 09/09/2026, 23:31:55
 * Link: https://leetcode.com/problems/count-commas-in-range-ii/
 */

class Solution {
public:
    long long countCommas(long long n) {
        long long ans=0;
        if(n>=1000LL)ans+=n-999LL;
        if(n>=1000000LL)ans+=n-999999LL;
        if(n>=1000000000LL)ans+=n-999999999LL;
        if(n>=1000000000000LL)ans+=n-999999999999LL;
        if(n>=1000000000000000LL)ans+=n-999999999999999LL;
        return ans;
    }
};
