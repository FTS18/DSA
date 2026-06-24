/*
 * Problem #27: Remove Element
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 22/05/2025, 21:45:33
 * Link: https://leetcode.com/problems/remove-element/
 */

class Solution:
    def removeElement(self, a: list[int], v: int) -> int:
        i = 0
        for x in a:
            if x != v:
                a[i] = x
                i += 1
        return i

