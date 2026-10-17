/*
 * Problem #18: 4Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/10/2026, 07:56:26
 * Link: https://leetcode.com/problems/4sum/
 */

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int t) {
        sort(nums.begin(),nums.end());
        set<vector<int>>s1;
        int n=nums.size();
        for(int m=0;m<n;m++){
            for(int i=m+1;i<n-2;i++){
                int j=i+1,k=n-1;
                    while(j<k){
                        long long s=(long long)nums[i]+nums[j]+nums[k]+nums[m];
                        if(s<t)j++;
                        else if(s>t)k--;
                        else s1.insert({nums[m],nums[i],nums[j],nums[k]}),j++,k--;
                    }
        }
        }vector<vector<int>>v(s1.begin(),s1.end());
        return v;
    }
};
