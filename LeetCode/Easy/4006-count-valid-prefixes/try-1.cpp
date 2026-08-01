/*
 * Problem #4006: Count Valid Prefixes
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/08/2026, 20:30:16
 * Link: https://leetcode.com/problems/count-valid-prefixes/
 */

class Solution {
public:
    int countValidPrefixes(string s) {
        int z=0,o=0,c=0;
        for(char t:s){
            if(t=='0')z++;
            else o++;
            if(abs(z-o)<2)c++;
        }return c;
    }
};
