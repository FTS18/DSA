/*
 * Problem #2766: Relocate Marbles
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 04/09/2026, 15:58:28
 * Link: https://leetcode.com/problems/relocate-marbles/
 */

class Solution {
public:
    vector<int> relocateMarbles(vector<int>& nums, vector<int>& moveFrom, vector<int>& moveTo) {
        unordered_set<int>s(nums.begin(),nums.end());
        for(int i=0;i<moveFrom.size();i++)s.erase(moveFrom[i]),s.insert(moveTo[i]);
        vector<int> ans(s.begin(),s.end());
        sort(ans.begin(),ans.end());
        return ans;
    }
};
