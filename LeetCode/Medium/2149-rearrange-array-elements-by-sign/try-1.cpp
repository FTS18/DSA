/*
 * Problem #2149: Rearrange Array Elements by Sign
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 23:46:57
 * Link: https://leetcode.com/problems/rearrange-array-elements-by-sign/
 */

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>p,n,v(nums.size());
        for(auto i:nums)(i>0)?p.push_back(i):n.push_back(i);
        for(int i=0;i<nums.size();i++){
            v[i]=(i%2==0)?p[i/2]:n[i/2];
        }return v;
    }
};
