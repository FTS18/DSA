/*
 * Problem #852: Peak Index in a Mountain Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 29/07/2026, 02:38:22
 * Link: https://leetcode.com/problems/peak-index-in-a-mountain-array/
 */

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& a) {
        int l=0,r=a.size()-1;
        while(l<r){
            int m=l+(r-l)/2;
            if(a[m]>a[m+1])
                r=m;
            else l=m+1;
        }
        return l;
    }
};
