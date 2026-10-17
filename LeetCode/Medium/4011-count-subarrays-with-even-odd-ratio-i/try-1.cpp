/*
 * Problem #4011: Count Subarrays With Even Odd Ratio I
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 02/08/2026, 16:23:46
 * Link: https://leetcode.com/problems/count-subarrays-with-even-odd-ratio-i/
 */

class Solution{
public:
    int countRatioSubarrays(vector<int>&nums, int a, int b){
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int x=0,y=0;
            for(int j=i;j<nums.size();j++){
                if(nums[j]%2==0) x++;
                else y++;
                if(y>0&&x*b<=a*y)ans++;
            }
        }return ans;
    }
};
