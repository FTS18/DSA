/*
 * Problem #557: Reverse Words in a String III
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/01/2026, 00:08:36
 * Link: https://leetcode.com/problems/reverse-words-in-a-string-iii/
 */

class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string w;
        vector<string>v;

            s="";
        while (ss >> w) {
            int l=0,r=w.size()-1;
            while(l<r){
                swap(w[l++],w[r--]);
            } s+=w+" ";
        }
     s.pop_back();
     return s;
    }
};
