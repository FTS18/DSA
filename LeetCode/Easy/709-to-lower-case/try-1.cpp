/*
 * Problem #709: To Lower Case
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/01/2026, 23:29:47
 * Link: https://leetcode.com/problems/to-lower-case/
 */

class Solution {
public:
    string toLowerCase(string s) {
        for(int i=0;i<s.size();i++){
            s[i]=tolower(s[i]);
        } return s;
    }
};
