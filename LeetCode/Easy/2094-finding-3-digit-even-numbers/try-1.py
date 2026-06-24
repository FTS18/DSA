/*
 * Problem #2094: Finding 3-Digit Even Numbers
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 26/05/2025, 02:34:30
 * Link: https://leetcode.com/problems/finding-3-digit-even-numbers/
 */

class Solution:
    def findEvenNumbers(self, digits):
        res = set()
        n = len(digits)
        
        for i in range(n):
            for j in range(n):
                for k in range(n):
                    if i == j or j == k or i == k:
                        continue
                    a, b, c = digits[i], digits[j], digits[k]
                    if a == 0:
                        continue
                    num = a * 100 + b * 10 + c
                    if num % 2 == 0:
                        res.add(num)
        
        return sorted(res)

