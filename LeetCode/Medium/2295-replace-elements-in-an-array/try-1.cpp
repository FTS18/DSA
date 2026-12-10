/*
 * Problem #2295: Replace Elements in an Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/12/2026, 23:59:29
 * Link: https://leetcode.com/problems/replace-elements-in-an-array/
 */

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++)m[nums[i]]=i;
        for(auto& x:o){
            nums[m[x[0]]]=x[1];
            m[x[1]]=m[x[0]];
        }return nums;
    }
};
