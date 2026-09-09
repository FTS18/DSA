/*
 * Problem #2033: Minimum Operations to Make a Uni-Value Grid
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 06:10:53
 * Link: https://leetcode.com/problems/minimum-operations-to-make-a-uni-value-grid/
 */

class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int> v;
        for(auto r:grid)for(int a:r)v.push_back(a);
        sort(v.begin(),v.end());
        for(int i=1;i<v.size();i++)if((v[i]-v[0])%x!=0)return -1;
        int m=v[v.size()/2],ans=0;
        for(int a:v)ans+=abs(a-m)/x;
        return ans;
    }
};
