/*
 * Problem #540: Single Element in a Sorted Array
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 08/04/2026, 23:17:48
 * Link: https://leetcode.com/problems/single-element-in-a-sorted-array/
 */

class Solution {
public:
    int singleNonDuplicate(vector<int>& n) {
        int l=0,r=n.size()-1;
        while(l<r){
            int m=(l+r)/2;
            if(n[m]==n[m^1]) l=m+1;
            else r=m;
        }
        return n[l];
    }
};
