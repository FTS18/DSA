/*
 * Problem #1509: Minimum Difference Between Largest and Smallest Value in Three Moves
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 19/09/2026, 02:18:59
 * Link: https://leetcode.com/problems/minimum-difference-between-largest-and-smallest-value-in-three-moves/
 */

class Solution {
public:
    int minDifference(vector<int>& nums) {
        if(nums.size()<5) return 0;
        sort(nums.begin(),nums.end());
        return min({nums[nums.size()-4]-nums[0],nums[nums.size()-3]-nums[1],nums[nums.size()-2]-nums[2],nums[nums.size()-1]-nums[3]});
    }
};
