/*
 * Problem #1189: Maximum Number of Balloons
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/06/2026, 11:23:02
 * Link: https://leetcode.com/problems/maximum-number-of-balloons/
 */

class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int b = 0, a = 0, l = 0, o = 0, n = 0;
        for (char c : text) {
            if (c == 'b') b++;
            else if (c == 'a') a++;
            else if (c == 'l') l++;
            else if (c == 'o') o++;
            else if (c == 'n') n++;
        }l /= 2;o /= 2;
        return min({b, a, l, o, n});
    }
};
