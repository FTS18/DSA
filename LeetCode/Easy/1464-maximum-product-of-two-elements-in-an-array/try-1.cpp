/*
 * Problem #1464: Maximum Product of Two Elements in an Array
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 28/07/2026, 15:19:45
 * Link: https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int m1=0,m2=0;
        for(int num:nums){
            if(num>m1){m2=m1;m1=num;}
            else if(num>m2)m2=num;
        }return (m1-1)*(m2-1);
    }
};
