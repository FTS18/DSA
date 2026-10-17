/*
 * Problem #263: Ugly Number
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 01/09/2026, 18:38:46
 * Link: https://leetcode.com/problems/ugly-number/
 */

class Solution {
public:
    bool isUgly(int n) {
        if(n==0)return false;
        vector<int> v={2,3,5};
        for(int x:v)while(n%x==0)n/=x;
        return (n==1)?true:false;
    }
};
