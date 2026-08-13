/*
 * Problem #209: Minimum Size Subarray Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/08/2026, 03:47:39
 * Link: https://leetcode.com/problems/minimum-size-subarray-sum/
 */

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0,j=0,s=0,c=INT_MAX;
        while(j<nums.size()){
            s+=nums[j];
            while(s>=target){
                c=min(c,j-i+1);
                s-=nums[i];
                i++;
            }j++;
        }
        if(c==INT_MAX)return 0;
        else return c;
    }
};
