/*
 * Problem #191: Number of 1 Bits
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/08/2026, 22:58:33
 * Link: https://leetcode.com/problems/number-of-1-bits/
 */

class Solution {
public:
    int hammingWeight(int n) {
        int c=0;
        while(n){
            if(n%2==1) c++;
            n/=2;
        }return c;
    }
};
