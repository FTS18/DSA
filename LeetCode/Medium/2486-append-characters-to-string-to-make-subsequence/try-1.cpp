/*
 * Problem #2486: Append Characters to String to Make Subsequence
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 17:14:15
 * Link: https://leetcode.com/problems/append-characters-to-string-to-make-subsequence/
 */

class Solution {
public:
    int appendCharacters(string s, string t) {
        int i=0,j=0;
        while(i<s.size()&&j<t.size()){if(s[i]==t[j])j++;i++;}
        return t.size()-j;
    }
};
