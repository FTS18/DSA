/*
 * Problem #231: Power of Two
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 23/01/2026, 01:36:54
 * Link: https://leetcode.com/problems/power-of-two/
 */

class Solution {
public:
    bool isPowerOfTwo(int n) {
      if(n<=0) return false;
      return (n & (n-1))==0;
    }
};
