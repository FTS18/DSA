/*
 * Problem #242: Valid Anagram
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/02/2026, 13:56:11
 * Link: https://leetcode.com/problems/valid-anagram/
 */

class Solution {
public:
    bool isAnagram(string k, string t) {
        unordered_map<char,int>m;
        int s=0;
        for(auto i:k){
            m[i]++;
        }for(auto i:t){
            m[i]--;
        }for(auto i:m){
            s+=abs(i.second);
        }if (s==0) return true; return false;
    }
};
