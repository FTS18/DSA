/*
 * Problem #476: Number Complement
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/07/2026, 02:54:20
 * Link: https://leetcode.com/problems/number-complement/
 */

class Solution {
public:
    int findComplement(int n) {
        long long a=0,m=1;
        int r,f;
        while(n>0){
            r=n%2;
            n/=2;
            f=1-r;
            a+=f*m;
            m*=2;
        }return a;
    }
};
