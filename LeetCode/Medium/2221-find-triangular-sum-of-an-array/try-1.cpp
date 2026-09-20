/*
 * Problem #2221: Find Triangular Sum of an Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 16/09/2026, 23:52:02
 * Link: https://leetcode.com/problems/find-triangular-sum-of-an-array/
 */

class Solution {
public:
    int triangularSum(vector<int>& nums){
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        for(int n=nums.size();n>1;n--){
            for(int i=0;i<n-1;i++){
                nums[i]=(nums[i]+nums[i+1])%10;
            }
        }return nums[0];
    }
};
