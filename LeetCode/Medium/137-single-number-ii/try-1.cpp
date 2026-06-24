/*
 * Problem #137: Single Number II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 02:05:04
 * Link: https://leetcode.com/problems/single-number-ii/
 */

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> m;
        int ans=-1;
        for(auto i: nums){
            m[i]++;
        }for(auto j: m){
            if(j.second==1){
                ans=j.first;
            }
        }return ans;
    }
};
