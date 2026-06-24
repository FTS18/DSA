/*
 * Problem #485: Max Consecutive Ones
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 21/01/2026, 16:37:13
 * Link: https://leetcode.com/problems/max-consecutive-ones/
 */

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c = 0,mx = 0;
        for (int i:nums) {
            if(i==1) {
                c++;
                mx=max(mx,c);
            }else{
                c=0;
            }
        }
        return mx;
    }
};

