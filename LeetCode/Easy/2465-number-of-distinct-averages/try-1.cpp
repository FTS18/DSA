/*
 * Problem #2465: Number of Distinct Averages
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 04:38:26
 * Link: https://leetcode.com/problems/number-of-distinct-averages/
 */

class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        unordered_set<double> s;
        int l=0,r=nums.size()-1;
        while(l<r)s.insert((nums[l]+nums[r])/2.0),l++,r--;
        return s.size();
    }
};
