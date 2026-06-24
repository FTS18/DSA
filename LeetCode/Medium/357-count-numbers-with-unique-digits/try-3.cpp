/*
 * Problem #357: Count Numbers with Unique Digits
 * Difficulty: Medium
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 15/06/2026, 00:26:43
 * Link: https://leetcode.com/problems/count-numbers-with-unique-digits/
 */

class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        static vector<int> v={1,10,91,0,0,0,0,0,0};
        if(n==0)return 1;
        if(v[n]!=0)return v[n];
        for (int i = 3; i <= n; i++){ 
            v[i] = v[i-1] + (v[i-1] - v[i-2]) * (11 - i);
        }
        return v[n];
    }
};
