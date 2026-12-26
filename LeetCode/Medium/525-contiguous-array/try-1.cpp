/*
 * Problem #525: Contiguous Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/12/2026, 11:29:32
 * Link: https://leetcode.com/problems/contiguous-array/
 */

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int s=0,ml=0;
        unordered_map<int,int>m{{0,-1}};
        for(int i=0;i<nums.size();i++){
            s+=nums[i]*2-1;
            if(m.find(s)!=m.end()){
                ml=max(ml,i-m[s]);
            }else m[s]=i;
        }return ml;
    }
};
