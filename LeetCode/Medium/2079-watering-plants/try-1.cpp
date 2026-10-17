/*
 * Problem #2079: Watering Plants
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/08/2026, 03:57:13
 * Link: https://leetcode.com/problems/watering-plants/
 */

class Solution {
public:
    int wateringPlants(vector<int>& p, int c) {
        int w=c,s=0;
        for(int i=0;i<p.size();i++)(w<p[i])?(s+=2*i+1,w=c):s++,w-=p[i];
        return s;
    }
};
