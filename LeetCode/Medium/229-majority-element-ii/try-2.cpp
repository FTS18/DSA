/*
 * Problem #229: Majority Element II
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 04:07:04
 * Link: https://leetcode.com/problems/majority-element-ii/
 */

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>m;
        vector<int> ans;
        int c=0;
        for(int i:nums){
            m[i]++;
            c+=1;
        }
        for(auto j:m){
            if(j.second>c/3){
                ans.push_back(j.first);
            };
        }return ans;
    }
};
