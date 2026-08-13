/*
 * Problem #3280: Convert Date to Binary
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/08/2026, 23:31:21
 * Link: https://leetcode.com/problems/convert-date-to-binary/
 */

class Solution {
public:
    string convertDateToBinary(string date) {
        int y=stoi(date.substr(0,4)), m=stoi(date.substr(5,2)), d=stoi(date.substr(8,2));
        return b(y)+"-"+b(m)+"-"+b(d);
    }
    string b(int n){
        string s="";
        while(n>0){
            s=char(n%2+'0')+s;
            n/=2;
        }return s;
    }
};
