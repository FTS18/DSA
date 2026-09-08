/*
 * Problem #3194: Minimum Average of Smallest and Largest Elements
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/09/2026, 11:58:18
 * Link: https://leetcode.com/problems/minimum-average-of-smallest-and-largest-elements/
 */

class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int j=nums.size()-1;
        double m=INT_MAX;
        for (int i=0;i<=j;i++,j--)m=min(m,(nums[i]+nums[j])/2.0);
        return m;
    }
};
