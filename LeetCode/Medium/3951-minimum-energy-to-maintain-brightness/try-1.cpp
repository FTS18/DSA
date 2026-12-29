/*
 * Problem #3951: Minimum Energy to Maintain Brightness
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/12/2026, 01:08:52
 * Link: https://leetcode.com/problems/minimum-energy-to-maintain-brightness/
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals){
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++)(intervals[i][0]<=ans.back()[1])?(ans.back()[1]=max(intervals[i][1],ans.back()[1])):(ans.push_back(intervals[i]),0);
        return ans;//reused merge code here from megre intervals-56
    }
    long long minEnergy(int n,int brightness,vector<vector<int>>& intervals) {
        vector<vector<int>>v=merge(intervals);
        long long t=0;
        for(auto x:v)t+=x[1]-x[0]+1;
        int b=brightness/3;
        if(brightness%3!=0)b++;
        return t*b;
    }
};
