/*
 * Problem #357: Count Numbers with Unique Digits
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/06/2026, 00:20:13
 * Link: https://leetcode.com/problems/count-numbers-with-unique-digits/
 */

class Solution {
public:
    int f(int x) {
        return countNumbersWithUniqueDigits(x);
    }
    int countNumbersWithUniqueDigits(int n) {
        static vector<int> v={1,10,91,0,0,0,0,0,0};
        if(n==0)return 1;
        if(v[n]!=0)return v[n];
        if(n==3)v[n]=f(2)+(9*9*8);
        if(n==4)v[n]=f(3)+(9*9*8*7);
        if(n==5)v[n]=f(4)+(9*9*8*7*6);
        if(n==6)v[n]=f(5)+(9*9*8*7*6*5);
        if(n==7)v[n]=f(6)+(9*9*8*7*6*5*4);
        if(n==8)v[n]=f(7)+(9*9*8*7*6*5*4*3);
        return v[n];
    }
};
