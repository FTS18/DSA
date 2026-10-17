/*
 * Problem #165: Compare Version Numbers
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/10/2026, 00:58:26
 * Link: https://leetcode.com/problems/compare-version-numbers/
 */

class Solution {
public:
    int compareVersion(string v1, string v2) {
        int i=0,j=0,x=v1.size(),y=v2.size();
        while(i<x||j<y){
            long long n1=0,n2=0;
            while(i<x&&v1[i]!='.')n1=n1*10+v1[i]-'0',i++;while(j<y&&v2[j]!='.')n2=n2*10+v2[j]-'0',j++;
            if(n1>n2)return 1;
            if(n1<n2)return -1;
            i++,j++;
        }return 0;
    }
};
