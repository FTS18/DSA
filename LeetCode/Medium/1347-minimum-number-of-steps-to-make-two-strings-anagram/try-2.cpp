/*
 * Problem #1347: Minimum Number of Steps to Make Two Strings Anagram
 * Difficulty: Medium
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 02/02/2026, 14:16:47
 * Link: https://leetcode.com/problems/minimum-number-of-steps-to-make-two-strings-anagram/
 */

class Solution {
public:
    int minSteps(string k, string t) {
        int s=0;
        unordered_map<char,int>m1;
        for(auto i:k){
            m1[i]++;
        }for(auto i:t){
            m1[i]--;
        }
        for(auto i:m1){
            if (i.second<0){
                s+=-i.second;
            }
        }return s;
    }
};
