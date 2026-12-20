/*
 * Problem #435: Non-overlapping Intervals
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/12/2026, 18:41:31
 * Link: https://leetcode.com/problems/non-overlapping-intervals/
 */

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        for(auto& v:intervals)swap(v[0],v[1]);
        sort(intervals.begin(),intervals.end());
        int r=0,l=intervals[0][0];
        for(int i=1;i<intervals.size();i++)(intervals[i][1]<l)?r++:l=intervals[i][0];
        return r;
    }
};
