/*
 * Problem #227: Basic Calculator II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 05:27:56
 * Link: https://leetcode.com/problems/basic-calculator-ii/
 */

class Solution {
public:
    int calculate(string s) {
        vector<int> a;
        long long num=0;
        char op='+';
        for(int i=0;i<=s.size();i++){
            if(i<s.size()&&isdigit(s[i]))num=num*10+s[i]-'0';
            else if(i==s.size()||s[i]!=' '){
                if(op=='+')a.push_back(num);
                if(op=='-')a.push_back(-num);
                if(op=='*')a.back()*=num;
                if(op=='/')a.back()/=num;
                num=0;
                if(i<s.size())op=s[i];
            }
        }
        int c=0;
        for(auto x:a) c+=x;
        return c;
    }
};
