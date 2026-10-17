/*
 * Problem #3867: Sum of GCD of Formed Pairs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/10/2026, 06:23:04
 * Link: https://leetcode.com/problems/sum-of-gcd-of-formed-pairs/
 */

class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int>p(nums.size());int m=0;
        for(int i=0;i<nums.size();i++)m=max(m,nums[i]),p[i]=gcd(m,nums[i]);
        sort(p.begin(),p.end());
        long  t=0,l=0,r=nums.size()-1;
        while(l<r)t+=gcd(p[l],p[r]),l++,r--;
      return t;
    }
};
