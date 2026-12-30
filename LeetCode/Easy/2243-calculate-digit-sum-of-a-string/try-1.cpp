/*
 * Problem #2243: Calculate Digit Sum of a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/12/2026, 18:12:43
 * Link: https://leetcode.com/problems/calculate-digit-sum-of-a-string/
 */

class Solution {
public:
    int digsum(string p){
        int sum=0;
        for(int i=0;i<p.size();i++)sum+=p[i]-'0';
        return sum;
    }
    string digitSum(string s,int k){
        while(s.size()>k){
            string t;
            for(int i=0;i<s.size();i+=k)t+=to_string(digsum(s.substr(i,k)));
            s=t;
        }
        return s;
    }
};
