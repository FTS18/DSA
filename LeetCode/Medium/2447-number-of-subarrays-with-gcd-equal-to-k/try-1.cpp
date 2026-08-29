/*
 * Problem #2447: Number of Subarrays With GCD Equal to K
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 13:13:26
 * Link: https://leetcode.com/problems/number-of-subarrays-with-gcd-equal-to-k/
 */

class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int g=0;
            for(int j=i;j<nums.size();j++){
                g=gcd(g,nums[j]);
                if(g==k) ans++;
                if(g<k) break;
            }
        }
        return ans;
    }
};
