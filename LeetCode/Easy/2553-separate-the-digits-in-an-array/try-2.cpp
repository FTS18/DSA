/*
 * Problem #2553: Separate the Digits in an Array
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 09/02/2026, 00:39:02
 * Link: https://leetcode.com/problems/separate-the-digits-in-an-array/
 */

class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector<int> v;
        for (int n : nums) {
            vector<int> x;
            while (n > 0) {
                x.push_back(n % 10);
                n /= 10;
            }
            reverse(x.begin(), x.end());
            for (int d : x) v.push_back(d);
        }
        return v;
    }
};

