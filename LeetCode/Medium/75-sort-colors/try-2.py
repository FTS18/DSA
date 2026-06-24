/*
 * Problem #75: Sort Colors
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: python3
 * Date: 20/05/2025, 00:27:43
 * Link: https://leetcode.com/problems/sort-colors/
 */

class Solution:
    def sortColors(self, nums: List[int]) -> None:
        p,q,r=nums.count(0),nums.count(1),nums.count(2)
        nums.clear()
        num="0"*p+"1"*q+"2"*r
        for i in num:nums.append(int(i))
