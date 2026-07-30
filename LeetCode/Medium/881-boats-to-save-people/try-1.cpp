/*
 * Problem #881: Boats to Save People
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/07/2026, 11:07:15
 * Link: https://leetcode.com/problems/boats-to-save-people/
 */

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int i=0,b=0,j=people.size()-1;
        while(i<=j){
            if(people[i]+people[j]<=limit)i++;
            j--;b++;
        }return b;
    }
};
