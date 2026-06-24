/*
 * Problem #3046: Split the Array
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 29/01/2026, 01:03:19
 * Link: https://leetcode.com/problems/split-the-array/
 */

class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        unordered_map<int,int>m;
        for(auto i:nums){
            m[i]++;
        }
        for (auto i:m){
            cout<<i.first<<i.second<<endl;
            if (i.second>2){
                return false;
            }
        }return true;
    }
};
