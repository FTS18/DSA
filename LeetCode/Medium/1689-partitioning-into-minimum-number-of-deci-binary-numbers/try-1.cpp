/*
 * Problem #1689: Partitioning Into Minimum Number Of Deci-Binary Numbers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/09/2026, 11:29:28
 * Link: https://leetcode.com/problems/partitioning-into-minimum-number-of-deci-binary-numbers/
 */

class Solution {
public:
    int minPartitions(string n) {
        int m=0;
        for(auto x:n)m=max(m,x-'0');
        return m;
    }
};
