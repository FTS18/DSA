/*
 * Problem #1629: Slowest Key
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/06/2026, 19:08:19
 * Link: https://leetcode.com/problems/slowest-key/
 */

class Solution {
public:
    char slowestKey(vector<int>& v, string s) {
        int m = 0, d = v[0];
        for (int i = 1; i < v.size(); i++) {
            int c = v[i] - v[i - 1];
            if (c > d || (c == d && s[i] > s[m])) {
                d = c;
                m = i;
            }
        }
        return s[m];
    }
};
