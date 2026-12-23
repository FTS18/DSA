/*
 * Problem #303: Range Sum Query - Immutable
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 23/12/2026, 18:36:03
 * Link: https://leetcode.com/problems/range-sum-query-immutable/
 */

class NumArray {
    vector<int>p;
public:
    NumArray(vector<int>& nums) {
        int s=0;
        for(int i=0;i<nums.size();i++){
            s=s+nums[i];
            p.push_back(s);
        }
    }
    
    int sumRange(int l, int r) {
        return (l==0)?p[r]:(p[r]-p[l-1]);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
