/*
 * Problem #593: Valid Square
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/07/2026, 13:11:59
 * Link: https://leetcode.com/problems/valid-square/
 */

class Solution {
    int d(vector<int>& a, vector<int>& b) {
        return (a[0] - b[0]) * (a[0] - b[0]) + (a[1] - b[1]) * (a[1] - b[1]);
    }
public:
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        int c=0;
        unordered_set<int>s={d(p1,p2),d(p1,p3),d(p1,p4),d(p2,p3),d(p2,p4),d(p3,p4)};
        if(s.count(0)==0&&s.size()==2)return true;
        return false;
    }
};
