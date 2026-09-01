/*
 * Problem #1342: Number of Steps to Reduce a Number to Zero
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 31/08/2026, 23:37:12
 * Link: https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/
 */

class Solution {
public:
    int numberOfSteps(int n) {
        int ans=0;
        while(n){
            if(n%2==0) n/=2;
            else n--;
            ans++;
        }
        return ans;
    }
};
