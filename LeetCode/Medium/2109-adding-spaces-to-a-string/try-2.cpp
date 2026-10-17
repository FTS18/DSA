/*
 * Problem #2109: Adding Spaces to a String
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 10/07/2026, 17:43:23
 * Link: https://leetcode.com/problems/adding-spaces-to-a-string/
 */

class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        int j=0;string t;
        for(int i=0;i<s.size();i++){
            if (j<spaces.size() && i==spaces[j]){
                t+=" ";
                j+=1;
            }t+=s[i];
        }return t;
    }
};
