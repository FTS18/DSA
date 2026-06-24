/*
 * Problem #657: Robot Return to Origin
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 07/04/2026, 00:19:20
 * Link: https://leetcode.com/problems/robot-return-to-origin/
 */

class Solution {
public:
    bool judgeCircle(string moves) {
        int u=count(moves.begin(), moves.end(), 'U');
        int d=count(moves.begin(), moves.end(), 'D');
        int l=count(moves.begin(), moves.end(), 'L');
        int r=count(moves.begin(), moves.end(), 'R');
        if(u==d and l==r){
                return true;
        }return false;
    }
};
