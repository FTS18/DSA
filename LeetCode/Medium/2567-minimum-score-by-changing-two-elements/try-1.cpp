/*
 * Problem #2567: Minimum Score by Changing Two Elements
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/11/2026, 22:06:30
 * Link: https://leetcode.com/problems/minimum-score-by-changing-two-elements/
 */

class Solution {
public:
    int minimizeSum(vector<int>& nums){
        sort(nums.begin(),nums.end());
        return min(nums[nums.size()-1]-nums[2],min(nums[nums.size()-2]-nums[1],nums[nums.size()-3]-nums[0]));
    }
};
