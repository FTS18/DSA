/*
 * Problem #90: Subsets II
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 25/12/2026, 16:22:29
 * Link: https://leetcode.com/problems/subsets-ii/
 */

class Solution{
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums){
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans={{}};
        for(int num:nums){
            int n=ans.size();
            for(int i=0;i<n;i++){
                vector<int>v=ans[i];
                v.push_back(num);
                if(find(ans.begin(),ans.end(),v)==ans.end())ans.push_back(v);
            }
        }
        return ans;
    }
};
