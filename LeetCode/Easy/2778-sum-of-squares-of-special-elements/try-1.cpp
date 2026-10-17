/*
 * Problem #2778: Sum of Squares of Special Elements 
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/10/2026, 03:54:41
 * Link: https://leetcode.com/problems/sum-of-squares-of-special-elements/
 */

class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int s=0;
        for(int i=1;i<=nums.size();i++)if(nums.size()%i==0)s+=nums[i-1]*nums[i-1];
        return s;
    }
};
