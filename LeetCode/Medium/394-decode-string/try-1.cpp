/*
 * Problem #394: Decode String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/09/2026, 01:27:17
 * Link: https://leetcode.com/problems/decode-string/
 */

class Solution {
public:
    int i=0;
    string decodeString(string s){
        string ans="";
        int n=0;
        while(i<s.size()){
            if(isdigit(s[i])){
                n=n*10+(s[i]-'0');
                i++;
            }else if(s[i]=='['){
                i++;
                string d=decodeString(s);
                while(n--)ans+=d;
                n=0;
            }else if(s[i]==']'){
                i++;
                return ans;
            }else ans+=s[i],i++;
        }
        return ans;
    }
};
