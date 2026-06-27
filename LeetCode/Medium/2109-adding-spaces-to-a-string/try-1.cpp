/*
 * Problem #2109: Adding Spaces to a String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/06/2026, 03:40:58
 * Link: https://leetcode.com/problems/adding-spaces-to-a-string/
 */

class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string r;
        int p = 0;
        for (int i = 0; i < spaces.size(); i++) {
            r.append(s.substr(p, spaces[i] - p));
            r += " ";
            p = spaces[i];
        }
        r.append(s.substr(p));
        return r; 
    }
};
