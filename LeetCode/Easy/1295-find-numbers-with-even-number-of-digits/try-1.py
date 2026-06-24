/*
 * Problem #1295: Find Numbers with Even Number of Digits
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 26/05/2025, 12:24:13
 * Link: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
 */

class Solution:
    def findNumbers(self, nums: List[int]) -> int:
        c = 0
        for i in nums:
            if len(str(i)) % 2 == 0:
                c += 1
        return c

