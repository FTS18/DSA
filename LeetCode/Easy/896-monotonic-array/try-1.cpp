/*
 * Problem #896: Monotonic Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/01/2026, 15:54:29
 * Link: https://leetcode.com/problems/monotonic-array/
 */

class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int d = 0;

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] < nums[i + 1]) {
                if (d < 0) { 
                    return false;
                }d++;
            } else if (nums[i] > nums[i + 1]) {
                if (d > 0) {
                    return false; 
                }d--;
            }
        }
        return true;
    }
};

