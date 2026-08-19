/*
 * Problem #455: Assign Cookies
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 22:20:26
 * Link: https://leetcode.com/problems/assign-cookies/
 */

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());sort(s.begin(),s.end());int i=0;
        for(int j=0;j<s.size()&&i<g.size();j++) if(s[j]>=g[i]) i++;
        return i;
    }
};
