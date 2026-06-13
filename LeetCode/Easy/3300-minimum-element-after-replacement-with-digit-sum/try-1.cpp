/*
 * Problem #3300: Minimum Element After Replacement With Digit Sum
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/06/2026, 06:37:42
 * Link: https://leetcode.com/problems/minimum-element-after-replacement-with-digit-sum/
 */

class Solution {
public:
    int minElement(vector<int>& nums) {
        int m = 100;
        for (int i = 0; i < nums.size(); i++) {
            string s = to_string(nums[i]);
            int c = 0;
            for (int j = 0; j < s.size(); j++) {
                c += s[j] - '0';
            }m = min(m, c);
        }
        return m;
    }
};
