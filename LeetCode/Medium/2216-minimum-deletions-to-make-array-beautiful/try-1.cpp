/*
 * Problem #2216: Minimum Deletions to Make Array Beautiful
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/09/2026, 12:23:55
 * Link: https://leetcode.com/problems/minimum-deletions-to-make-array-beautiful/
 */

class Solution {
public:
    int minDeletion(vector<int>& nums){
        int ans=0,i=0;
        while(i<nums.size()-1)(nums[i]==nums[i+1])?(ans++,i++):i+=2;
        if((nums.size()-ans)%2==1)ans++;
        return ans;
    }
};
