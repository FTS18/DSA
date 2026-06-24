/*
 * Problem #387: First Unique Character in a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 04/02/2026, 00:52:37
 * Link: https://leetcode.com/problems/first-unique-character-in-a-string/
 */

class Solution {
public:
    int firstUniqChar(string s) {
        map<char,int> m;
        for(char c : s) m[c]++;
        for(int i = 0; i < s.size(); i++) {
            if(m[s[i]] == 1){
                return i;}
        }

        return -1;
    }
};

