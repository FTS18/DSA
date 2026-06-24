/*
 * Problem #28: Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 11/01/2026, 23:37:12
 * Link: https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
 */

class Solution:
    def strStr(self, haystack: str, needle: str) -> int:
        if needle in haystack:
            return haystack.find(needle)
        else:
            return -1
        
