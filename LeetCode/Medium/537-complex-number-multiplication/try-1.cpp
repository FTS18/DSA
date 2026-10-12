/*
 * Problem #537: Complex Number Multiplication
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 22:31:46
 * Link: https://leetcode.com/problems/complex-number-multiplication/
 */

class Solution {
public:
    string complexNumberMultiply(string s1, string s2) {
        int k1=0,k2=0;
        for(int i=0;i<s1.size();i++)if(s1[i]=='+'){k1=i;break;}
        for(int i=0;i<s2.size();i++)if(s2[i]=='+'){k2=i;break;}
        int a=stoi(s1.substr(0,k1));
        int b=stoi(s1.substr(k1+1,s1.size()-k1-2));
        int c=stoi(s2.substr(0,k2));
        int d=stoi(s2.substr(k2+1,s2.size()-k2-2));
        return to_string(a*c-b*d)+"+"+to_string(a*d+b*c)+"i";
    }
};
