/*
 * Problem #453: Minimum Moves to Equal Array Elements
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 17:48:11
 * Link: https://leetcode.com/problems/minimum-moves-to-equal-array-elements/
 */

class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int s=0;
        for (int i=1;i<nums.size();i++)s+=nums[i]-nums[0];
        return s;
    }
};
