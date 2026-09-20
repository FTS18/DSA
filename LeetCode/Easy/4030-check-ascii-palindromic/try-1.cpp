/*
 * Problem #4030: Check ASCII Palindromic
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/09/2026, 06:02:21
 * Link: https://leetcode.com/problems/check-ascii-palindromic/
 */

class Solution {
public:
    bool isPalindromic(string s) {
        string x="",y;
        for(char c:s){
            int v=(char)c;
            y="";
            for(int i=0;i<8;i++)y+=(v%2==0?'1':'0'),v/=2;
            x+=y;
        }int l=0,r=x.size()-1;
        while(l<r)if(x[l++]!=x[r--])return false;
        return true;
    }
};
