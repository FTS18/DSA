/*
 * Problem #1679: Max Number of K-Sum Pairs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 18:55:20
 * Link: https://leetcode.com/problems/max-number-of-k-sum-pairs/
 */

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int i=0,j=nums.size()-1;
        int m=0;
        while(i<j){
            int s=nums[i]+nums[j];
            if(s==k)m++,i++,j--;
            else if(s<k)i++;
            else j--;
        }return m;
    }
};
