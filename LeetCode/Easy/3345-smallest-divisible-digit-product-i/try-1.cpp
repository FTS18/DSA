/*
 * Problem #3345: Smallest Divisible Digit Product I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 16:01:59
 * Link: https://leetcode.com/problems/smallest-divisible-digit-product-i/
 */

class Solution {
public:
    int smallestNumber(int n,int t) {
        for(int i=n;i<=100;i++){
            int p=1;
            for(int x=i;x>0;x/=10)p*=x%10;
            if(p%t==0) return i;
        }
        return -1;
    }
};
