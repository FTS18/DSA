/*
 * Problem #2139: Minimum Moves to Reach Target Score
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/09/2026, 19:35:22
 * Link: https://leetcode.com/problems/minimum-moves-to-reach-target-score/
 */

class Solution {
public:
    int minMoves(int t, int d) {
        int m=0;
        while(t>1&&d>0){
            (t%2==0)?(t/=2,d--):t--;
            m++;
        }
        return m+=(t-1);
    }
};
