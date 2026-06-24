/*
 * Problem #66: Plus One
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 02/08/2025, 20:28:03
 * Link: https://leetcode.com/problems/plus-one/
 */

class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        s = ""
        for d in digits:
            s += str(d)
        num = int(s)
        num += 1
        result = []
        for ch in str(num):
            result.append(int(ch))
        return result

