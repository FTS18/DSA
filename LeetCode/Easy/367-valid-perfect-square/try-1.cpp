/*
 * Problem #367: Valid Perfect Square
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 04:16:43
 * Link: https://leetcode.com/problems/valid-perfect-square/
 */

class Solution {
public:
    bool isPerfectSquare(int num) {
        long long l=1,r=num;
        while(l<=r){
            long long m=l+(r-l)/2;
            long long s=m*m;
            if(s==num)return true;
            else if(s<num)l=m+1;
            else r=m-1;
        }return false;
    }
};
