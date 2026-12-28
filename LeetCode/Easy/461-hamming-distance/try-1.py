/*
 * Problem #461: Hamming Distance
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 28/12/2026, 09:32:25
 * Link: https://leetcode.com/problems/hamming-distance/
 */

class Solution:
    def hammingDistance(self, x: int, y: int) -> int:
        return bin(x^y).count("1")
