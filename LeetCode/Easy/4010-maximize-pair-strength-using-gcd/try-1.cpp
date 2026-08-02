/*
 * Problem #4010: Maximize Pair Strength Using GCD
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/08/2026, 15:55:33
 * Link: https://leetcode.com/problems/maximize-pair-strength-using-gcd/
 */

class Solution{
public:
    long long maxPairStrength(vector<int>&nums){
        long long m=0,a,b,g;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                a=nums[i];
                b=nums[j];
                g=gcd(a,b);
                m=max(m,(a*b)/(g*g));
            }
        }
        return m;
    }
};
