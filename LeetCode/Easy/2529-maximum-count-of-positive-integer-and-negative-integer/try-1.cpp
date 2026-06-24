/*
 * Problem #2529: Maximum Count of Positive Integer and Negative Integer
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 05/02/2026, 01:18:14
 * Link: https://leetcode.com/problems/maximum-count-of-positive-integer-and-negative-integer/
 */

class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = 0, i = 0;
        for (int x : nums) {
            if (x < 0) n++;
            else if (x > 0) i++;
        }
        return max(n, i);
    }
};

