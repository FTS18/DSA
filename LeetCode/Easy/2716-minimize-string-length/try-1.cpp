/*
 * Problem #2716: Minimize String Length
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 04:30:37
 * Link: https://leetcode.com/problems/minimize-string-length/
 */

class Solution {
public:
    int minimizedStringLength(string s) {
        unordered_set<char>t(s.begin(), s.end());
        return t.size();
    }
};
