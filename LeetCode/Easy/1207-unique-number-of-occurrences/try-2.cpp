/*
 * Problem #1207: Unique Number of Occurrences
 * Difficulty: Easy
 * Submission: Try 2
 * status: Accepted
 * Language: cpp
 * Date: 25/01/2026, 05:28:46
 * Link: https://leetcode.com/problems/unique-number-of-occurrences/
 */

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> m;
        for (int x : arr) {
            m[x]++;
        };

        vector<int> v;
        for (auto& p : m) {
            v.push_back(p.second);
        }

        sort(v.begin(), v.end());
        for (int i = 1; i < v.size(); i++) {
            if (v[i] == v[i - 1])
                return false;
        }
        return true;
    }
};

