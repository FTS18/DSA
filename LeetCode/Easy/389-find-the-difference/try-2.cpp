/*
 * Problem #389: Find the Difference
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 04:33:48
 * Link: https://leetcode.com/problems/find-the-difference/
 */

class Solution {
public:
    char findTheDifference(string s, string t) {
        char x=0;
        for(auto i:s) x^=i;
        for(auto i:t) x^=i;
        return x;
    }
};
