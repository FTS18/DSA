/*
 * Problem #3751: Total Waviness of Numbers in Range I
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 13/06/2026, 07:18:39
 * Link: https://leetcode.com/problems/total-waviness-of-numbers-in-range-i/
 */

class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int ans = 0;
        for (int i = num1; i <= num2; i++) {
            if (i < 100) continue;
            string s = to_string(i);
            for (int j = 1; j < s.length() - 1; j++)if ((s[j] > s[j - 1] && s[j] > s[j + 1]) || (s[j] < s[j - 1] && s[j] < s[j + 1]))ans++;
        }return ans;
    }
};
