/*
 * Problem #7: Reverse Integer
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 12/06/2025, 03:09:56
 * Link: https://leetcode.com/problems/reverse-integer/
 */

class Solution:
    def reverse(self, x: int) -> int:
        n = x < 0
        x = abs(x)
        r = int(str(x)[::-1])
        if n:
            r = -r
        m = 1 << 31  
        return r if -m <= r < m else 0

