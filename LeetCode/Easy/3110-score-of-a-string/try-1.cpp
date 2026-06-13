/*
 * Problem #3110: Score of a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/04/2026, 22:05:54
 * Link: https://leetcode.com/problems/score-of-a-string/
 */

class Solution {
public:
    int scoreOfString(string s) {
        int c=0;
        for (int i = 0; i < s.size() - 1; i++) {
            int y = abs(s[i] - s[i + 1]);
            c += y;
        }
        return c;
    }
};
