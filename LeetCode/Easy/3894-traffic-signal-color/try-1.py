/*
 * Problem #3894: Traffic Signal Color
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: python3
 * Date: 27/12/2026, 21:44:35
 * Link: https://leetcode.com/problems/traffic-signal-color/
 */

class Solution:
    def trafficSignal(self, t: int) -> str:
        if t==0:return "Green"
        if t==30:return "Orange"
        if 30<t<=90:return "Red"
        return "Invalid"
