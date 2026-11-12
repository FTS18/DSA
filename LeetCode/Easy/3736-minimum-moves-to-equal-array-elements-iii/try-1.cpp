/*
 * Problem #3736: Minimum Moves to Equal Array Elements III
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/11/2026, 05:29:39
 * Link: https://leetcode.com/problems/minimum-moves-to-equal-array-elements-iii/
 */

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int v=*max_element(nums.begin(), nums.end());
        int m=0;
        for (int x:nums)m+=(v-x);
        return m;
    }
};
