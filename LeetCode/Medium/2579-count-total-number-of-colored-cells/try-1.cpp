/*
 * Problem #2579: Count Total Number of Colored Cells
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 04:11:20
 * Link: https://leetcode.com/problems/count-total-number-of-colored-cells/
 */

class Solution {
public:
    long long f(int n) {
        if(n==1)return 1;
        return f(n-1)+4*(n-1);
    }
    long long coloredCells(int n) {
        return f(n);
    }
};
