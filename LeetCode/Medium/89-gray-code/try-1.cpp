/*
 * Problem #89: Gray Code
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/09/2026, 13:42:40
 * Link: https://leetcode.com/problems/gray-code/
 */

class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int>v;
        int t=pow(2,n);
        for(int i=0;i<t;i++)v.push_back(i^(i/2));
        return v;
    }
};
