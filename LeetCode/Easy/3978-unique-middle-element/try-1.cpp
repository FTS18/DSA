/*
 * Problem #3978: Unique Middle Element
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 10/07/2026, 17:19:29
 * Link: https://leetcode.com/problems/unique-middle-element/
 */

class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int mid=nums[nums.size()/2];
        int c=0;
        for(int x:nums)if(x==mid)c++;
        if (c==1)return true;
        else return false;
    }
};
