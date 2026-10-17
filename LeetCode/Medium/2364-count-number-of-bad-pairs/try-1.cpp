/*
 * Problem #2364: Count Number of Bad Pairs
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/10/2026, 06:09:54
 * Link: https://leetcode.com/problems/count-number-of-bad-pairs/
 */

class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
     unordered_map<int,int>m;
     long long t=nums.size()*(nums.size()-1)/2;
     long long g=0;
     for(int i=0;i<nums.size();i++){int z=nums[i]-i;
     g+=m[z],m[z]++;}
    return t-g;
    }
};

