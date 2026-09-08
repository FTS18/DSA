/*
 * Problem #520: Detect Capital
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 06/09/2026, 05:14:03
 * Link: https://leetcode.com/problems/detect-capital/
 */

class Solution {
public:
    bool detectCapitalUse(string word) {
        int c=0;
        for(char x:word)if(isupper(x))c++;
        if(c==0)return true;
        if(c==word.size())return true;
        if(c==1 && isupper(word[0]))return true;
        return false;
    }
};
