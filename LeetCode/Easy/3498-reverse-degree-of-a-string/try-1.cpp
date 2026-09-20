/*
 * Problem #3498: Reverse Degree of a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 00:21:50
 * Link: https://leetcode.com/problems/reverse-degree-of-a-string/
 */

class Solution {
public:
    int reverseDegree(string s) {
        int t=0,i=1;
        for(char c:s){
            int x=26-(c-'a');
            t+=x*i,i++;
        }return t;
    }
};
