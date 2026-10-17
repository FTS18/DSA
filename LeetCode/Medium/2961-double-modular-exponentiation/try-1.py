/*
 * Problem #2961: Double Modular Exponentiation
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 21/09/2026, 00:29:43
 * Link: https://leetcode.com/problems/double-modular-exponentiation/
 */

class Solution:
    def getGoodIndices(self, var: List[List[int]], t: int) -> List[int]:
        s=[]
        for i in range(len(var)):
            a=var[i][0]
            b=var[i][1]
            c=var[i][2]
            m=var[i][3]
            if pow(pow(a,b,10),c,m)==t:
                s.append(i)
        return s
