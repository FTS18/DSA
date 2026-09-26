/*
 * Problem #345: Reverse Vowels of a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/09/2026, 05:26:41
 * Link: https://leetcode.com/problems/reverse-vowels-of-a-string/
 */

class Solution {
public:
    bool isVowel(char c) {
        return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
               c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
    }
    string reverseVowels(string s) {
        int i=0,j=s.size()-1;
        while(i<j) {
            while(i<j&&!isVowel(s[i])) i++;
            while(i<j&&!isVowel(s[j])) j--;
            swap(s[i],s[j]);
            i++;
            j--;
        }
        return s;
    }
};
