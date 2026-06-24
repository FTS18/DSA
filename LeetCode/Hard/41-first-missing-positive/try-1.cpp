/*
 * Problem #41: First Missing Positive
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 02:30:54
 * Link: https://leetcode.com/problems/first-missing-positive/
 */

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        for(int i=1;i<=INT_MAX;i++){
            if(s.find(i) == s.end()){
                return i;
            }
        }
        return 0;
    }
};
