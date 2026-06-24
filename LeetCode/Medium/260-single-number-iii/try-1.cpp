/*
 * Problem #260: Single Number III
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/02/2026, 15:36:13
 * Link: https://leetcode.com/problems/single-number-iii/
 */

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> v;
        unordered_map<int,int>m;
        for(int i :nums){
            m[i]++;
            }for(auto i:m){if (i.second==1){
                v.push_back(i.first);
            }
        }return v;
    }
};
