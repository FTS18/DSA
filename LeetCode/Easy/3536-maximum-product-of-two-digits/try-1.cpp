/*
 * Problem #3536: Maximum Product of Two Digits
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 15:52:49
 * Link: https://leetcode.com/problems/maximum-product-of-two-digits/
 */

class Solution {
public:
    int maxProduct(int n) {
        int a=0,b=0;
        while(n>0){
            int d=n%10;
            n/=10;
            if(d>a){
                b=a;a=d;
            }else if(d>b){
                b=d;
            }
        }return a*b;
    }
};
