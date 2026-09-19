/*
 * Problem #390: Elimination Game
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/09/2026, 10:21:53
 * Link: https://leetcode.com/problems/elimination-game/
 */

class Solution {
public:
    int lastRemaining(int n) {
        if(n==1)return 1;
        return 2*(n/2+1-lastRemaining(n/2));
    }
};
