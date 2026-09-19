/*
 * Problem #15: 3Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 19/09/2026, 01:32:25
 * Link: https://leetcode.com/problems/3sum/
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> st;
        for(int i=0;i<nums.size()-2;i++){
            int j=i+1,k=nums.size()-1;
            while(j<k){
                int s=nums[i]+nums[j]+nums[k];
                if(s<0) j++;
                else if(s>0) k--;
                else st.insert({nums[i],nums[j],nums[k]}),j++,k--;
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};
