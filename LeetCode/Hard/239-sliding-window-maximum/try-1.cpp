/*
 * Problem #239: Sliding Window Maximum
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/10/2026, 10:34:55
 * Link: https://leetcode.com/problems/sliding-window-maximum/
 */

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int>w;
        vector<int>v;
        for(int i=0;i<k;i++)w.insert(nums[i]);
        v.push_back(*w.rbegin());
        for(int i=k;i<nums.size();i++){
            w.insert(nums[i]);
            w.erase(w.find(nums[i-k]));
            v.push_back(*w.rbegin());
        }return v;
    }
};
