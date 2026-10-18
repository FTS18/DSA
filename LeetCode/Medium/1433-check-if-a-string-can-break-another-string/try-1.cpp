/*
 * Problem #1433: Check If a String Can Break Another String
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/10/2026, 10:49:34
 * Link: https://leetcode.com/problems/check-if-a-string-can-break-another-string/
 */

class Solution {
public:
    bool checkIfCanBreak(string s1, string s2) {
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());
        bool x=true,y=true;
        for(int i=0;i<s1.size();i++){
            if(s1[i]<s2[i])x=false;
            if(s2[i]<s1[i])y=false;
         if(!x&&!y)return false;
    }
            return true;
    }
};
