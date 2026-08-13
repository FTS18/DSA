/*
 * Problem #1017: Convert to Base -2
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 11/08/2026, 23:52:53
 * Link: https://leetcode.com/problems/convert-to-base-2/
 */

class Solution {
public:
    string baseNeg2(int n) {
        if(n==0) return "0";
        string s="";
        while(n){
            int r=n%-2;
            n/=-2;
            if(r<0){
                r=1;
                n++;
            }
            s=to_string(r)+s;
        }
        return s;
    }
};
