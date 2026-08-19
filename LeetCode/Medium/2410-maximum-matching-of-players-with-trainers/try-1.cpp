/*
 * Problem #2410: Maximum Matching of Players With Trainers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 22:27:20
 * Link: https://leetcode.com/problems/maximum-matching-of-players-with-trainers/
 */

class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& p, vector<int>& t) {
        sort(p.begin(),p.end()); sort(t.begin(),t.end());int i=0;
        for(int j=0; j<t.size(); j++){
            if(i==p.size()) break;
            if(t[j]>=p[i]) i++;
        }return i;
    }
};
