/*
 * Problem #20: Valid Parentheses
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/10/2026, 03:52:44
 * Link: https://leetcode.com/problems/valid-parentheses/
 */

class Solution {
public:
    bool isValid(string st) {
        stack<char>s;
        for(char c:st){
            if((c=='('||c=='{'||c=='['))s.push(c);
            else{
                if(s.empty())return false;
                char t=s.top();
                s.pop();
                if(c==')'&&t!='('||c=='}'&&t!='{'||c==']'&&t!='[')return false;
            }
        }bool f=s.empty();
        return f;
    }
};
