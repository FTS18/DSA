/*
 * Problem #2579: Count Total Number of Colored Cells
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 04:13:10
 * Link: https://leetcode.com/problems/count-total-number-of-colored-cells/
 */

class Solution {
public:
    long long coloredCells(int n) {
        if(n==1)return 1;
        return coloredCells(n-1)+4*(n-1);
    }
};
