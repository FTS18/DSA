/*
 * Problem #169: Majority Element
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 02:19:02
 * Link: https://leetcode.com/problems/majority-element/
 */

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>m;
        int ans;
        int c=0;
        for(int i:nums){
            m[i]++;
            c+=1;
        }
        for(auto j:m){
            if(j.second>c/2){
                ans=j.first;
            };
        }return ans;
    }
};
