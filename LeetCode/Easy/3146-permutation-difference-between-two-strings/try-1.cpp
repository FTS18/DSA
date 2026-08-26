/*
 * Problem #3146: Permutation Difference between Two Strings
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 26/08/2026, 22:38:38
 * Link: https://leetcode.com/problems/permutation-difference-between-two-strings/
 */

class Solution {
public:
    int findPermutationDifference(string s, string t) {
        unordered_map<char,int>m;
        int sum=0;
        for(int i=0;i<s.size();i++)m[s[i]]+=i,m[t[i]]-=i;
        for(auto x:m)sum+=abs(x.second);
        return sum;
    }
};
