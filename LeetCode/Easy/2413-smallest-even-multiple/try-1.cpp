/*
 * Problem #2413: Smallest Even Multiple
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 12:23:43
 * Link: https://leetcode.com/problems/smallest-even-multiple/
 */

class Solution {
public:
    int smallestEvenMultiple(int n) {
        return (n%2==0)?n:2*n;
    }
};
