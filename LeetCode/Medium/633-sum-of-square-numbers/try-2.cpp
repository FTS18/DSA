/*
 * Problem #633: Sum of Square Numbers
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 04:26:10
 * Link: https://leetcode.com/problems/sum-of-square-numbers/
 */

class Solution {
public:
    bool judgeSquareSum(int c) {
        long long l=0,r=sqrt(c);
        while(l<=r){
            long long s=l*l+r*r;
            if(s==c)return true;
            else if(s<c)l++;
            else r--;
        }return false;
    }
};
