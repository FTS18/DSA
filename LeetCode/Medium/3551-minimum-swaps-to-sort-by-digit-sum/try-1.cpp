/*
 * Problem #3551: Minimum Swaps to Sort by Digit Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 22/12/2026, 14:06:11
 * Link: https://leetcode.com/problems/minimum-swaps-to-sort-by-digit-sum/
 */

class Solution {
    public:
    static int digSum(int s){
        int sum=0;
        while(s)sum+=s%10,s/=10;
        return sum;
    }
    static bool x(int&a,int&b){
        if(digSum(a)!=digSum(b))return digSum(a)<digSum(b);
        return a<b;
    }
    int minSwaps(vector<int>& nums) {
        vector<int>d=nums;
        sort(d.begin(),d.end(),x);
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++)m[nums[i]]=i;
        int y=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=d[i]){
                int j=m[d[i]];
                swap(nums[i],nums[j]);
                m[nums[i]]=i,m[nums[j]]=j,y++;
            }
        }return y;
    }
};
