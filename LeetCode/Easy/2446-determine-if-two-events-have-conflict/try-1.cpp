/*
 * Problem #2446: Determine if Two Events Have Conflict
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/09/2026, 18:46:22
 * Link: https://leetcode.com/problems/determine-if-two-events-have-conflict/
 */

class Solution {
public:
    bool haveConflict(vector<string>& event1, vector<string>& event2) {
        return event1[0]<=event2[1] && event2[0]<=event1[1];
    }
};
