/*
 * Problem #867: Transpose Matrix
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 23/01/2026, 02:20:11
 * Link: https://leetcode.com/problems/transpose-matrix/
 */

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& nums) {
        vector<vector<int>> res(nums[0].size(), vector<int>(nums.size()));
        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums[0].size(); j++) {
                res[j][i] = nums[i][j];
            }
        }
        return res;
    }
};

