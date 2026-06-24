/*
 * Problem #287: Find the Duplicate Number
 * Difficulty: Medium
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 16/01/2026, 19:02:11
 * Link: https://leetcode.com/problems/find-the-duplicate-number/
 */

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int c;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[0] == nums[nums[0]]) {
                c=nums[0];
            } else {
                swap(nums[0], nums[nums[0]]);
                c=-1;
            }
        }
        return c;
    }
};

