/*
 * Problem #3582: Generate Tag for Video Caption
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 21/01/2026, 16:18:28
 * Link: https://leetcode.com/problems/generate-tag-for-video-caption/
 */

class Solution:
    def generateTag(self, caption: str) -> str:
        c = caption.split()
        if len(c) == 0:
            return "#"
        l = ""
        for i in range(len(c)):
            if i == 0:
                l = "#" + c[0].lower()
            else:
                l += c[i].capitalize()
        return l[:100]

