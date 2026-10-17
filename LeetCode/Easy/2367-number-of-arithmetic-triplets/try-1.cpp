/*
 * Problem #2367: Number of Arithmetic Triplets
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/08/2026, 15:30:19
 * Link: https://leetcode.com/problems/number-of-arithmetic-triplets/
 */

class Solution {
public:
    int arithmeticTriplets(vector<int>& n, int diff) {
        int c=0;
        unordered_map<int,bool>m;
        for(int i=0;i<n.size();i++)m[n[i]]=true;
        for(int i=0;i<n.size();i++)if(m[n[i]-diff]&&m[n[i]+diff])c++;
        return c;
    }
};
