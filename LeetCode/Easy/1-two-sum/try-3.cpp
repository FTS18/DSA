/*
 * Problem #1: Two Sum
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 08/08/2026, 21:53:22
 * Link: https://leetcode.com/problems/two-sum/
 */

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            int x=target-nums[i];
            if(m.count(x)) return {m[x],i};
            m[nums[i]]=i;
        }return {};
    }
};
