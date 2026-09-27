/*
 * Problem #1190: Reverse Substrings Between Each Pair of Parentheses
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/09/2026, 07:50:41
 * Link: https://leetcode.com/problems/reverse-substrings-between-each-pair-of-parentheses/
 */

class Solution {
public:
    int i=0;
    string reverseParentheses(string s){
        string t="";
        while(i<s.size()){
            if(s[i]=='('){
                i++;
                string j=reverseParentheses(s);
                reverse(j.begin(),j.end());
                t+=j;
            }else if(s[i]==')'){
                i++;return t;
            }
            else t+=s[i],i++;
        }return t;
    }
};
