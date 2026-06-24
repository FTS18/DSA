/*
 * Problem #2956: Find Common Elements Between Two Arrays
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 16/01/2026, 15:59:12
 * Link: https://leetcode.com/problems/find-common-elements-between-two-arrays/
 */

class Solution:
    def findIntersectionValues(self, nums1: List[int], nums2: List[int]) -> List[int]:
        c1,c2=0,0
        for i in range(len(nums1)):
            if nums1[i] in nums2:
                c1+=1
        for j in range(len(nums2)):
            if nums2[j] in nums1:
                c2+=1
        l=[]
        l.append(c1)
        l.append(c2)
        return l
