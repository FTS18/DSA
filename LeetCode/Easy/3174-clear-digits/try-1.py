/*
 * Problem #3174: Clear Digits
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 22/05/2025, 22:04:48
 * Link: https://leetcode.com/problems/clear-digits/
 */

class Solution:
    def clearDigits(self, s: str) -> str:
        r = []
        for c in s:
            if c.isdigit():
                if r:
                    r.pop()
            else:
                r.append(c)
        return ''.join(r)

