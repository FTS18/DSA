/*
 * Problem #2177: Find Three Consecutive Integers That Sum to a Given Number
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 04:44:33
 * Link: https://leetcode.com/problems/find-three-consecutive-integers-that-sum-to-a-given-number/
 */

class Solution {
public:
    vector<long long> sumOfThree(long long n) {
        long long x=n/3;
        if(n%3!=0)return {};
        return {x-1,x,x+1};
    }
};
