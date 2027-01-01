/*
 * Problem #3370: Smallest Number With All Set Bits
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/01/2027, 05:28:08
 * Link: https://leetcode.com/problems/smallest-number-with-all-set-bits/
 */

class Solution {
public:
    int smallestNumber(int n) {
        int x=1;
        while(x<=n)x*=2;
        return x-1;
    }
};
