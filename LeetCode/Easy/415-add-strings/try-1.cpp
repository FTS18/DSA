/*
 * Problem #415: Add Strings
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 30/08/2026, 04:41:22
 * Link: https://leetcode.com/problems/add-strings/
 */

class Solution {
public:
    string addStrings(string a,string b){
        int i=a.size()-1,j=b.size()-1,c=0;
        string s;
        while(i>=0||j>=0||c){
            int x=0,y=0;
            if(i>=0)x=a[i]-'0',i--;
            if(j>=0)y=b[j]-'0',j--;
            int z=x+y+c;
            s+=z%10+'0';
            c=z/10;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};
