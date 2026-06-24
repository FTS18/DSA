/*
 * Problem #2942: Find Words Containing Character
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 26/05/2025, 02:39:07
 * Link: https://leetcode.com/problems/find-words-containing-character/
 */

class Solution:
    def findWordsContaining(self, words: List[str], x: str) -> List[int]:
        l = []
        for i in range(len(words)):
            if x in words[i]:
                l.append(i)
        return l

