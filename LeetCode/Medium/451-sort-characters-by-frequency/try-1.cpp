/*
 * Problem #451: Sort Characters By Frequency
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 03/02/2026, 21:57:04
 * Link: https://leetcode.com/problems/sort-characters-by-frequency/
 */

class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> m;
        for (char c : s) {
            m[c]++;
        }
        vector<pair<char,int>> v(m.begin(), m.end());
        sort(v.begin(), v.end(), [](pair<char,int>& a, pair<char,int>& b) {
            return a.second > b.second;
        });
        string k = "";
        for (auto &p : v) {
            k.append(p.second, p.first);
        }
        return k;
    }
};

