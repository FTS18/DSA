/*
 * Problem #342: Power of Four
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 23/01/2026, 01:45:22
 * Link: https://leetcode.com/problems/power-of-four/
 */

class Solution {
public:
    bool isPowerOfFour(int x) {
    if (x <= 0) {
        return false;
    }
    while (x % 4 == 0) {
        x /= 4;
    }
    return x == 1;
}

};
