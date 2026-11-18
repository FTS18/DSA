/*
 * Problem #32: Longest Valid Parentheses
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/11/2026, 05:02:49
 * Link: https://leetcode.com/problems/longest-valid-parentheses/
 */

class Solution {
public:
    int longestValidParentheses(string s) {
        int o=0,c=0,ans=0;
        for(int i=0;i<s.length();i++){
            (s[i]=='(')?o++:c++;
            if(o==c)ans=max(ans,o+c);
            else if(c>o)o=c=0;
        }o=0,c=0;
        for(int i=s.length()-1;i>=0;i--){
            (s[i]=='(')?o++:c++;
            if(o==c)ans=max(ans,o+c);
            else if(o>c)o=c=0;
        }return ans;
    }
};
