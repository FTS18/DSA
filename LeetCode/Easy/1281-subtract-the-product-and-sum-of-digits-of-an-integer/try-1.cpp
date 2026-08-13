/*
 * Problem #1281: Subtract the Product and Sum of Digits of an Integer
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/08/2026, 00:05:06
 * Link: https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/
 */

class Solution {
public:
    int subtractProductAndSum(int n) {
        int s=0,p=1;
        while(n)s+=n%10,p*=n%10,n/=10;
        return p-s;
    }
};
