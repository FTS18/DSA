/*
 * Problem #3090: Maximum Length Substring With Two Occurrences
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/08/2026, 03:16:57
 * Link: https://leetcode.com/problems/maximum-length-substring-with-two-occurrences/
 */

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumLengthSubstring(string s) {
        vector<int> f(26);
        int l=0,ans=0;
        for(int r=0;r<s.size();r++){
            f[s[r]-'a']++;
            while(f[s[r]-'a']>2){
                f[s[l]-'a']--;
                l++;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};
