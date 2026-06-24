/*
 * Problem #1528: Shuffle String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/01/2026, 15:55:52
 * Link: https://leetcode.com/problems/shuffle-string/
 */

class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        string v(s.size(),' ');
        for(int i=0;i<s.size();i++){
            v[indices[i]]=s[i];
        }
            return v;
    }
};
