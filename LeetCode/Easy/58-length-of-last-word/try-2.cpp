/*
 * Problem #58: Length of Last Word
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 28/01/2026, 11:39:47
 * Link: https://leetcode.com/problems/length-of-last-word/
 */

class Solution {
public:
    int lengthOfLastWord(string s) {
    stringstream ss(s);
    string w;
    vector<string> ws;

    while (ss >> w) {
        ws.push_back(w);
    }
         return   ws[ws.size()-1].size();
        
        
    }
};
