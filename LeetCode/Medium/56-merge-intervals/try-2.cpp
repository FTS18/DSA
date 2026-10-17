/*
 * Problem #56: Merge Intervals
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 03:24:27
 * Link: https://leetcode.com/problems/merge-intervals/
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals){
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++)(intervals[i][0]<=ans.back()[1])?(ans.back()[1]=max(intervals[i][1],ans.back()[1])):(ans.push_back(intervals[i]),0);
        return ans;
    }
};
