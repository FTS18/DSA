/*
 * Problem #1695: Maximum Erasure Value
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 18:01:57
 * Link: https://leetcode.com/problems/maximum-erasure-value/
 */

class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int> s;
        int i=0,j=0,c=0,ans=0;
        while(j<nums.size()){
            if(s[nums[j]]!=1){
                s[nums[j]]=1;
                c+=nums[j];
                j++;
                ans=max(ans,c);
            }
            else{
                s[nums[i]]=0;
                c-=nums[i];
                i++;
            }
        }
        return ans;
    }
};
