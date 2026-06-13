/*
 * Problem #3940: Limit Occurrences in Sorted Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/06/2026, 06:04:01
 * Link: https://leetcode.com/problems/limit-occurrences-in-sorted-array/
 */

class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        vector<int>v;
        int c=0;unordered_map<int, int> m;
        for (int i : nums) {
            m[i]++;
        if(m[i]<=k){
            v.push_back(i);
        }}return v;
    }
};
