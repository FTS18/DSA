/*
 * Problem #2470: Number of Subarrays With LCM Equal to K
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 13:13:58
 * Link: https://leetcode.com/problems/number-of-subarrays-with-lcm-equal-to-k/
 */

class Solution {
public:
    int subarrayLCM(vector<int>& nums, int k) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            long long l=1;
            for(int j=i;j<nums.size();j++){
                l=lcm(l,(long long)nums[j]);
                if(l==k) ans++;
                if(l>k) break;
            }
        }
        return ans;
    }
};
