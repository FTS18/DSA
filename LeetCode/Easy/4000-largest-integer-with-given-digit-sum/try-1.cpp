/*
 * Problem #4000: Largest Integer With Given Digit Sum
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/08/2026, 16:59:45
 * Link: https://leetcode.com/problems/largest-integer-with-given-digit-sum/
 */

class Solution {
public:
    int largestInteger(int n, int s) {
        if(s>9*n) return -1;
        int r=0;
        while(n--){
            r=r*10+min(9,s);
            s-=min(9,s);
        }
        return r;
    }
};
