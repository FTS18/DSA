/*
 * Problem #2574: Left and Right Sum Differences
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 07/06/2026, 04:35:37
 * Link: https://leetcode.com/problems/left-and-right-sum-differences/
 */

class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int a=nums.size();
        vector<int> lsum(a);
        vector<int> rsum(a);
        vector<int> ans(a);
        lsum[0]=0;
        rsum[a-1]=0;
        for (int i=1;i<a;i++){
            lsum[i]=nums[i-1]+lsum[i-1];
        }
        for (int i=a-2;i>=0;i--){
            rsum[i]=nums[i+1]+rsum[i+1];
        }
        for(int i=0;i<a;i++){
            ans[i]=abs(lsum[i]-rsum[i]);
        }
        return ans;
    }
};
