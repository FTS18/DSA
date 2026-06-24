/*
 * Problem #169: Majority Element
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 02:17:59
 * Link: https://leetcode.com/problems/majority-element/
 */

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>m;
        int ans;
        int c=0;
        for(auto i:nums){
            m[i]++;
            c+=1;
        }
        for(auto j:m){
            if(j.second>c/2.0){
                cout<< j.second;
                ans= j.first;
            };
        }return ans;
    }
};
