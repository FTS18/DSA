/*
 * Problem #3158: Find the XOR of Numbers Which Appear Twice
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/02/2026, 15:40:53
 * Link: https://leetcode.com/problems/find-the-xor-of-numbers-which-appear-twice/
 */

class Solution {
public:
    int duplicateNumbersXOR(vector<int>& n) {
        unordered_map<int,int>m;
        int s=0;
        for(auto i:n){
            m[i]++;
        }
        for(auto i:m){
            if (i.second==2){
s^=i.first;
            }            
        }return s;
    }
};
