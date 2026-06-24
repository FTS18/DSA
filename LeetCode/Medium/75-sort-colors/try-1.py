/*
 * Problem #75: Sort Colors
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 20/05/2025, 00:26:56
 * Link: https://leetcode.com/problems/sort-colors/
 */

class Solution:
    def sortColors(self, nums: List[int]) -> None:
        p=nums.count(0)
        q=nums.count(1)
        r=nums.count(2)
        nums.clear()
        num="0"*p+"1"*q+"2"*r
        for i in num:
            nums.append(int(i))
