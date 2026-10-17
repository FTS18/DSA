/*
 * Problem #1456: Maximum Number of Vowels in a Substring of Given Length
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 01:28:40
 * Link: https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/
 */

class Solution {
public:
    bool v(char c) {
        return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
    }
    int maxVowels(string s, int k) {
        int c=0;
        for(int i=0;i<k;i++){
            if(v(s[i]))c++;
        }int mx=c;        
        for(int i=k;i<s.size();i++){
            if(v(s[i]))c++;
            if(v(s[i-k]))c--;
            mx=max(mx,c);
        }return mx;
    }
};
