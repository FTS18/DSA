/*
 * Problem #2404: Most Frequent Even Element
 * Difficulty: Easy
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/02/2026, 22:31:57
 * Link: https://leetcode.com/problems/most-frequent-even-element/
 */

class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> m;
        for (auto& i : nums) {
            m[i]++;
        }
        vector<pair<int, int>> v(m.begin(), m.end());
        sort(v.begin(), v.end(), [](auto& a, auto& b) {
            if (a.second == b.second) {
                return a.first < b.first;
            }
            return a.second > b.second;
        });
        for (auto& i : v) {
            if (i.first % 2 == 0) {
                return i.first;
            }
        }
        return -1;
    }
};

