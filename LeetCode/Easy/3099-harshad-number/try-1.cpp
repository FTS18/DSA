/*
 * Problem #3099: Harshad Number
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 09/09/2026, 04:03:20
 * Link: https://leetcode.com/problems/harshad-number/
 */

class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int c=x,s=0;
        while(x>0)s+=x%10,x/=10;
        return (c%s==0)?s:-1;
    }
};
