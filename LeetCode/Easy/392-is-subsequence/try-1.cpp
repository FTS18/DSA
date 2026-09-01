/*
 * Problem #392: Is Subsequence
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 04:13:15
 * Link: https://leetcode.com/problems/is-subsequence/
 */

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int j=0,c=0;
        for(int i=0;i<s.size();i++){
            while(j<t.size()){
                if(s[i]==t[j]){j++,c++;break;};
                j++;
            }
        }return (c==s.size())?true:false;
    }
};
