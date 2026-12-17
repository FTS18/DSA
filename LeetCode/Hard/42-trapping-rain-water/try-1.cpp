/*
 * Problem #42: Trapping Rain Water
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/12/2026, 04:17:33
 * Link: https://leetcode.com/problems/trapping-rain-water/
 */

class Solution {
public:
    int trap(vector<int>& height) {
        int l=0,r=height.size()-1,lmax=0,rmax=0,t=0;
        while(l<r){
            if(height[l]<height[r]){
                lmax=max(lmax,height[l]);
                t+=lmax-height[l],l++;
            }else{rmax=max(rmax,height[r]);
                t+=rmax-height[r],r--;}
        }return t;
    }
};
