/*
 * Problem #49: Group Anagrams
 * Difficulty: Medium
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 18/11/2026, 06:35:41
 * Link: https://leetcode.com/problems/group-anagrams/
 */

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>&strs) {
        unordered_map<string, vector<string>>m;
        for (string s:strs) {
            string t=s;
            sort(t.begin(),t.end());
            m[t].push_back(s);
        }
        vector<vector<string>> r;
        for (auto& [k, v]:m)r.push_back(v);
        return r;
    }
};
