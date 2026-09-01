/*
 * Problem #2091: Removing Minimum and Maximum From Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/08/2026, 22:44:11
 * Link: https://leetcode.com/problems/removing-minimum-and-maximum-from-array/
 */

class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size(),mn=0,mx=0;
        for(int i=1;i<n;i++){
            if(nums[i]<nums[mn])mn=i;
            if(nums[i]>nums[mx])mx=i;
        }
        int a=mx+1,b=mn+1,c=n-mn,d=n-mx;
        return min({max(a,b),max(c,d),a+c,b+d});
    }
};
