/*
 * Problem #3: Longest Substring Without Repeating Characters
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/07/2026, 07:35:08
 * Link: https://leetcode.com/problems/longest-substring-without-repeating-characters/
 */

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0,l=0;unordered_set<char> m;
        for(int r=0;r<s.length();r++){
            while(m.count(s[r])){
                m.erase(s[l]);
                l++;
            }m.insert(s[r]);
            ans=max(ans,r-l+1);
        }return ans;
    }
};
