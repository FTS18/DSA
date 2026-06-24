/*
 * Problem #3633: Earliest Finish Time for Land and Water Rides I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 02/08/2025, 20:16:52
 * Link: https://leetcode.com/problems/earliest-finish-time-for-land-and-water-rides-i/
 */

class Solution:
    def earliestFinishTime(self, landStartTime: List[int], landDuration: List[int], waterStartTime: List[int], waterDuration: List[int]) -> int:
        minFinish = float('inf')

        for i in range(len(landStartTime)):
            for j in range(len(waterStartTime)):
                landStart = landStartTime[i]
                landEnd = landStart + landDuration[i]
                waterStart = max(landEnd, waterStartTime[j])
                waterEnd = waterStart + waterDuration[j]
                minFinish = min(minFinish, waterEnd)
                
                waterStart = waterStartTime[j]
                waterEnd = waterStart + waterDuration[j]
                landStart2 = max(waterEnd, landStartTime[i])
                landEnd2 = landStart2 + landDuration[i]
                minFinish = min(minFinish, landEnd2)

        return minFinish

