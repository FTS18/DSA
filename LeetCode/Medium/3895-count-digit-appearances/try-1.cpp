/*
 * Problem #3895: Count Digit Appearances
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/07/2026, 18:55:26
 * Link: https://leetcode.com/problems/count-digit-appearances/
 */

class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int c=0;
        for(int i:nums){
            int t=i;
            while(t>0) {
                int d=t%10;
                if (d==digit)c++;
                t/=10;
            }
        }return c;
    }
};
