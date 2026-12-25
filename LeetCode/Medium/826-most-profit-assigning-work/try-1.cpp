/*
 * Problem #826: Most Profit Assigning Work
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 07:02:41
 * Link: https://leetcode.com/problems/most-profit-assigning-work/
 */

class Solution {
public:
    int maxProfitAssignment(vector<int>& d, vector<int>& p, vector<int>& w) {
        vector<pair<int,int>>v;
        int b=0,ans=0,i=0;
        for(int j=0;j<d.size();j++)v.push_back({d[j],p[j]});
        sort(v.begin(),v.end());
        sort(w.begin(),w.end());
        for(int x:w){
            while(i<d.size()&& v[i].first<=x)b=max(b,v[i].second),i++;
            ans+=b;
        }return ans;
    }
};
