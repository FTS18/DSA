/*
 * Problem #3950: Exactly One Consecutive Set Bits Pair
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/06/2026, 05:06:43
 * Link: https://leetcode.com/problems/exactly-one-consecutive-set-bits-pair/
 */

class Solution {
public:
    bool consecutiveSetBits(int n) {
        int c = 0;
        while (n > 0) {
            if (n % 4 == 3) c++;
            n /= 2;
        }
        return c == 1;
    }
};
