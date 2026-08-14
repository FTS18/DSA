/*
 * Problem #1051: Height Checker
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/08/2026, 23:53:55
 * Link: https://leetcode.com/problems/height-checker/
 */

class Solution{
public:
    int heightChecker(vector<int>& h){
        vector<int>e=h;int c=0;
        sort(e.begin(),e.end());
        for(int i=0;i<h.size();i++)c+=(h[i]!=e[i]);
        return c;
    }
};
