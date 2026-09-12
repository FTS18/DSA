/*
 * Problem #56: Merge Intervals
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 03:20:45
 * Link: https://leetcode.com/problems/merge-intervals/
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=ans[ans.size()-1][1])ans[ans.size()-1][1]=max(intervals[i][1],ans[ans.size()-1][1]);
            else ans.push_back(intervals[i]);
        }return ans;
    }
};
