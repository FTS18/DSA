/*
 * Problem #58: Length of Last Word
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 22/05/2025, 21:56:09
 * Link: https://leetcode.com/problems/length-of-last-word/
 */

class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        l=[]
        s=s.strip()
        l=s.split(" ")
        return len((l[::-1])[0])
