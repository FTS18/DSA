/*
 * Problem #2580: Count Ways to Group Overlapping Ranges
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/12/2026, 13:39:48
 * Link: https://leetcode.com/problems/count-ways-to-group-overlapping-ranges/
 */

class Solution{
public:
    vector<vector<int>>merge(vector<vector<int>>&intervals){
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=ans.back()[1])ans.back()[1]=max(ans.back()[1],intervals[i][1]);
            else ans.push_back(intervals[i]);
        }
        return ans;
    }
    int countWays(vector<vector<int>>&ranges){
        int mod=1e9+7,k=merge(ranges).size();
        long long ans=1;
        for(int i=0;i<k;i++)ans=(ans*2)%mod;
        return ans;
    }
};
