/*
 * Problem #29: Divide Two Integers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 12/06/2025, 03:19:11
 * Link: https://leetcode.com/problems/divide-two-integers/
 */

class Solution:
    def divide(self, d: int, v: int) -> int:
        if d == -2147483648 and v == -1:
            return 2147483647
        return int(d / v)

