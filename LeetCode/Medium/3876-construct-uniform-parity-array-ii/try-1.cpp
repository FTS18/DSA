/*
 * Problem #3876: Construct Uniform Parity Array II
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/09/2026, 19:32:57
 * Link: https://leetcode.com/problems/construct-uniform-parity-array-ii/
 */

class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int mn=*min_element(nums1.begin(),nums1.end());
        if(mn%2==1)return true;
        for(int x:nums1)if(x%2==1)return false;
        return true;
    }
};
