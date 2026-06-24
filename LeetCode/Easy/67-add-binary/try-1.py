/*
 * Problem #67: Add Binary
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 26/05/2025, 02:26:11
 * Link: https://leetcode.com/problems/add-binary/
 */

class Solution:
    def addBinary(self, a: str, b: str) -> str:
        c = int("0b" + a, 2) + int("0b" + b, 2)
        return bin(c)[2:]

