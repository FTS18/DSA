/*
 * Problem #796: Rotate String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/02/2026, 22:47:42
 * Link: https://leetcode.com/problems/rotate-string/
 */

class Solution {
public:
    bool rotateString(string s, string goal) {
        string t = s + s;
        int c = t.find(goal);
        if (goal.size() == s.size()) {
            if (c != -1) {
                return true;
            }
        }
        return false;
    }
};
