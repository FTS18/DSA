/*
 * Problem #374: Guess Number Higher or Lower
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 04/02/2026, 00:23:53
 * Link: https://leetcode.com/problems/guess-number-higher-or-lower/
 */

class Solution {
public:
    int guessNumber(int n) {
        int l = 1, r = n;
        while (l <= r) {
            int m = l + (r - l) / 2;
            int a = guess(m);
            if (a == 0) {
                return m;
            } else if (a == -1) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return -1;
    }
};

