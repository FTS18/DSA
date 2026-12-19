/*
 * Problem #213: House Robber II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 19/12/2026, 04:15:24
 * Link: https://leetcode.com/problems/house-robber-ii/
 */

class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        int a=0,b=0,c;
        for(int i=0;i<n-1;i++)c=max(a+nums[i],b),a=b,b=c;
        int x=b;
        a=0,b=0;
        for(int i=1;i<n;i++)c=max(a+nums[i],b),a=b,b=c;
        return max(x,b);
    }
};
