/*
 * Problem #3870: Count Commas in Range
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 09/09/2026, 23:26:14
 * Link: https://leetcode.com/problems/count-commas-in-range/
 */

class Solution {
public:
    long long countCommas(int n) {
        if(n<1000)return 0;
        return n-999;
    }
};
