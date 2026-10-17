/*
 * Problem #3982: Sum of Integers with Maximum Digit Range
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 10/07/2026, 17:10:22
 * Link: https://leetcode.com/problems/sum-of-integers-with-maximum-digit-range/
 */

class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int mx = -1, ans = 0;
        vector<int> r(nums.size());        
        for (int i = 0; i < nums.size(); i++) {
            int t = nums[i], mn = 9, md = 0;
            while (t > 0) {
                int d = t % 10;
                mn = min(mn, d);
                md = max(md, d);
                t /= 10;
            }
            r[i] = md - mn;
            mx = max(mx, r[i]);
        }
        for (int i = 0; i < nums.size(); i++)if (r[i] == mx) ans += nums[i];
        return ans;
    }
};
