/*
 * Problem #788: Rotated Digits
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 27/12/2026, 04:49:04
 * Link: https://leetcode.com/problems/rotated-digits/
 */

class Solution {
public:
    bool ok(int n){
        bool y=false;
        for(n;n>0;n/=10){
            int d=n%10;
            if(d==3||d==4||d==7)return false;
            if(d==2||d==5||d==6||d==9)y=true;
        }
        return y;
    }
    int rotatedDigits(int n) {
        int c=0;
        for(int i=1;i<=n;i++)if(ok(i))c++;
        return c;
    }
};
