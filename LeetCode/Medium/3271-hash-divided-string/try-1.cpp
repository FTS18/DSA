/*
 * Problem #3271: Hash Divided String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/10/2026, 07:50:30
 * Link: https://leetcode.com/problems/hash-divided-string/
 */

class Solution {
public:
    string stringHash(string st, int k) {
        string ans="";
        for(int i=0;i<st.size();i+=k){
            int s=0;
            for(int j=0;j<k;j++)s+=st[i+j]-'a';
            ans+='a'+(s%26);
        }
        return ans;
    }
};
