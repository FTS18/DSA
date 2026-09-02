/*
 * Problem #2679: Sum in a Matrix
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 04:27:47
 * Link: https://leetcode.com/problems/sum-in-a-matrix/
 */

class Solution {
public:
    int matrixSum(vector<vector<int>>& nums) {
        int s=0,mx=0;
        for(auto &r:nums)sort(r.begin(),r.end());
        for(int i=0;i<nums[0].size();i++){
            for(int j=0;j<nums.size();j++)mx=max(mx,nums[j][i]);
            s+=mx;
        }
        return s;
    }
};
