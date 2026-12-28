/*
 * Problem #140: Word Break II
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 28/12/2026, 04:31:01
 * Link: https://leetcode.com/problems/word-break-ii/
 */

class Solution:
    def wordBreak(self, s: str, wordDict: list[str]) -> list[str]:
        w=set(wordDict)
        ans,path=[],[]
        def backtrack(start:int):
            if start==len(s):
                ans.append(" ".join(path))
                return
            word=""
            for i in range(start,len(s)):
                word+=s[i]
                if word in w:
                    path.append(word)
                    backtrack(i+1)
                    path.pop()
        backtrack(0)
        return ans
