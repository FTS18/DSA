/*
 * Problem #2390: Removing Stars From a String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/09/2026, 09:51:27
 * Link: https://leetcode.com/problems/removing-stars-from-a-string/
 */

class Solution {
public:
    string removeStars(string s) {
        int w=0;
        for(int i=0;i<s.size();i++)(s[i]=='*')?(w--):(s[w]=s[i],w++);
        s.resize(w);return s;
    }
};


