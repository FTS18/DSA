/*
 * Problem #1200: Minimum Absolute Difference
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/08/2026, 07:31:17
 * Link: https://leetcode.com/problems/minimum-absolute-difference/
 */

class Solution{
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& a){
        sort(a.begin(),a.end());
        vector<vector<int>> ans;
        int d=INT_MAX;
        for(int i=0;i<a.size()-1;i++){
            int x=a[i+1]-a[i];
            if(x<=d){
                if(x<d){
                    ans={};
                    d=x;
                }
                ans.push_back({a[i],a[i+1]});
            }
        }
        return ans;
    }
};
