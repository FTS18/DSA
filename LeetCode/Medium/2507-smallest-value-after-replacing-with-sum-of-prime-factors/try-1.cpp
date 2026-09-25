/*
 * Problem #2507: Smallest Value After Replacing With Sum of Prime Factors
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/09/2026, 19:10:14
 * Link: https://leetcode.com/problems/smallest-value-after-replacing-with-sum-of-prime-factors/
 */

class Solution {
public:
    int smallestValue(int n) {
        int s=0,d=n;
        for(int i=2;i<=d;i++){
            while(d%i==0)s+=i,d/=i;
        }if(s==n)return n;
        else return smallestValue(s);
    }
};
