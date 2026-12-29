/*
 * Problem #3169: Count Days Without Meetings
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/12/2026, 04:19:41
 * Link: https://leetcode.com/problems/count-days-without-meetings/
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals){
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=ans.back()[1])ans.back()[1]=max(intervals[i][1],ans.back()[1]);
            else ans.push_back(intervals[i]);
        }
        return ans;
    }
    int countDays(int d, vector<vector<int>>& m) {
        vector<vector<int>>v=merge(m);
        long long t=0;
        for(auto x:v)t+=x[1]-x[0]+1;
        return d-t;
    }
};
