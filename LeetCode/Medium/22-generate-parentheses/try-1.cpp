/*
 * Problem #22: Generate Parentheses
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 14/11/2026, 02:46:40
 * Link: https://leetcode.com/problems/generate-parentheses/
 */

class Solution {
public:
    vector<string>ans;
    void solve(string s,int n,int o, int c){
        if(s.length()==2*n){
            ans.push_back(s);
            return;
        }if(o<n)s.push_back('('),solve(s,n,o+1,c),s.pop_back();
        if(c<o)s.push_back(')'),solve(s,n,o,c+1),s.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        string s="";
        int o=0,c=0;
        solve(s,n,o,c);
        return ans;
    }
};
