/*
 * Problem #1611: Minimum One Bit Operations to Make Integers Zero
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 12:28:59
 * Link: https://leetcode.com/problems/minimum-one-bit-operations-to-make-integers-zero/
 */

class Solution {
public:
    int minimumOneBitOperations(int n) {
        int r=0;
        while(n>0){
            r^=n;
            n/=2;
        }return r;
    }
};
