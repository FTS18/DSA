/*
 * Problem #930: Binary Subarrays With Sum
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 20/10/2026, 07:41:37
 * Link: https://leetcode.com/problems/binary-subarrays-with-sum/
 */

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int g) {
        int c1=0,c2=0,i=0,cs=0;
        for(int j=0;j<nums.size();j++){
            cs+=nums[j];
            while(cs>g)cs-=nums[i],i++;
            c1+=j-i+1;
        }
        if(g>=1){
            i=0,cs=0;
            for(int j=0;j<nums.size();j++){
                cs+=nums[j];
                while(cs>g-1)cs-=nums[i],i++;
                c2+=j-i+1;
            }
        }
        return c1-c2;
    }
};
