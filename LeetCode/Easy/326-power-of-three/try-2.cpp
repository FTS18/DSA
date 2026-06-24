/*
 * Problem #326: Power of Three
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 23/01/2026, 01:44:31
 * Link: https://leetcode.com/problems/power-of-three/
 */

class Solution {
public:
    bool isPowerOfThree(int x) {
        if (x <= 0) {
            return false;
        }
        while (x % 3 == 0) {
            x /= 3;
        }
        return x == 1;
    }
};
