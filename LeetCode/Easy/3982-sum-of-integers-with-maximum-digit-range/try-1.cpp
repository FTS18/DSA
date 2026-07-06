/*
 * Problem #3982: Sum of Integers with Maximum Digit Range
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 06/07/2026, 01:09:06
 * Link: https://leetcode.com/problems/sum-of-integers-with-maximum-digit-range/
 */

class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int mx=-1,ans=0;
        for(int n:nums){
            int t=n,nd=9,xd=0;
            while(t>0){
                nd=min(nd,t%10);
                xd=max(xd,t%10);
                t/=10;
            }
            int c=xd-nd;
            if(c>mx){mx=c;ans=n;}
            else if(c==mx)ans+=n;
        }
        return ans;
    }
};
