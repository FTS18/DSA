/*
 * Problem #2913: Subarrays Distinct Element Sum of Squares I
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/10/2026, 06:20:47
 * Link: https://leetcode.com/problems/subarrays-distinct-element-sum-of-squares-i/
 */

class Solution {
public:
    int sumCounts(vector<int>& nums) {
        unordered_set<int>s;
        int t=0;
        for(int i=0;i<nums.size();i++){
            s={};
         for(int j=i;j<nums.size();j++){
          s.insert(nums[j]);
          t+=s.size()*s.size();
        }   
        }return t;
    }
};
