/*
 * Problem #1004: Max Consecutive Ones III
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/12/2026, 08:40:33
 * Link: https://leetcode.com/problems/max-consecutive-ones-iii/
 */

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        int l=0,ans=0;
        for(int r=0;r<nums.size();r++){
            m[nums[r]]++;
            while(m[0]>k)m[nums[l]]--,l++;
            ans=max(r-l+1,ans);
        }return ans;
    }
};
