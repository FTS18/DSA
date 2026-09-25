/*
 * Problem #345: Reverse Vowels of a String
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 24/09/2026, 05:30:41
 * Link: https://leetcode.com/problems/reverse-vowels-of-a-string/
 */

class Solution {
public:
    bool vowel(char c) {
        return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
               c=='A'||c=='E'||c=='I'||c=='O'||c=='U';
    }
    string reverseVowels(string s) {
        int i=0,j=s.size()-1;
        while(i<j){
            if(!vowel(s[i])) i++;
            else if(!vowel(s[j])) j--;
            else{
                swap(s[i],s[j]);
                i++,j--;
            }
        }
        return s;
    }
};
