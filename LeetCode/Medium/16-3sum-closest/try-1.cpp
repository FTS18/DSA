/*
 * Problem #16: 3Sum Closest
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 15/10/2026, 06:27:17
 * Link: https://leetcode.com/problems/3sum-closest/
 */

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int t) {
        sort(nums.begin(), nums.end());
        int ans=nums[0]+nums[1]+nums[2];
        for(int i=0;i<nums.size()-2;i++){
            int j=i+1,k=nums.size()-1;
            while(j<k){
                int s=nums[i]+nums[j]+nums[k];
                if(abs(s-t)<abs(ans-t))ans=s;
                if(s<t) j++;
                else if(s>t) k--;
                else return t;
            }
        }
        return ans;
    }
};
