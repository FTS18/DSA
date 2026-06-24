/*
 * Problem #448: Find All Numbers Disappeared in an Array
 * Difficulty: Easy
 * Submission: Try 3
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 02:54:01
 * Link: https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/
 */

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> v;
        map<int,int> m;

        for (int i : nums) {
            m[i]++;
        }
        for (int i = 1; i <= nums.size(); i++) {
            if (m.find(i) == m.end()) {
                v.push_back(i);
            }
        }
        return v;
    }
};

