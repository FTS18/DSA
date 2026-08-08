/*
 * Problem #3731: Find Missing Elements
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 05/08/2026, 22:23:57
 * Link: https://leetcode.com/problems/find-missing-elements/
 */

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        bool v[101]={};
        int a=101,b=0;
        for(int x:nums){
            v[x]=1;
            if(x<a)a=x;
            if(x>b)b=x;
        }
        vector<int> ans;
        for(int i=a+1;i<b;i++)if(!v[i])ans.push_back(i);
        return ans;
    }
};
