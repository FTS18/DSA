/*
 * Problem #2785: Sort Vowels in a String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 04:27:55
 * Link: https://leetcode.com/problems/sort-vowels-in-a-string/
 */

class Solution {
    bool isv(char c){return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U';}
public:
    string sortVowels(string s) {
        vector<char>v;
        int j=0;
        for(char c:s)if(isv(c))v.push_back(c);
        sort(v.begin(),v.end());
        for(int i=0;i<s.length();i++)if(isv(s[i]))s[i]=v[j],j++;
        return s;
    }
};
