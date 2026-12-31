/*
 * Problem #3191: Minimum Operations to Make Binary Array Elements Equal to One I
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 31/12/2026, 14:45:15
 * Link: https://leetcode.com/problems/minimum-operations-to-make-binary-array-elements-equal-to-one-i/
 */

class Solution{
public:
    int minOperations(vector<int>&a){
        int c=0;
        for(int i=0;i<a.size()-2;i++)if(a[i]==0)a[i]^=1,a[i+1]^=1,a[i+2]^=1,c++;
        if(a[a.size()-2]==0||a[a.size()-1]==0)return -1;
        return c;
        }
};
