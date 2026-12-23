/*
 * Problem #1641: Count Sorted Vowel Strings
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 24/12/2026, 03:13:54
 * Link: https://leetcode.com/problems/count-sorted-vowel-strings/
 */

class Solution {
public:
    int countVowelStrings(int n) {
        vector<int>v(5,1);
        for(int i=2;i<=n;i++)for(int j=1;j<5;j++)v[j]+=v[j-1];
        return accumulate(v.begin(),v.end(),0);
    }
};
