/*
 * Problem #1401: Circle and Rectangle Overlapping
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/12/2026, 23:27:47
 * Link: https://leetcode.com/problems/circle-and-rectangle-overlapping/
 */

class Solution {
public:
    bool checkOverlap(int r, int xcenter, int ycenter, int x1, int y1, int x2, int y2) {
        int x=max(x1,min(xcenter,x2))-xcenter,y=max(y1,min(ycenter,y2))-ycenter;
        return x*x+y*y<=r*r;
    }
};
