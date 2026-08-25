/*
 * Problem #2469: Convert the Temperature
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 17/08/2026, 12:20:37
 * Link: https://leetcode.com/problems/convert-the-temperature/
 */

class Solution {
public:
    vector<double> convertTemperature(double c) {
        return {c+273.15,c*1.80+32.00};
    }
};
