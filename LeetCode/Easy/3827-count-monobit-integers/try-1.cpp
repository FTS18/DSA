/*
 * Problem #3827: Count Monobit Integers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/06/2026, 03:31:20
 * Link: https://leetcode.com/problems/count-monobit-integers/
 */

class Solution {
public:
    int countMonobit(int n) {
        return log2(n+1) + 1;
    }
};
